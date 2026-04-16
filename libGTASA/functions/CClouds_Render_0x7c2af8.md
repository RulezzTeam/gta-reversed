# Function: `Render`

> **Qualified Name:** `CClouds::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c2af8` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 770 |
| **Body Range** | `0x7c2af8` .. `0x7c36ff` |

## Function Metadata

**Comment:**

clouds.cpp:337
DWARF DIE: 11f9af2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c2af8
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanSeeOutSideFromCurrArea @ 0x32f8c0 | CGame
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: InitSpriteBuffer @ 0x326f80 | CSprite
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: RenderOneXLUSprite @ 0x3226c0 | CSprite
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RenderBufferedOneXLUSprite @ 0x329e20 | CSprite
 * CALLEE: FlushSpriteBuffer @ 0x320ba0 | CSprite
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: RenderBufferedOneXLUSprite_Rotate_Dimension @ 0x324b70 | CSprite
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 * TYPE: uint | uint
 * TYPE: CSprite * | CSprite
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clouds.cpp:337
   DWARF DIE: 11f9af2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClouds::Render(void)

{
  CSimpleTransform *pCVar1;
  float __x;
  bool bVar2;
  UInt8 UVar3;
  uint uVar4;
  uint uVar5;
  CSprite *pCVar6;
  CSprite *extraout_x0;
  CSprite *extraout_x0_00;
  CSprite *extraout_x0_01;
  void *pvVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  CMatrix *pCVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  CVector local_d8;
  RwV3d local_c8;
  float local_b8;
  float local_b4;
  RwV3d local_b0;
  
                    /* Unresolved local var: int32 MoonBrightNess@[???]
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: RwV3d ScreenCoors@[???]
                       Unresolved local var: int32 StarsBrightNess@[???]
                       Unresolved local var: int32 ThisStarsBrightNess@[???]
                       Unresolved local var: float Cloudness@[???]
                       Unresolved local var: float SinClouds@[???]
                       Unresolved local var: float CosClouds@[???]
                       Unresolved local var: RwRaster * frameBuffer@[???]
                       Unresolved local var: int32 ScreenWidth@[???]
                       Unresolved local var: int32 ScreenHeight@[???]
                       Unresolved local var: int32 HalfScreenWidth@[???]
                       Unresolved local var: int32 HalfScreenHeight@[???]
                       Unresolved local var: uint8 CloudRed@[???]
                       Unresolved local var: uint8 CloudGreen@[???]
                       Unresolved local var: uint8 CloudBlue@[???] */
  bVar2 = CGame::CanSeeOutSideFromCurrArea();
  if (!bVar2) {
    return;
  }
  CCoronas::SunBlockedByClouds = false;
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  CSprite::InitSpriteBuffer();
                    /* Begin: inline float GetMinutesSinceMidnight(void) */
  uVar5 = (uint)CClock::ms_nGameClockHours;
  fVar14 = (float)NEON_ucvtf((uint)CClock::ms_nGameClockSeconds);
  iVar10 = (int)ABS(fVar14 / 60.0 +
                    (float)((uint)CClock::ms_nGameClockMinutes +
                           (uint)CClock::ms_nGameClockHours * 0x3c) + -220.0);
  if (iVar10 < 0xdc) {
    fVar14 = CWeather::CloudCoverage;
    if (CWeather::CloudCoverage <= CWeather::Foggyness) {
      fVar14 = CWeather::Foggyness;
    }
    fVar16 = (float)(0xdc - iVar10);
    iVar10 = (int)(fVar16 - fVar16 * fVar14);
    if (0 < iVar10) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector Coors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      local_c8.y = (pCVar1->m_translate).super_RwV3d.y + -100.0;
      local_c8.x = (pCVar1->m_translate).super_RwV3d.x + 0.0;
      local_c8.z = (pCVar1->m_translate).super_RwV3d.z + 15.0;
      bVar2 = CSprite::CalcScreenCoors(&local_c8,&local_b0,&local_b4,&local_b8,false,true);
      if (bVar2) {
        uVar5 = (uint)CClock::ms_nGameClockDays;
                    /* Begin: lexical_block_1_3
                       Unresolved local var: float LunarCycle@[???]
                       Unresolved local var: float ShadowTravelX@[???]
                       Unresolved local var: float RecipZ@[???]
                       Unresolved local var: float ShadowTravelY@[???]
                       Begin: inline uint8 GetGameClockDays(void) */
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
                    /* Begin: inline float GetFarClipZ(void) */
        fVar14 = (float)NEON_ucvtf(CCoronas::MoonSize);
        fVar14 = fVar14 * 2.0 + 4.0;
        CSprite::RenderOneXLUSprite
                  (local_b0.x,local_b0.y,CDraw::ms_fFarClipZ,local_b4 * fVar14,local_b8 * fVar14,
                   '\0','\0','\0',0xff,1.0 / CDraw::ms_fFarClipZ,0xff,'\0','\0',0.0,0.0);
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpMoonMask->raster);
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
        fVar14 = (float)NEON_ucvtf(CCoronas::MoonSize);
        fVar16 = fVar14 * 2.0 + 4.0;
        fVar14 = local_b4 * fVar16 * 2.7;
        CSprite::RenderOneXLUSprite
                  (local_b0.x + (fVar14 + fVar14) * ((float)uVar5 / 31.0 + -0.5),
                   local_b0.y + local_b8 * fVar16 * 0.70000005,CDraw::ms_fFarClipZ,
                   local_b4 * fVar16 * 1.7,local_b8 * fVar16 * 1.7,'\0','\0','\0',0,
                   1.0 / CDraw::ms_fFarClipZ,0xff,'\0','\0',0.0,0.0);
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x7);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
        RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCoronaTexture[2]->raster);
        fVar14 = (float)NEON_ucvtf(CCoronas::MoonSize);
        fVar14 = fVar14 * 2.0 + 4.0;
        CSprite::RenderOneXLUSprite
                  (local_b0.x,local_b0.y,CDraw::ms_fFarClipZ,local_b4 * fVar14,local_b8 * fVar14,
                   (UInt8)iVar10,(UInt8)iVar10,(UInt8)(int)((float)iVar10 * 0.85),0xff,
                   1.0 / CDraw::ms_fFarClipZ,0xff,'\0','\0',0.0,0.0);
        RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
      }
      uVar5 = (uint)CClock::ms_nGameClockHours;
    }
  }
  if (0xf < uVar5 - 6) {
    if (uVar5 - 5 < 0x12) {
      if (uVar5 == 0x16) {
        uVar5 = ((uint)CClock::ms_nGameClockMinutes * 0xff) / 0x3c;
      }
      else {
        uVar5 = (int)((0x3c - (uint)CClock::ms_nGameClockMinutes) * 0xff) / 0x3c;
      }
      if (uVar5 == 0) goto LAB_007c31cc;
    }
    else {
      uVar5 = 0xff;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector Coors@[???] */
    fVar14 = CWeather::CloudCoverage;
    if (CWeather::CloudCoverage <= CWeather::Foggyness) {
      fVar14 = CWeather::Foggyness;
    }
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCoronaTexture[0]->raster);
    fVar14 = (float)(int)((float)(int)uVar5 - (float)(int)uVar5 * fVar14);
    iVar10 = 0;
    do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int32 Stars@[???]
                       Begin: lexical_block_2_0_0
                       Unresolved local var: CVector Coors@[???] */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      fVar16 = 100.0;
      if (8 < iVar10) {
        fVar16 = -100.0;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      uVar5 = iVar10 % 9;
      uVar11 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
      local_c8.z = (pCVar1->m_translate).super_RwV3d.z + 10.0 +
                   *(float *)((long)StarCoorsY + uVar11) * 80.0;
      local_c8.y = (pCVar1->m_translate).super_RwV3d.y + 0.0 +
                   *(float *)((long)StarCoorsX + uVar11) * -90.0;
      local_c8.x = (pCVar1->m_translate).super_RwV3d.x + fVar16;
      bVar2 = CSprite::CalcScreenCoors(&local_c8,&local_b0,&local_b4,&local_b8,false,true);
      if (bVar2) {
                    /* Begin: lexical_block_2_0_0_3 - Disjoint
                       Unresolved local var: float RecipZ@[???] */
        fVar16 = 1.0 / local_b0.z;
        uVar4 = rand();
        UVar3 = (UInt8)(int)(fVar14 + fVar14 * (float)(uVar4 & 0x1f) * -0.015);
        CSprite::RenderBufferedOneXLUSprite
                  (local_b0.x,local_b0.y,local_b0.z,StarSizes[(int)uVar5] * 0.8 * local_b4,
                   StarSizes[(int)uVar5] * 0.8 * local_b8,UVar3,UVar3,UVar3,0xff,fVar16,0xff);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0xb);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    local_c8.z = (pCVar1->m_translate).super_RwV3d.z + 10.0 + 0.0;
    local_c8.y = (pCVar1->m_translate).super_RwV3d.y + -90.0;
    local_c8.x = (pCVar1->m_translate).super_RwV3d.x + 100.0;
                    /* Begin: inline int32 GetRandomNumber(void) */
    uVar5 = rand();
    bVar2 = CSprite::CalcScreenCoors(&local_c8,&local_b0,&local_b4,&local_b8,false,true);
    pCVar6 = (CSprite *)(ulong)bVar2;
    if (bVar2) {
                    /* Begin: lexical_block_2_5 - Disjoint
                       Unresolved local var: float RecipZ@[???] */
      UVar3 = (UInt8)(int)(((float)(uVar5 & 0x7f) * 0.0015625 + 0.5) * fVar14);
      CSprite::RenderOneXLUSprite
                (local_b0.x,local_b0.y,local_b0.z,local_b4 * 5.0,local_b8 * 5.0,UVar3,UVar3,UVar3,
                 0xff,1.0 / local_b0.z,0xff,'\0','\0',0.0,0.0);
      pCVar6 = extraout_x0;
    }
    CSprite::FlushSpriteBuffer(pCVar6);
  }
LAB_007c31cc:
                    /* Begin: inline uint16 GetLowCloudsRed(void) */
  fVar17 = (float)NEON_ucvtf((uint)CTimeCycle::m_CurrentColours.m_nLowCloudsRed);
  fVar14 = (float)NEON_ucvtf((uint)CTimeCycle::m_CurrentColours.m_nLowCloudsGreen);
  fVar16 = (float)NEON_ucvtf((uint)CTimeCycle::m_CurrentColours.m_nLowCloudsBlue);
  fVar15 = 1.0 - CWeather::ExtraSunnyness;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCloudTex[0]->raster);
  pCVar13 = TheCamera.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetRoll(CPlaceable * this) */
  if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
    ms_cameraRoll = 0.0;
  }
  else {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: float fRoll@[???]
                       Begin: inline float Magnitude2D(CVector * this) */
    fVar18 = SQRT((TheCamera.super_CPlaceable.m_pMat)->yx * (TheCamera.super_CPlaceable.m_pMat)->yx
                  + (TheCamera.super_CPlaceable.m_pMat)->xx *
                    (TheCamera.super_CPlaceable.m_pMat)->xx);
    __x = -fVar18;
    if (0.0 <= (TheCamera.super_CPlaceable.m_pMat)->zz) {
      __x = fVar18;
    }
                    /* Begin: inline float ATan2(float y, float x) */
    ms_cameraRoll = atan2f((TheCamera.super_CPlaceable.m_pMat)->zx,__x);
  }
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int32 C@[???]
                       Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: CVector Coors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  lVar12 = 0;
  while( true ) {
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar13->tx;
    }
    uVar8 = (pCVar1->m_translate).super_RwV3d.x;
    uVar9 = (pCVar1->m_translate).super_RwV3d.y;
    local_c8.z = *(float *)((long)LowCloudsZ + lVar12) * 60.0 + 40.0;
    local_c8.y = (float)uVar9 + *(float *)((long)LowCloudsY + lVar12) * 800.0;
    local_c8.x = (float)uVar8 + *(float *)((long)LowCloudsX + lVar12) * 800.0;
    bVar2 = CSprite::CalcScreenCoors(&local_c8,&local_b0,&local_b4,&local_b8,false,true);
    pCVar6 = (CSprite *)(ulong)bVar2;
    if (bVar2) {
                    /* Begin: lexical_block_5_0_1
                       Unresolved local var: float RecipZ@[???] */
      CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension
                (local_b0.x,local_b0.y,local_b0.z,local_b4 * 320.0,local_b8 * 40.0,
                 (UInt8)(int)(fVar15 * fVar17),(UInt8)(int)(fVar15 * fVar14),
                 (UInt8)(int)(fVar15 * fVar16),0xff,1.0 / local_b0.z,ms_cameraRoll,0xff);
      pCVar6 = extraout_x0_00;
    }
    if (lVar12 == 0x2c) break;
    lVar12 = lVar12 + 4;
    pCVar13 = TheCamera.super_CPlaceable.m_pMat;
  }
  CSprite::FlushSpriteBuffer(pCVar6);
  if (CWeather::Rainbow != 0.0) {
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCoronaTexture[0]->raster);
    lVar12 = 0;
    do {
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 Bit@[???]
                       Begin: lexical_block_6_0
                       Unresolved local var: CVector Coors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_c8.y = (pCVar1->m_translate).super_RwV3d.y + 100.0;
      local_c8.x = (pCVar1->m_translate).super_RwV3d.x + (float)(int)lVar12 * 1.5;
      local_c8.z = (pCVar1->m_translate).super_RwV3d.z + 5.0;
      bVar2 = CSprite::CalcScreenCoors(&local_c8,&local_b0,&local_b4,&local_b8,false,true);
      pCVar6 = (CSprite *)(ulong)bVar2;
      if (bVar2) {
                    /* Begin: lexical_block_6_0_3
                       Unresolved local var: float RecipZ@[???] */
        fVar14 = (float)NEON_ucvtf((uint)"\x1e\x1e\x1e\n"[lVar12]);
        fVar16 = (float)NEON_ucvtf((uint)""[lVar12]);
        fVar17 = (float)NEON_ucvtf((uint)""[lVar12]);
        CSprite::RenderBufferedOneXLUSprite
                  (local_b0.x,local_b0.y,local_b0.z,local_b4 + local_b4,local_b8 * 50.0,
                   (UInt8)(int)(CWeather::Rainbow * fVar14),(UInt8)(int)(CWeather::Rainbow * fVar16)
                   ,(UInt8)(int)(CWeather::Rainbow * fVar17),0xff,1.0 / local_b0.z,0xff);
        pCVar6 = extraout_x0_01;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 6);
    CSprite::FlushSpriteBuffer(pCVar6);
  }
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
                    /* Begin: inline uint8 GetGameClockHours(void) */
                    /* Begin: inline bool IsExtraSunny(Int16 WeatherType) */
                    /* Begin: inline bool IsExtraSunny(Int16 WeatherType) */
                    /* Begin: lexical_block_10
                       Unresolved local var: Int32 StarTime@[???]
                       Unresolved local var: Int32 StarType@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((((CClock::ms_nGameClockHours < 5) && ((ushort)CWeather::OldWeatherType < 0x12)) &&
      ((1 << (ulong)((ushort)CWeather::OldWeatherType & 0x1f) & 0x22845U) != 0)) &&
     ((((ushort)CWeather::NewWeatherType < 0x12 &&
       ((1 << (ulong)((ushort)CWeather::NewWeatherType & 0x1f) & 0x22845U) != 0)) &&
      (uVar5 = CTimer::m_snTimeInMilliseconds & 0x1fff, uVar5 < 800)))) {
                    /* Begin: lexical_block_10_1 - Disjoint
                       Unresolved local var: CVector Dir@[???]
                       Unresolved local var: CVector CoorsOffset@[???]
                       Unresolved local var: float AlongLine1@[???]
                       Unresolved local var: float AlongLine2@[???]
                       Unresolved local var: CVector Coors1@[???]
                       Unresolved local var: CVector Coors2@[???]
                       Unresolved local var: CVector Coors@[???] */
    uVar4 = CTimer::m_snTimeInMilliseconds >> 0xd & 0x3f;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar16 = (pCVar1->m_translate).super_RwV3d.x;
    fVar17 = (pCVar1->m_translate).super_RwV3d.y;
    fVar15 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_c8.y = (float)(int)((CTimer::m_snTimeInMilliseconds >> 0xd & 7) - 4) * 0.1;
    local_c8.x = (float)(int)(uVar4 + (uVar4 / 7 + (uVar4 - uVar4 / 7 >> 1) >> 2) * -7 + -3) * 0.1;
    local_c8.z = 1.0;
    CVector::Normalise((CVector *)&local_c8);
    local_d8.super_RwV3d.y = (RwReal)(int)(uVar4 % 10 - 5);
    local_d8.super_RwV3d.x = (RwReal)(int)(uVar4 % 9 - 5);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_d8.super_RwV3d.z = 0.1;
    CVector::Normalise(&local_d8);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: lexical_block_10_1_4 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar18 = (float)(int)(400 - uVar5);
    fVar18 = fVar18 + fVar18;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar16 = fVar16 + local_d8.super_RwV3d.x * 1000.0;
    fVar17 = fVar17 + local_d8.super_RwV3d.y * 1000.0;
    fVar15 = fVar15 + local_d8.super_RwV3d.z * 1000.0;
    fVar14 = fVar18 + 50.0;
    TempVertexBuffer.m_3d[0].color.super_RwRGBA_Base.field_0 =
         (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xe1ffffff;
                    /* Begin: lexical_block_10_1_7 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    TempVertexBuffer.m_3d[0].position.x = fVar16 + local_c8.x * fVar18;
    TempVertexBuffer.m_3d[0].position.y = fVar17 + local_c8.y * fVar18;
    TempVertexBuffer.m_3d[0].position.z = fVar15 + local_c8.z * fVar18;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    TempVertexBuffer.m_3d[1].position.x = fVar16 + local_c8.x * fVar14;
    TempVertexBuffer.m_3d[1].position.y = fVar17 + local_c8.y * fVar14;
    TempVertexBuffer.m_3d[1].position.z = fVar15 + local_c8.z * fVar14;
    TempVertexBuffer.m_3d[1].color.super_RwRGBA_Base.field_0 =
         (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffff;
                    /* Begin: lexical_block_10_1_10
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_10_1_11
                       Unresolved local var: RwV3d tempV3d@[???] */
    pvVar7 = RwIm3DTransform(TempVertexBuffer.m_3d,2,(RwMatrix *)0x0,0x18);
    if (pvVar7 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive(rwPRIMTYPEPOLYLINE,Render::LTrailIndices,2);
      RwIm3DEnd();
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c2b28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f8c0, 8)` | Direct function call |
| 1 | `0x7c2b28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7c2b28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7c2b28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c2b28` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7c2b28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c2b28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c2b28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c2b28` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c2b28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c2b28` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c2b28` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c2b28` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c2b28` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c2b28` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c2b28` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c2b28` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c2b28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c2b28` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7c2b28` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c2b28` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c2b28` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c2b28` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c2b28` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c2b28` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c2b2c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 40 | `0x7c2b2c` | **CBRANCH** | `` | `(ram, 0x7c36d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7c2b40` | **COPY** | `(ram, 0xdc6a70, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x7c2b44` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 43 | `0x7c2b44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c2b44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c2b44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c2b44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c2b44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7c2b44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7c2b44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7c2b44` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7c2b44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7c2b44` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7c2b44` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7c2b44` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c2b44` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7c2b44` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c2b44` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c2b44` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c2b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7c2b44` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c2b44` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c2b44` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c2b44` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c2b44` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c2b44` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c2b44` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c2b50` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 82 | `0x7c2b50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c2b50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c2b50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c2b50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c2b50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7c2b50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7c2b50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c2b50` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c2b50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c2b50` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c2b50` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c2b50` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c2b50` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7c2b50` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7c2b50` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c2b50` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7c2b50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c2b50` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7c2b50` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7c2b50` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7c2b50` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7c2b50` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c2b50` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c2b50` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c2b5c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 121 | `0x7c2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c2b5c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c2b5c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c2b68` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 160 | `0x7c2b68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c2b68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c2b68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c2b68` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c2b68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c2b68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c2b68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c2b68` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c2b68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c2b68` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c2b68` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7c2b68` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c2b68` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c2b68` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c2b68` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c2b68` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c2b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c2b68` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c2b68` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c2b68` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c2b68` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c2b68` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c2b68` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c2b68` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c2b74` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 199 | `0x7c2b74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c2b74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7c2b74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7c2b74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7c2b74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c2b74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c2b74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c2b74` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7c2b74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c2b74` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c2b74` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c2b74` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c2b74` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c2b74` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c2b74` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c2b74` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c2b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7c2b74` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7c2b74` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7c2b74` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7c2b74` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7c2b74` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7c2b74` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7c2b74` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7c2b78` | **CALL** | `` | `(ram, 0x326f80, 8)` | Direct function call |
| 238 | `0x7c2b78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7c2b78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c2b78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c2b78` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7c2b78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7c2b78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7c2b78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7c2b78` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7c2b78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7c2b78` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7c2b78` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7c2b78` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7c2b78` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7c2b78` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7c2b78` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7c2b78` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7c2b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7c2b78` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7c2b78` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7c2b78` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7c2b78` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7c2b78` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7c2b78` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7c2b78` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7c2ba4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 277 | `0x7c2bb4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0x3c, 4)` | Integer multiplication |
| 278 | `0x7c2bb4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4050, 4), (unique, 0x51200, 4)` | Integer addition |
| 279 | `0x7c2bb4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 280 | `0x7c2bb4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x7c2bb8` | **CALLOTHER** | `(unique, 0x10000c82, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 282 | `0x7c2bb8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xcbbc1c, 2)` | Zero-extend integer to a larger bit-width |
| 283 | `0x7c2bb8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c82, 4)` | Type cast without changing bit representation |
| 284 | `0x7c2bbc` | **INT2FLOAT** | `(unique, 0x100003cd, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 285 | `0x7c2bc0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point division |
| 286 | `0x7c2bc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100003cd, 4)` | Floating-point addition |
| 287 | `0x7c2bc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc35c0000, 4)` | Floating-point addition |
| 288 | `0x7c2bcc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 289 | `0x7c2bd0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 290 | `0x7c2bd8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (const, 0xdc, 4)` | Signed integer less-than (<) |
| 291 | `0x7c2bd8` | **CBRANCH** | `` | `(ram, 0x7c2ea4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 292 | `0x7c2bf8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xdc, 4), (register, 0x4048, 4)` | Integer subtraction |
| 293 | `0x7c2bfc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xe21704, 4), (ram, 0xe21708, 4)` | Floating-point less-than-or-equal |
| 294 | `0x7c2bfc` | **CBRANCH** | `` | `(ram, 0x7c2c00, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7c2bfc` | **COPY** | `(unique, 0x10000c62, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 296 | `0x7c2bfc` | **COPY** | `(unique, 0x10000c66, 4)` | `(ram, 0xe21704, 4)` | Direct copy/assignment of a value |
| 297 | `0x7c2c00` | **INT2FLOAT** | `(unique, 0x1000028b, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 298 | `0x7c2c00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000c66, 4), (unique, 0x10000c62, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7c2c04` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000028b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x7c2c04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000028b, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 301 | `0x7c2c08` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 302 | `0x7c2c10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4098, 4)` | Signed integer less-than (<) |
| 303 | `0x7c2c10` | **CBRANCH** | `` | `(ram, 0x7c2ea4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 304 | `0x7c2c2c` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7c2c2c` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7c2c2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000076f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7c2c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7c2c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7c2c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7c2c3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 311 | `0x7c2c40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x7c2c40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c2a, 8), (unique, 0x10000c32, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7c2c40` | **COPY** | `(unique, 0x10000c2a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 314 | `0x7c2c40` | **COPY** | `(unique, 0x10000c32, 8)` | `(unique, 0x10000c86, 8)` | Direct copy/assignment of a value |
| 315 | `0x7c2c40` | **CAST** | `(unique, 0x10000c86, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 316 | `0x7c2c44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b2a, 8)` | Load value from memory address |
| 317 | `0x7c2c44` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7c2c44` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(unique, 0x10000960, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7c2c44` | **PTRSUB** | `(unique, 0x10000b2a, 8)` | `(unique, 0x10000a5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7c2c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7c2c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7c2c54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 323 | `0x7c2c5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x7c2c5c` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7c2c5c` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(unique, 0x10000968, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7c2c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a62, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7c2c6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point addition |
| 328 | `0x7c2c70` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 329 | `0x7c2c70` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 330 | `0x7c2c70` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 331 | `0x7c2c74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x7c2c74` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7c2c74` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(unique, 0x10000978, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7c2c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a72, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7c2c7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 336 | `0x7c2c84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 337 | `0x7c2c84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7c2c84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7c2c84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7c2c84` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7c2c84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7c2c84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7c2c84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7c2c84` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7c2c84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7c2c84` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c2c84` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7c2c84` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7c2c84` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7c2c84` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7c2c84` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7c2c84` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c2c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7c2c84` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7c2c84` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7c2c84` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7c2c84` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7c2c84` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7c2c84` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c2c84` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c2c88` | **CBRANCH** | `` | `(ram, 0x7c2e98, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 376 | `0x7c2ca4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100006aa, 4)` | P-code operation |
| 377 | `0x7c2ca4` | **INT_ZEXT** | `(unique, 0x100006aa, 4)` | `(ram, 0xcbbc19, 1)` | Zero-extend integer to a larger bit-width |
| 378 | `0x7c2ca8` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x41f80000, 4)` | Floating-point division |
| 379 | `0x7c2cac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 380 | `0x7c2cac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c2cac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7c2cac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7c2cac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7c2cac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7c2cac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7c2cac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7c2cac` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7c2cac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7c2cac` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7c2cac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7c2cac` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7c2cac` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7c2cac` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7c2cac` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7c2cac` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7c2cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7c2cac` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7c2cac` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7c2cac` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7c2cac` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7c2cac` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c2cac` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c2cac` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c2cb8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 419 | `0x7c2cb8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c2cb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7c2cb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7c2cb8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7c2cb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7c2cb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7c2cb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7c2cb8` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7c2cb8` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7c2cc4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 458 | `0x7c2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7c2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7c2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7c2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7c2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7c2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7c2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7c2cc4` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7c2cc4` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7c2cf8` | **CALLOTHER** | `(unique, 0x10000c8e, 4)` | `(const, 0x10a, 4), (ram, 0x98dff8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 497 | `0x7c2cf8` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000c8e, 4)` | Type cast without changing bit representation |
| 498 | `0x7c2cfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 499 | `0x7c2cfc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 500 | `0x7c2d00` | **FLOAT_MULT** | `(unique, 0x100004b3, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 501 | `0x7c2d04` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 502 | `0x7c2d08` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (ram, 0xdc7ef8, 4)` | Floating-point division |
| 503 | `0x7c2d2c` | **CALL** | `` | `(ram, 0x3226c0, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 504 | `0x7c2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7c2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7c2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7c2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7c2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7c2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7c2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7c2d2c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7c2d2c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7c2d40` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b7, 8)` | Load value from memory address |
| 543 | `0x7c2d40` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7c2d44` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 545 | `0x7c2d44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7c2d44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7c2d44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7c2d44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7c2d44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7c2d44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7c2d44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7c2d44` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7c2d44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7c2d44` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7c2d44` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7c2d44` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7c2d44` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7c2d44` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7c2d44` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7c2d44` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7c2d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7c2d44` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7c2d44` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7c2d44` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7c2d44` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7c2d44` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7c2d44` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7c2d44` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7c2d50` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 584 | `0x7c2d50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7c2d50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7c2d50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7c2d50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7c2d50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7c2d50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7c2d50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7c2d50` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7c2d50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7c2d50` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7c2d50` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7c2d50` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7c2d50` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7c2d50` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7c2d50` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7c2d50` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7c2d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7c2d50` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7c2d50` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7c2d50` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7c2d50` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7c2d50` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7c2d50` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7c2d50` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7c2d5c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 623 | `0x7c2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7c2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7c2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7c2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7c2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7c2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c2d5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c2d5c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c2d5c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7c2d74` | **CALLOTHER** | `(unique, 0x10000c92, 4)` | `(const, 0x10a, 4), (ram, 0x98dff8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 662 | `0x7c2d74` | **CAST** | `(unique, 0x100002a7, 4)` | `(unique, 0x10000c92, 4)` | Type cast without changing bit representation |
| 663 | `0x7c2d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002a7, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 664 | `0x7c2d7c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 665 | `0x7c2d88` | **FLOAT_MULT** | `(unique, 0x100002ab, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 666 | `0x7c2d8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002ab, 4), (const, 0x3f333334, 4)` | Floating-point multiplication |
| 667 | `0x7c2d8c` | **FLOAT_ADD** | `(unique, 0x100002af, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 668 | `0x7c2d98` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5180, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 669 | `0x7c2d9c` | **FLOAT_MULT** | `(unique, 0x100003dd, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 670 | `0x7c2da0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x100003dd, 4), (const, 0x402ccccd, 4)` | Floating-point multiplication |
| 671 | `0x7c2da8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (const, 0x3fd9999a, 4)` | Floating-point multiplication |
| 672 | `0x7c2dac` | **FLOAT_MULT** | `(unique, 0x100004bb, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 673 | `0x7c2db0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 674 | `0x7c2db4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 675 | `0x7c2db8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 676 | `0x7c2db8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 677 | `0x7c2dbc` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (ram, 0xdc7ef8, 4)` | Floating-point division |
| 678 | `0x7c2de4` | **CALL** | `` | `(ram, 0x3226c0, 8), (register, 0x5000, 4), (unique, 0x100002af, 4), (...` | Direct function call |
| 679 | `0x7c2de4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7c2de4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7c2de4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7c2de4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7c2de4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7c2de4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7c2de4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7c2de4` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7c2de4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7c2de4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7c2de4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7c2de4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7c2de4` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7c2de4` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7c2de4` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7c2de4` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7c2de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7c2de4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7c2de4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7c2de4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7c2de4` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7c2de4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7c2de4` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7c2de4` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7c2df0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x7, 8)` | Direct function call |
| 718 | `0x7c2df0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7c2df0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7c2df0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7c2df0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7c2df0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7c2df0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7c2df0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7c2df0` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7c2df0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7c2df0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7c2df0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7c2df0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7c2df0` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7c2df0` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7c2df0` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7c2df0` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7c2df0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7c2df0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7c2df0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7c2df0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7c2df0` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7c2df0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7c2df0` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7c2df0` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7c2dfc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 757 | `0x7c2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7c2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7c2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7c2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7c2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7c2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7c2dfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7c2dfc` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7c2dfc` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7c2e08` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 796 | `0x7c2e08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7c2e08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7c2e08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7c2e08` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7c2e08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7c2e08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7c2e08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7c2e08` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7c2e08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7c2e08` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7c2e08` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7c2e08` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7c2e08` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7c2e08` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7c2e08` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7c2e08` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7c2e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7c2e08` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7c2e08` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7c2e08` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7c2e08` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7c2e08` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7c2e08` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7c2e08` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7c2e1c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8)` | Load value from memory address |
| 835 | `0x7c2e1c` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(ram, 0xdc6a28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x7c2e20` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 837 | `0x7c2e20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7c2e20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7c2e20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7c2e20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7c2e20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7c2e20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7c2e20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7c2e20` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7c2e20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7c2e20` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7c2e20` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7c2e20` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7c2e20` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7c2e20` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7c2e20` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7c2e20` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7c2e20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7c2e20` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7c2e20` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7c2e20` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7c2e20` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7c2e20` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7c2e20` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7c2e20` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7c2e34` | **CALLOTHER** | `(unique, 0x10000c96, 4)` | `(const, 0x10a, 4), (ram, 0x98dff8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 876 | `0x7c2e34` | **CAST** | `(unique, 0x100003e9, 4)` | `(unique, 0x10000c96, 4)` | Type cast without changing bit representation |
| 877 | `0x7c2e38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003e9, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 878 | `0x7c2e38` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 879 | `0x7c2e3c` | **INT2FLOAT** | `(unique, 0x100003ed, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 880 | `0x7c2e40` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(unique, 0x100003ed, 4), (const, 0x3f59999a, 4)` | Floating-point multiplication |
| 881 | `0x7c2e4c` | **FLOAT_MULT** | `(unique, 0x100004c3, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 882 | `0x7c2e50` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 883 | `0x7c2e54` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 884 | `0x7c2e58` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (ram, 0xdc7ef8, 4)` | Floating-point division |
| 885 | `0x7c2e7c` | **CALL** | `` | `(ram, 0x3226c0, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 886 | `0x7c2e7c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 887 | `0x7c2e7c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 888 | `0x7c2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7c2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7c2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7c2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7c2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7c2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7c2e7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7c2e7c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7c2e7c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7c2e88` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 927 | `0x7c2e88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7c2e88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7c2e88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7c2e88` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7c2e88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7c2e88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7c2e88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7c2e88` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7c2e88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7c2e88` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7c2e88` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7c2e88` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7c2e88` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7c2e88` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7c2e88` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7c2e88` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7c2e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7c2e88` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7c2e88` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7c2e88` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7c2e88` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7c2e88` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7c2e88` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7c2e88` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7c2e94` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 966 | `0x7c2e94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7c2e94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7c2e94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7c2e94` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7c2e94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7c2e94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7c2e94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7c2e94` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7c2e94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7c2e94` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7c2e94` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7c2e94` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7c2e94` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7c2e94` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7c2e94` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7c2e94` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7c2e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7c2e94` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7c2e94` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7c2e94` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7c2e94` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7c2e94` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7c2e94` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7c2e94` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7c2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x7c2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x7c2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7c2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x7c2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x7c2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7c2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x7c2e98` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x7c2ea0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 1043 | `0x7c2ea4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer subtraction |
| 1044 | `0x7c2ea4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x7c2ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x7c2ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x7c2ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x7c2ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x7c2ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x7c2ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x7c2ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x7c2ea4` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x7c2ea8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1084 | `0x7c2eac` | **CBRANCH** | `` | `(ram, 0x7c31cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1085 | `0x7c2eb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer subtraction |
| 1086 | `0x7c2eb8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 1087 | `0x7c2eb8` | **CBRANCH** | `` | `(ram, 0x7c2ec4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1088 | `0x7c2ebc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1089 | `0x7c2ec0` | **BRANCH** | `` | `(ram, 0x7c2f20, 1)` | Unconditional jump to target address |
| 1090 | `0x7c2ec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 1091 | `0x7c2ecc` | **CBRANCH** | `` | `(ram, 0x7c2ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x7c2ecc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 1093 | `0x7c2ed4` | **INT_MULT** | `(unique, 0x10000649, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Integer multiplication |
| 1094 | `0x7c2ee8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x10000649, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 1095 | `0x7c2ef4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3c, 4), (register, 0x4048, 4)` | Integer subtraction |
| 1096 | `0x7c2efc` | **INT_MULT** | `(unique, 0x1000064d, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Integer multiplication |
| 1097 | `0x7c2f14` | **INT_SDIV** | `(unique, 0x10000699, 4)` | `(unique, 0x10000c9a, 4), (const, 0x3c, 4)` | Signed integer division |
| 1098 | `0x7c2f14` | **CAST** | `(unique, 0x10000c9a, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| 1099 | `0x7c2f1c` | **INT_EQUAL** | `(unique, 0x1000094f, 1)` | `(unique, 0x10000954, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1100 | `0x7c2f1c` | **CBRANCH** | `` | `(ram, 0x7c31cc, 1), (unique, 0x1000094f, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x7c2f1c` | **MULTIEQUAL** | `(unique, 0x10000954, 4)` | `(unique, 0x10000699, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7c2f20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x10000954, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7c2f4c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xe21704, 4), (ram, 0xe21708, 4)` | Floating-point less-than-or-equal |
| 1104 | `0x7c2f4c` | **CBRANCH** | `` | `(ram, 0x7c2f50, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1105 | `0x7c2f4c` | **COPY** | `(unique, 0x10000c6a, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 1106 | `0x7c2f4c` | **COPY** | `(unique, 0x10000c6e, 4)` | `(ram, 0xe21704, 4)` | Direct copy/assignment of a value |
| 1107 | `0x7c2f50` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c7, 8)` | Load value from memory address |
| 1108 | `0x7c2f50` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000c6e, 4), (unique, 0x10000c6a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7c2f50` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(ram, 0xdc6a18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x7c2f54` | **INT2FLOAT** | `(unique, 0x100002bb, 4)` | `(unique, 0x10000c9e, 4)` | P-code operation |
| 1111 | `0x7c2f54` | **CAST** | `(unique, 0x10000c9e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1112 | `0x7c2f58` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100002bb, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1113 | `0x7c2f58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100002bb, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1114 | `0x7c2f5c` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1115 | `0x7c2f60` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 1116 | `0x7c2f60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7c2f60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7c2f60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7c2f60` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7c2f60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7c2f60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7c2f60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7c2f60` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7c2f60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7c2f60` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7c2f60` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7c2f60` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7c2f60` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7c2f60` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7c2f60` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7c2f60` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7c2f60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7c2f60` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7c2f60` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7c2f60` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7c2f60` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7c2f60` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7c2f60` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7c2f60` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7c2f68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 1155 | `0x7c2f70` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 1156 | `0x7c2f98` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 1157 | `0x7c2fb4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1158 | `0x7c2fdc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x7c2fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x7c2fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7c2fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7c2fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7c2fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x7c2fdc` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x7c2fec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x8, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 1196 | `0x7c2fec` | **CBRANCH** | `` | `(ram, 0x7c2ff8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x7c2fec` | **COPY** | `(unique, 0x10000c72, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1198 | `0x7c2ff4` | **COPY** | `(unique, 0x10000c76, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1199 | `0x7c2ff8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000c72, 4), (unique, 0x10000c76, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x7c300c` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x7c300c` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x7c300c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x7c3010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1204 | `0x7c3014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x7c3018` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x7c3018` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c1a, 8), (unique, 0x10000c22, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x7c3018` | **COPY** | `(unique, 0x10000c1a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1208 | `0x7c3018` | **COPY** | `(unique, 0x10000c22, 8)` | `(unique, 0x10000ca2, 8)` | Direct copy/assignment of a value |
| 1209 | `0x7c3018` | **CAST** | `(unique, 0x10000ca2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1210 | `0x7c301c` | **LOAD** | `(unique, 0x100002bf, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b42, 8)` | Load value from memory address |
| 1211 | `0x7c301c` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x7c301c` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(unique, 0x10000990, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x7c301c` | **PTRSUB** | `(unique, 0x10000b42, 8)` | `(unique, 0x10000a82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x7c3024` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x40a0, 4), (const, 0x9, 4)` | Signed integer remainder / modulo |
| 1215 | `0x7c3024` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 1216 | `0x7c3028` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Left bit shift |
| 1217 | `0x7c3028` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000593, 4)` | Zero-extend integer to a larger bit-width |
| 1218 | `0x7c3028` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 1219 | `0x7c3028` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 1220 | `0x7c3028` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 1221 | `0x7c3028` | **INT_RIGHT** | `(unique, 0x10000593, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 1222 | `0x7c302c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100002bf, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1223 | `0x7c3034` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1224 | `0x7c3034` | **LOAD** | `(unique, 0x100003f5, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1225 | `0x7c3034` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x7c3034` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x7c3034` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000998, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x7c3034` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x100009a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x7c3034` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a8a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x7c3034` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a9a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x7c3038` | **INT_ADD** | `(unique, 0x10000cb2, 8)` | `(unique, 0x10000caa, 8), (register, 0x4048, 8)` | Integer addition |
| 1232 | `0x7c3038` | **LOAD** | `(unique, 0x100002c3, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1233 | `0x7c3038` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(const, 0x0, 8), (const, 0x8630fc, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x7c3038` | **CAST** | `(unique, 0x10000caa, 8)` | `(unique, 0x100006e7, 8)` | Type cast without changing bit representation |
| 1235 | `0x7c3038` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000cb2, 8)` | Type cast without changing bit representation |
| 1236 | `0x7c303c` | **INT_ADD** | `(unique, 0x10000cc2, 8)` | `(unique, 0x10000cba, 8), (register, 0x4048, 8)` | Integer addition |
| 1237 | `0x7c303c` | **LOAD** | `(unique, 0x100004c7, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1238 | `0x7c303c` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(const, 0x0, 8), (const, 0x863120, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x7c303c` | **CAST** | `(unique, 0x10000cba, 8)` | `(unique, 0x100006ef, 8)` | Type cast without changing bit representation |
| 1240 | `0x7c303c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000cc2, 8)` | Type cast without changing bit representation |
| 1241 | `0x7c3040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x7c3044` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 1243 | `0x7c3048` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002c3, 4), (const, 0xc2b40000, 4)` | Floating-point multiplication |
| 1244 | `0x7c3048` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1245 | `0x7c304c` | **FLOAT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x100003f5, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 1246 | `0x7c3050` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004c7, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| 1247 | `0x7c3050` | **FLOAT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x100002c7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1248 | `0x7c3054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x7c3058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x7c305c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x7c3068` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 1252 | `0x7c3068` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1253 | `0x7c3068` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1254 | `0x7c306c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1255 | `0x7c306c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7c306c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100002cb, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7c306c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7c306c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7c306c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7c306c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7c306c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7c306c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7c306c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7c306c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7c306c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7c306c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7c306c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7c306c` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7c306c` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7c306c` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7c306c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7c306c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7c306c` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7c306c` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7c306c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7c306c` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7c306c` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7c306c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7c306c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7c306c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7c306c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7c306c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7c306c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7c306c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7c306c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7c306c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7c306c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7c306c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7c306c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7c306c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7c306c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7c306c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7c3070` | **CBRANCH** | `` | `(ram, 0x7c30e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1294 | `0x7c307c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000cca, 4)` | Sign-extend integer to a larger bit-width |
| 1295 | `0x7c307c` | **CAST** | `(unique, 0x10000cca, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1296 | `0x7c3084` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point division |
| 1297 | `0x7c3088` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1298 | `0x7c3088` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7c3088` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7c3088` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7c3088` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7c3088` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7c3088` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7c3088` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7c3088` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7c3088` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7c3088` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7c3088` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7c3088` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7c3088` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7c3088` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7c3088` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7c3088` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7c3088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7c3088` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7c3088` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7c3088` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7c3088` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7c3088` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7c3088` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7c3088` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7c3088` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7c3088` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7c3088` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7c3088` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7c3088` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7c3088` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7c3088` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7c3088` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7c3088` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7c3088` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7c3088` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7c3088` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7c3088` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7c3088` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7c3090` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1337 | `0x7c3094` | **LOAD** | `(unique, 0x100004cb, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1338 | `0x7c3094` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(const, 0x0, 8), (const, 0x863144, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x7c3094` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100006f7, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1340 | `0x7c309c` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1341 | `0x7c30a8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0xbc75c28f, 4)` | Floating-point multiplication |
| 1342 | `0x7c30ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1343 | `0x7c30ac` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1344 | `0x7c30b0` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 1345 | `0x7c30b4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x100004cb, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1346 | `0x7c30b8` | **FLOAT_MULT** | `(unique, 0x100004cf, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 1347 | `0x7c30bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 1348 | `0x7c30dc` | **CALL** | `` | `(ram, 0x329e20, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 1349 | `0x7c30dc` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1350 | `0x7c30dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7c30dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7c30dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7c30dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7c30dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7c30dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7c30dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7c30dc` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7c30dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7c30dc` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7c30dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7c30dc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7c30dc` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7c30dc` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7c30dc` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7c30dc` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7c30dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7c30dc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7c30dc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7c30dc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7c30dc` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7c30dc` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7c30dc` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7c30dc` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7c30e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 1389 | `0x7c30e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x7c30e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x7c30e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x7c30e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x7c30e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x7c30e0` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x7c30e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 1426 | `0x7c30e8` | **CBRANCH** | `` | `(ram, 0x7c2fdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1427 | `0x7c30f4` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x7c30f4` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x7c30f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000081f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x7c30fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x7c3100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1432 | `0x7c3108` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1433 | `0x7c3108` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bfa, 8), (unique, 0x10000c02, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x7c3108` | **COPY** | `(unique, 0x10000bfa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1435 | `0x7c3108` | **COPY** | `(unique, 0x10000c02, 8)` | `(unique, 0x10000cce, 8)` | Direct copy/assignment of a value |
| 1436 | `0x7c3108` | **CAST** | `(unique, 0x10000cce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1437 | `0x7c3110` | **LOAD** | `(unique, 0x100002d7, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b5a, 8)` | Load value from memory address |
| 1438 | `0x7c3110` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x7c3110` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x100009c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x7c3110` | **PTRSUB** | `(unique, 0x10000b5a, 8)` | `(unique, 0x10000aaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x7c3118` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100002d7, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 1442 | `0x7c3120` | **LOAD** | `(unique, 0x100002db, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1443 | `0x7c3120` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1444 | `0x7c3120` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x7c3120` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x7c3120` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x100009c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x7c3120` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0x100009d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x7c3120` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ab2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x7c3120` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ac2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x7c3124` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 1451 | `0x7c3128` | **FLOAT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x100002db, 4), (const, 0xc2b40000, 4)` | Floating-point addition |
| 1452 | `0x7c312c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 1453 | `0x7c3130` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 1454 | `0x7c3130` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100002df, 4)` | Direct copy/assignment of a value |
| 1455 | `0x7c3130` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1456 | `0x7c3134` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1457 | `0x7c3134` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7c3134` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7c3134` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7c3134` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7c3134` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7c3134` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7c3134` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7c3134` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7c3134` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7c3134` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7c3134` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7c3134` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7c3134` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7c3134` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7c3134` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7c3134` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7c3134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7c3134` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7c3134` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7c3134` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7c3134` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7c3134` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7c3134` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7c3134` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7c3134` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7c3134` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7c3134` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7c3134` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7c3134` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7c3134` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7c3134` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7c3134` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7c3134` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7c3134` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7c3134` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7c3134` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7c3134` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7c3134` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7c313c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x7c3140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x7c3144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x7c3148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x7c3154` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1500 | `0x7c3154` | **INT_ZEXT** | `(unique, 0x10000cd6, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1501 | `0x7c3154` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7c3154` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7c3154` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7c3154` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7c3154` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7c3154` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7c3154` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7c3154` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7c3154` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7c3154` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7c3154` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7c3154` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7c3154` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7c3154` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7c3154` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7c3154` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7c3154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7c3154` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7c3154` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7c3154` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7c3154` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7c3154` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7c3154` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7c3154` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7c3154` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7c3154` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7c3154` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7c3154` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7c3154` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7c3154` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7c3154` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7c3154` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7c3154` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7c3154` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7c3154` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7c3154` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7c3154` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7c3154` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7c3154` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000cd6, 8)` | Type cast without changing bit representation |
| 1540 | `0x7c3158` | **CBRANCH** | `` | `(ram, 0x7c31c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1541 | `0x7c3164` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 1542 | `0x7c3170` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1543 | `0x7c3174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| 1544 | `0x7c3174` | **FLOAT_ADD** | `(unique, 0x100004d7, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1545 | `0x7c3184` | **FLOAT_MULT** | `(unique, 0x100004db, 4)` | `(unique, 0x100004d7, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1546 | `0x7c3188` | **TRUNC** | `(register, 0x4000, 4)` | `(unique, 0x100004db, 4)` | P-code operation |
| 1547 | `0x7c3194` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point division |
| 1548 | `0x7c3198` | **FLOAT_MULT** | `(unique, 0x100004e3, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 1549 | `0x7c319c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 1550 | `0x7c31c0` | **CALL** | `` | `(ram, 0x3226c0, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 1551 | `0x7c31c0` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1552 | `0x7c31c0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7c31c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7c31c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7c31c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7c31c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x7c31c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x7c31c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7c31c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7c31c0` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7c31c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7c31c0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7c31c0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7c31c0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7c31c0` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7c31c0` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7c31c0` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7c31c0` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7c31c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7c31c0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7c31c0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x7c31c0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x7c31c0` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x7c31c0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x7c31c0` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x7c31c0` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x7c31c0` | **COPY** | `(unique, 0x10000c42, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1592 | `0x7c31c4` | **CALL** | `` | `(ram, 0x320ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1593 | `0x7c31c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000c42, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x7c31c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7c31c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x7c31c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7c31c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x7c31c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7c31c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x7c31c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7c31c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x7c31c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7c31c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x7c31c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7c31c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x7c31c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7c31c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x7c31c4` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x7c31c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x7c31c4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x7c31c4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x7c31c4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x7c31c4` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x7c31c4` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x7c31c4` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x7c31c4` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x7c31c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x7c31c4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x7c31c4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x7c31c4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x7c31c4` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x7c31c4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x7c31c4` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x7c31c4` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7c31c4` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x7c31cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x7c31cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x7c31cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x7c31cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x7c31cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x7c31cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x7c31cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x7c31cc` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x7c3218` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000867, 8)` | Load value from memory address |
| 1709 | `0x7c3218` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x7c3220` | **CALLOTHER** | `(unique, 0x10000cde, 4)` | `(const, 0x10a, 4), (unique, 0x1000045b, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1711 | `0x7c3220` | **INT_ZEXT** | `(unique, 0x1000045b, 4)` | `(ram, 0xcd7624, 2)` | Zero-extend integer to a larger bit-width |
| 1712 | `0x7c3220` | **CAST** | `(unique, 0x100004e7, 4)` | `(unique, 0x10000cde, 4)` | Type cast without changing bit representation |
| 1713 | `0x7c3224` | **CALLOTHER** | `(unique, 0x10000ce2, 4)` | `(const, 0x10a, 4), (unique, 0x10000213, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1714 | `0x7c3224` | **INT_ZEXT** | `(unique, 0x10000213, 4)` | `(ram, 0xcd7626, 2)` | Zero-extend integer to a larger bit-width |
| 1715 | `0x7c3224` | **CAST** | `(unique, 0x100002ef, 4)` | `(unique, 0x10000ce2, 4)` | Type cast without changing bit representation |
| 1716 | `0x7c3228` | **CALLOTHER** | `(unique, 0x10000ce6, 4)` | `(const, 0x10a, 4), (unique, 0x1000037d, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1717 | `0x7c3228` | **INT_ZEXT** | `(unique, 0x1000037d, 4)` | `(ram, 0xcd7628, 2)` | Zero-extend integer to a larger bit-width |
| 1718 | `0x7c3228` | **CAST** | `(unique, 0x10000409, 4)` | `(unique, 0x10000ce6, 4)` | Type cast without changing bit representation |
| 1719 | `0x7c322c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (ram, 0xe21710, 4)` | Floating-point subtraction |
| 1720 | `0x7c3230` | **FLOAT_MULT** | `(unique, 0x100004eb, 4)` | `(register, 0x5000, 4), (unique, 0x100004e7, 4)` | Floating-point multiplication |
| 1721 | `0x7c3234` | **FLOAT_MULT** | `(unique, 0x100002f3, 4)` | `(register, 0x5000, 4), (unique, 0x100002ef, 4)` | Floating-point multiplication |
| 1722 | `0x7c3238` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000409, 4)` | Floating-point multiplication |
| 1723 | `0x7c3240` | **TRUNC** | `(register, 0x4098, 4)` | `(unique, 0x100004eb, 4)` | P-code operation |
| 1724 | `0x7c3244` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x100002f3, 4)` | P-code operation |
| 1725 | `0x7c3248` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1726 | `0x7c324c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 1727 | `0x7c324c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7c324c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7c324c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7c324c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7c324c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7c324c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x7c324c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x7c324c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x7c324c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x7c324c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7c324c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7c324c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7c324c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7c324c` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7c324c` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7c324c` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7c324c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7c324c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7c324c` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7c324c` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7c324c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7c324c` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7c324c` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7c324c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7c324c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7c324c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7c324c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7c324c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7c324c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7c324c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7c324c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7c324c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7c324c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7c324c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7c324c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7c324c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7c324c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7c324c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7c324c` | **COPY** | `(unique, 0x10000bd2, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1766 | `0x7c325c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1767 | `0x7c325c` | **CBRANCH** | `` | `(ram, 0x7c328c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1768 | `0x7c3260` | **LOAD** | `(unique, 0x1000040d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086f, 8)` | Load value from memory address |
| 1769 | `0x7c3260` | **LOAD** | `(unique, 0x100002f7, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1770 | `0x7c3260` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x7c3260` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x7c3264` | **LOAD** | `(unique, 0x100004ef, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1773 | `0x7c3264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x7c3268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1775 | `0x7c3268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x7c326c` | **FLOAT_MULT** | `(unique, 0x100002fb, 4)` | `(unique, 0x100002f7, 4), (unique, 0x100002f7, 4)` | Floating-point multiplication |
| 1777 | `0x7c3270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000040d, 4), (unique, 0x1000040d, 4)` | Floating-point multiplication |
| 1778 | `0x7c3270` | **FLOAT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x100002fb, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1779 | `0x7c3274` | **FLOAT_SQRT** | `(unique, 0x10000303, 4)` | `(unique, 0x100002ff, 4)` | Floating-point square root |
| 1780 | `0x7c3278` | **FLOAT_NEG** | `(unique, 0x10000411, 4)` | `(unique, 0x10000303, 4)` | Floating-point negation (unary minus) |
| 1781 | `0x7c327c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x100004ef, 4)` | Floating-point less-than-or-equal |
| 1782 | `0x7c3280` | **CBRANCH** | `` | `(ram, 0x7c3284, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1783 | `0x7c3280` | **COPY** | `(unique, 0x10000c7a, 4)` | `(unique, 0x10000411, 4)` | Direct copy/assignment of a value |
| 1784 | `0x7c3280` | **COPY** | `(unique, 0x10000c7e, 4)` | `(unique, 0x10000303, 4)` | Direct copy/assignment of a value |
| 1785 | `0x7c3284` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (unique, 0x10000635, 4)` | Direct function call |
| 1786 | `0x7c3284` | **MULTIEQUAL** | `(unique, 0x10000635, 4)` | `(unique, 0x10000c7a, 4), (unique, 0x10000c7e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x7c3284` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x7c3284` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x7c3284` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x7c3284` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7c3284` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x7c3284` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7c3284` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x7c3284` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7c3284` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7c3284` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7c3284` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7c3284` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7c3284` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x7c3284` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x7c3284` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7c3284` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7c3284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7c3284` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7c3284` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7c3284` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7c3284` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7c3284` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7c3284` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7c3284` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7c3284` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7c3284` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7c3284` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7c3284` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7c3284` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7c3284` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7c3284` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7c3284` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7c3284` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7c3284` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7c3284` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7c3284` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7c3284` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7c3284` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7c3288` | **BRANCH** | `` | `(ram, 0x7c3290, 1)` | Unconditional jump to target address |
| 1826 | `0x7c328c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1827 | `0x7c3290` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x7c3290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x7c3290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x7c3290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x7c3290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x7c3290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x7c3290` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x7c32bc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1864 | `0x7c32c0` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x7c32c0` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x1000074f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x7c32c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000088f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x7c32d4` | **BRANCH** | `` | `(ram, 0x7c32e0, 1)` | Unconditional jump to target address |
| 1868 | `0x7c32d4` | **COPY** | `(unique, 0x10000c52, 8)` | `(unique, 0x10000bd2, 8)` | Direct copy/assignment of a value |
| 1869 | `0x7c32dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer addition |
| 1870 | `0x7c32dc` | **COPY** | `(unique, 0x10000c5a, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1871 | `0x7c32e0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x7c32e0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000c52, 8), (unique, 0x10000c5a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x7c32e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x7c32e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x7c32e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x7c32e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x7c32e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(register, 0x5000, 4), (ram, 0xdc4d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x7c32e0` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x7c32e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x7c32e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1911 | `0x7c32e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1912 | `0x7c32e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c0a, 8), (unique, 0x10000c12, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x7c32e8` | **COPY** | `(unique, 0x10000c0a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1914 | `0x7c32e8` | **COPY** | `(unique, 0x10000c12, 8)` | `(unique, 0x10000cea, 8)` | Direct copy/assignment of a value |
| 1915 | `0x7c32e8` | **CAST** | `(unique, 0x10000cea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1916 | `0x7c32ec` | **PTRSUB** | `(unique, 0x10000ba2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x7c32ec` | **PTRSUB** | `(unique, 0x10000baa, 8)` | `(unique, 0x10000ba2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x7c32ec` | **PTRSUB** | `(unique, 0x10000bb2, 8)` | `(unique, 0x10000baa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x7c32ec` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x7c32ec` | **PTRSUB** | `(unique, 0x10000bc2, 8)` | `(unique, 0x10000bba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x7c32ec` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(unique, 0x10000bc2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x7c32ec` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb2, 8)` | Load value from memory address |
| 1923 | `0x7c32ec` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bca, 8)` | Load value from memory address |
| 1924 | `0x7c32f0` | **INT_ADD** | `(unique, 0x10000cfa, 8)` | `(unique, 0x10000cf2, 8), (register, 0x40b0, 8)` | Integer addition |
| 1925 | `0x7c32f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1926 | `0x7c32f0` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(const, 0x0, 8), (const, 0x863168, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x7c32f0` | **CAST** | `(unique, 0x10000cf2, 8)` | `(unique, 0x100006ff, 8)` | Type cast without changing bit representation |
| 1928 | `0x7c32f0` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000cfa, 8)` | Type cast without changing bit representation |
| 1929 | `0x7c32f4` | **INT_ADD** | `(unique, 0x10000d0a, 8)` | `(unique, 0x10000d02, 8), (register, 0x40b0, 8)` | Integer addition |
| 1930 | `0x7c32f4` | **LOAD** | `(unique, 0x10000415, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1931 | `0x7c32f4` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(const, 0x0, 8), (const, 0x863198, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x7c32f4` | **CAST** | `(unique, 0x10000d02, 8)` | `(unique, 0x10000707, 8)` | Type cast without changing bit representation |
| 1933 | `0x7c32f4` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000d0a, 8)` | Type cast without changing bit representation |
| 1934 | `0x7c32f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1935 | `0x7c3304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x7c3308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x7c330c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x7c3310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44480000, 4)` | Floating-point multiplication |
| 1939 | `0x7c3310` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000d12, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1940 | `0x7c3310` | **CAST** | `(unique, 0x10000d12, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1941 | `0x7c331c` | **INT_ADD** | `(unique, 0x10000d1e, 8)` | `(unique, 0x10000d16, 8), (register, 0x40b0, 8)` | Integer addition |
| 1942 | `0x7c331c` | **LOAD** | `(unique, 0x10000313, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1943 | `0x7c331c` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(const, 0x0, 8), (const, 0x8631c8, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x7c331c` | **CAST** | `(unique, 0x10000d16, 8)` | `(unique, 0x1000070f, 8)` | Type cast without changing bit representation |
| 1945 | `0x7c331c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000d1e, 8)` | Type cast without changing bit representation |
| 1946 | `0x7c3328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000415, 4), (const, 0x44480000, 4)` | Floating-point multiplication |
| 1947 | `0x7c3328` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000d26, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1948 | `0x7c3328` | **CAST** | `(unique, 0x10000d26, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 1949 | `0x7c332c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000313, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 1950 | `0x7c332c` | **FLOAT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x176400, 4), (const, 0x42200000, 4)` | Floating-point addition |
| 1951 | `0x7c3330` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 1952 | `0x7c3330` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1953 | `0x7c3330` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1954 | `0x7c3334` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1955 | `0x7c3334` | **INT_ZEXT** | `(unique, 0x10000d2a, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1956 | `0x7c3334` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7c3334` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000317, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7c3334` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x7c3334` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7c3334` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7c3334` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7c3334` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7c3334` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7c3334` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7c3334` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7c3334` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7c3334` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7c3334` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7c3334` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7c3334` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7c3334` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7c3334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7c3334` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7c3334` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7c3334` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7c3334` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x7c3334` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x7c3334` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x7c3334` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x7c3334` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x7c3334` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7c3334` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7c3334` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7c3334` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7c3334` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7c3334` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7c3334` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7c3334` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x7c3334` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x7c3334` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x7c3334` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x7c3334` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x7c3334` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x7c3334` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d2a, 8)` | Type cast without changing bit representation |
| 1995 | `0x7c3338` | **CBRANCH** | `` | `(ram, 0x7c3378, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1996 | `0x7c3350` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point division |
| 1997 | `0x7c3354` | **FLOAT_MULT** | `(unique, 0x100004f7, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x43a00000, 4)` | Floating-point multiplication |
| 1998 | `0x7c3358` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 1999 | `0x7c3374` | **CALL** | `` | `(ram, 0x324b70, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 2000 | `0x7c3374` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2001 | `0x7c3374` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x7c3374` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2003 | `0x7c3374` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2004 | `0x7c3374` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x7c3374` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x7c3374` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x7c3374` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7c3374` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7c3374` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7c3374` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7c3374` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7c3374` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7c3374` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7c3374` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7c3374` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x7c3374` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x7c3374` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x7c3374` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x7c3374` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x7c3374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x7c3374` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7c3374` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x7c3374` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x7c3374` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x7c3374` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x7c3374` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x7c3374` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x7c3374` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x7c3374` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x7c3374` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x7c3374` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x7c3374` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x7c3374` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x7c3374` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7c3374` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x7c3374` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x7c3374` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x7c3374` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x7c3374` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x7c3374` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x7c3374` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x7c3374` | **COPY** | `(unique, 0x10000c4a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2043 | `0x7c3378` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Integer equality comparison (==) |
| 2044 | `0x7c3378` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000c4a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x7c3378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x7c3378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x7c3378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x7c3378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x7c3378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x7c3378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x7c3378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x7c3378` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x7c337c` | **CBRANCH** | `` | `(ram, 0x7c32d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2084 | `0x7c3380` | **CALL** | `` | `(ram, 0x320ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 2085 | `0x7c3380` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x7c3380` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7c3380` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7c3380` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7c3380` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7c3380` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7c3380` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7c3380` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7c3380` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x7c3380` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x7c3380` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x7c3380` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x7c3380` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x7c3380` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x7c3380` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x7c3380` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x7c3380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x7c3380` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x7c3380` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x7c3380` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x7c3380` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x7c3380` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x7c3380` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x7c3380` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x7c3380` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x7c3380` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x7c3380` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x7c3380` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x7c3380` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x7c3380` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x7c3380` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x7c3380` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x7c3380` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x7c3380` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x7c3380` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x7c3380` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x7c3380` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x7c3380` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x7c3390` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xe21740, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 2124 | `0x7c3394` | **CBRANCH** | `` | `(ram, 0x7c34b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2125 | `0x7c33a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c7, 8)` | Load value from memory address |
| 2126 | `0x7c33a8` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(ram, 0xdc6a18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x7c33ac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 2128 | `0x7c33ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7c33ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7c33ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7c33ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7c33ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7c33ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7c33ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x7c33ac` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x7c33ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7c33ac` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x7c33ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x7c33ac` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x7c33ac` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x7c33ac` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x7c33ac` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7c33ac` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7c33ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x7c33ac` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x7c33ac` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x7c33ac` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x7c33ac` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x7c33ac` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x7c33ac` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x7c33ac` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x7c33cc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2167 | `0x7c33e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x7c33e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x7c33e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x7c33e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x7c33e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x7c33e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x7c33e8` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x7c33ec` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x7c33ec` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x7c33ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x7c33f4` | **INT2FLOAT** | `(unique, 0x1000031f, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 2208 | `0x7c33f4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2209 | `0x7c33f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2210 | `0x7c33fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2211 | `0x7c3400` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2212 | `0x7c3400` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bea, 8), (unique, 0x10000bf2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x7c3400` | **COPY** | `(unique, 0x10000bea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2214 | `0x7c3400` | **COPY** | `(unique, 0x10000bf2, 8)` | `(unique, 0x10000d32, 8)` | Direct copy/assignment of a value |
| 2215 | `0x7c3400` | **CAST** | `(unique, 0x10000d32, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2216 | `0x7c3404` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b72, 8)` | Load value from memory address |
| 2217 | `0x7c3404` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x7c3404` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0x10000a00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2219 | `0x7c3404` | **PTRSUB** | `(unique, 0x10000b72, 8)` | `(unique, 0x10000ada, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x7c3408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x7c340c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x7c3410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x7c3414` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000031f, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 2224 | `0x7c3414` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2225 | `0x7c341c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2226 | `0x7c341c` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x7c341c` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(unique, 0x10000a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2228 | `0x7c341c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2229 | `0x7c3420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x7c342c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 2231 | `0x7c3430` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 2232 | `0x7c3430` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2233 | `0x7c3430` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2234 | `0x7c3434` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2235 | `0x7c3434` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x7c3434` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0x10000a18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2237 | `0x7c3434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x7c3438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 2239 | `0x7c3440` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 2240 | `0x7c3440` | **INT_ZEXT** | `(unique, 0x10000d3a, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2241 | `0x7c3440` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x7c3440` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x7c3440` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x7c3440` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x7c3440` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x7c3440` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7c3440` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x7c3440` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x7c3440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x7c3440` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x7c3440` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x7c3440` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x7c3440` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x7c3440` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x7c3440` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x7c3440` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x7c3440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x7c3440` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x7c3440` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x7c3440` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x7c3440` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x7c3440` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x7c3440` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x7c3440` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x7c3440` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x7c3440` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x7c3440` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x7c3440` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x7c3440` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x7c3440` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x7c3440` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x7c3440` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x7c3440` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x7c3440` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x7c3440` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x7c3440` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x7c3440` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x7c3440` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x7c3440` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d3a, 8)` | Type cast without changing bit representation |
| 2280 | `0x7c3444` | **CBRANCH** | `` | `(ram, 0x7c34a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2281 | `0x7c3448` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000717, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2282 | `0x7c3448` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 2283 | `0x7c3448` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 2284 | `0x7c3448` | **COPY** | `(unique, 0x10000717, 8)` | `(const, 0x8631f8, 8)` | Direct copy/assignment of a value |
| 2285 | `0x7c344c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x1000071f, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2286 | `0x7c344c` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 2287 | `0x7c344c` | **COPY** | `(unique, 0x1000071f, 8)` | `(const, 0x8631fe, 8)` | Direct copy/assignment of a value |
| 2288 | `0x7c3450` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000727, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2289 | `0x7c3450` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 2290 | `0x7c3450` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 2291 | `0x7c3450` | **COPY** | `(unique, 0x10000727, 8)` | `(const, 0x863204, 8)` | Direct copy/assignment of a value |
| 2292 | `0x7c3458` | **CALLOTHER** | `(unique, 0x10000d42, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2293 | `0x7c3458` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000d42, 4)` | Type cast without changing bit representation |
| 2294 | `0x7c345c` | **CALLOTHER** | `(unique, 0x10000d46, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2295 | `0x7c345c` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 2296 | `0x7c345c` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10000d46, 4)` | Type cast without changing bit representation |
| 2297 | `0x7c3460` | **CALLOTHER** | `(unique, 0x10000d4a, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2298 | `0x7c3460` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000d4a, 4)` | Type cast without changing bit representation |
| 2299 | `0x7c346c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xe21740, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2300 | `0x7c3470` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(ram, 0xe21740, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2301 | `0x7c3474` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xe21740, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2302 | `0x7c347c` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 2303 | `0x7c3480` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point division |
| 2304 | `0x7c3484` | **FLOAT_ADD** | `(unique, 0x100004ff, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point addition |
| 2305 | `0x7c3488` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 2306 | `0x7c348c` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 2307 | `0x7c3490` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 2308 | `0x7c349c` | **CALL** | `` | `(ram, 0x329e20, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 2309 | `0x7c349c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2310 | `0x7c349c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x7c349c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2312 | `0x7c349c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2313 | `0x7c349c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x7c349c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x7c349c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x7c349c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x7c349c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x7c349c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x7c349c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x7c349c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x7c349c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x7c349c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x7c349c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x7c349c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x7c349c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x7c349c` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x7c349c` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x7c349c` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x7c349c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x7c349c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7c349c` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x7c349c` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7c349c` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x7c349c` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x7c349c` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x7c349c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x7c349c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x7c349c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x7c349c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x7c349c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x7c349c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x7c349c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x7c349c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x7c349c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x7c349c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x7c349c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x7c349c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x7c349c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x7c349c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x7c349c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x7c349c` | **COPY** | `(unique, 0x10000c3a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2352 | `0x7c34a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 2353 | `0x7c34a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000c3a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x7c34a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x7c34a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x7c34a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x7c34a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x7c34a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x7c34a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x7c34a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x7c34a0` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x7c34a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6, 8)` | Integer inequality comparison (!=) |
| 2393 | `0x7c34a8` | **CBRANCH** | `` | `(ram, 0x7c33e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2394 | `0x7c34ac` | **CALL** | `` | `(ram, 0x320ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 2395 | `0x7c34ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x7c34ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x7c34ac` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x7c34ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x7c34ac` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x7c34ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x7c34ac` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x7c34ac` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x7c34ac` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x7c34ac` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x7c34ac` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x7c34ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x7c34ac` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x7c34ac` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x7c34ac` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x7c34ac` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x7c34ac` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x7c34ac` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x7c34ac` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x7c34b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x7c34b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x7c34b0` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x7c34b8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 2462 | `0x7c34b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x7c34b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x7c34b8` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x7c34b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x7c34b8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x7c34b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x7c34b8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x7c34b8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x7c34b8` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x7c34b8` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x7c34b8` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x7c34b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x7c34b8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x7c34b8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x7c34b8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x7c34b8` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x7c34b8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x7c34b8` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x7c34b8` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x7c34c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 2496 | `0x7c34c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x7c34c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x7c34c4` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x7c34c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x7c34c4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x7c34c4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x7c34c4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x7c34c4` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x7c34c4` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x7c34c4` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x7c34c4` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x7c34c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x7c34c4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x7c34c4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x7c34c4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x7c34c4` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x7c34c4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x7c34c4` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x7c34c4` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x91b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x7c34d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| 2530 | `0x7c34d8` | **CBRANCH** | `` | `(ram, 0x7c36d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2531 | `0x7c34ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000d4e, 2), (const, 0x12, 2)` | Unsigned integer less-than (<) |
| 2532 | `0x7c34ec` | **CBRANCH** | `` | `(ram, 0x7c36d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2533 | `0x7c34ec` | **CAST** | `(unique, 0x10000d4e, 2)` | `(ram, 0xe216f0, 2)` | Type cast without changing bit representation |
| 2534 | `0x7c34f4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2535 | `0x7c34f4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 2536 | `0x7c34f4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 2537 | `0x7c34f4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000d50, 2)` | Zero-extend integer to a larger bit-width |
| 2538 | `0x7c34f4` | **CAST** | `(unique, 0x10000d50, 2)` | `(ram, 0xe216f0, 2)` | Type cast without changing bit representation |
| 2539 | `0x7c3500` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x22845, 4)` | Bitwise AND |
| 2540 | `0x7c3504` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2541 | `0x7c3504` | **CBRANCH** | `` | `(ram, 0x7c36d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2542 | `0x7c3518` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000d52, 2), (const, 0x12, 2)` | Unsigned integer less-than (<) |
| 2543 | `0x7c3518` | **CBRANCH** | `` | `(ram, 0x7c36d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2544 | `0x7c3518` | **CAST** | `(unique, 0x10000d52, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 2545 | `0x7c3520` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2546 | `0x7c3520` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 2547 | `0x7c3520` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 2548 | `0x7c3520` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000d54, 2)` | Zero-extend integer to a larger bit-width |
| 2549 | `0x7c3520` | **CAST** | `(unique, 0x10000d54, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 2550 | `0x7c352c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x22845, 4)` | Bitwise AND |
| 2551 | `0x7c3530` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2552 | `0x7c3530` | **CBRANCH** | `` | `(ram, 0x7c36d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2553 | `0x7c3540` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fff, 4)` | Bitwise AND |
| 2554 | `0x7c3548` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x320, 4)` | Unsigned integer less-than (<) |
| 2555 | `0x7c3548` | **CBRANCH** | `` | `(ram, 0x7c36d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2556 | `0x7c3558` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 2557 | `0x7c3558` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3f, 4)` | Bitwise AND |
| 2558 | `0x7c3564` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 2559 | `0x7c3564` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 2560 | `0x7c356c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 2561 | `0x7c3574` | **INT2FLOAT** | `(unique, 0x10000327, 4)` | `(unique, 0x10000d56, 4)` | P-code operation |
| 2562 | `0x7c3574` | **CAST** | `(unique, 0x10000d56, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 2563 | `0x7c3578` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x81f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 2564 | `0x7c3578` | **INT_DIV** | `(register, 0x4058, 4)` | `(unique, 0x81f00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 2565 | `0x7c357c` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2566 | `0x7c357c` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x1000075f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2567 | `0x7c357c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000917, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2568 | `0x7c3580` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2569 | `0x7c3580` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x7f00, 4)` | Integer addition |
| 2570 | `0x7c3584` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2571 | `0x7c3588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2572 | `0x7c358c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2573 | `0x7c358c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bda, 8), (unique, 0x10000be2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x7c358c` | **COPY** | `(unique, 0x10000bda, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2575 | `0x7c358c` | **COPY** | `(unique, 0x10000be2, 8)` | `(unique, 0x10000d5a, 8)` | Direct copy/assignment of a value |
| 2576 | `0x7c358c` | **CAST** | `(unique, 0x10000d5a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2577 | `0x7c3590` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2578 | `0x7c3594` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b8a, 8)` | Load value from memory address |
| 2579 | `0x7c3594` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2580 | `0x7c3594` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x7c3594` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x7c3594` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(unique, 0x10000a30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x7c3594` | **PTRSUB** | `(unique, 0x10000b0a, 8)` | `(unique, 0x10000a38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x7c3594` | **PTRSUB** | `(unique, 0x10000b8a, 8)` | `(unique, 0x10000b02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2585 | `0x7c3594` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b0a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x7c3598` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2587 | `0x7c3598` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2588 | `0x7c3598` | **PTRSUB** | `(unique, 0x10000b1a, 8)` | `(unique, 0x10000a48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2589 | `0x7c3598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b1a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2590 | `0x7c35a4` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x81f00, 4), (unique, 0x1000060d, 4)` | Integer addition |
| 2591 | `0x7c35a4` | **INT_MULT** | `(unique, 0x1000060d, 4)` | `(unique, 0x50c00, 4), (const, 0xfffffff9, 4)` | Integer multiplication |
| 2592 | `0x7c35a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 2593 | `0x7c35ac` | **INT2FLOAT** | `(unique, 0x10000421, 4)` | `(unique, 0x10000d62, 4)` | P-code operation |
| 2594 | `0x7c35ac` | **CAST** | `(unique, 0x10000d62, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 2595 | `0x7c35b4` | **FLOAT_MULT** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000327, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 2596 | `0x7c35b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000421, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 2597 | `0x7c35bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2598 | `0x7c35c4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2599 | `0x7c35c8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000d66, 8)` | Direct function call |
| 2600 | `0x7c35c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x7c35c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x7c35c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x1000032b, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x7c35c8` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x7c35c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x7c35c8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x7c35c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x7c35c8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x7c35c8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x7c35c8` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x7c35c8` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x7c35c8` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x7c35c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x7c35c8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x7c35c8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x7c35c8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x7c35c8` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x7c35c8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x7c35c8` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x7c35c8` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x7c35c8` | **CAST** | `(unique, 0x10000d66, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2635 | `0x7c35e0` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x81f00, 4), (const, 0xa, 4)` | Unsigned integer remainder / modulo |
| 2636 | `0x7c35f8` | **INT_REM** | `(unique, 0x79a00, 4)` | `(unique, 0x81f00, 4), (const, 0x9, 4)` | Unsigned integer remainder / modulo |
| 2637 | `0x7c3600` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55700, 4), (const, 0x5, 4)` | Integer subtraction |
| 2638 | `0x7c3604` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x79a00, 4), (const, 0x5, 4)` | Integer subtraction |
| 2639 | `0x7c360c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000d6e, 4)` | P-code operation |
| 2640 | `0x7c360c` | **CAST** | `(unique, 0x10000d6e, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 2641 | `0x7c3610` | **INT2FLOAT** | `(unique, 0x1000032f, 4)` | `(unique, 0x10000d72, 4)` | P-code operation |
| 2642 | `0x7c3610` | **CAST** | `(unique, 0x10000d72, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 2643 | `0x7c3614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x7c361c` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 2645 | `0x7c3620` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2646 | `0x7c3620` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x1000032f, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x7c3620` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5000, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x7c3620` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x7c3620` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x7c3620` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x7c3620` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x7c3620` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x7c3620` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x7c3620` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x7c3620` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x7c3620` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x7c3620` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x7c3620` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x7c3620` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x7c3620` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x7c3620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x7c3620` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x7c3620` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x7c3620` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x7c3620` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x7c3620` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x7c3620` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x7c3620` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x7c3620` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x7c3620` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x7c3620` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x7c3620` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x7c3620` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x7c3620` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x7c3620` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x7c3620` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x7c3620` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x7c3620` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x7c3620` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x7c3620` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x7c3620` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x7c3620` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x7c3648` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x190, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 2684 | `0x7c3654` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(unique, 0x10000d76, 4)` | P-code operation |
| 2685 | `0x7c3654` | **CAST** | `(unique, 0x10000d76, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 2686 | `0x7c3658` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point addition |
| 2687 | `0x7c3660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 2688 | `0x7c3660` | **FLOAT_ADD** | `(unique, 0x10000429, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2689 | `0x7c3664` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 2690 | `0x7c3664` | **FLOAT_ADD** | `(unique, 0x10000507, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2691 | `0x7c3668` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 2692 | `0x7c3668` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2693 | `0x7c366c` | **FLOAT_ADD** | `(unique, 0x10000337, 4)` | `(register, 0x5200, 4), (const, 0x42480000, 4)` | Floating-point addition |
| 2694 | `0x7c3670` | **COPY** | `(unique, 0x10000d7a, 4)` | `(const, 0xe1ffffff, 4)` | Direct copy/assignment of a value |
| 2695 | `0x7c3670` | **CAST** | `(ram, 0xdfe710, 4)` | `(unique, 0x10000d7a, 4)` | Type cast without changing bit representation |
| 2696 | `0x7c3678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 2697 | `0x7c3678` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10000429, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2698 | `0x7c367c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 2699 | `0x7c367c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(unique, 0x10000507, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2700 | `0x7c3680` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 2701 | `0x7c3680` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2702 | `0x7c3684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x10000337, 4)` | Floating-point multiplication |
| 2703 | `0x7c3684` | **FLOAT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000429, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2704 | `0x7c3688` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x10000337, 4)` | Floating-point multiplication |
| 2705 | `0x7c3688` | **FLOAT_ADD** | `(unique, 0x1000050b, 4)` | `(unique, 0x10000507, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2706 | `0x7c368c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000337, 4)` | Floating-point multiplication |
| 2707 | `0x7c368c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2708 | `0x7c369c` | **COPY** | `(unique, 0x10000d7e, 4)` | `(const, 0xffffff, 4)` | Direct copy/assignment of a value |
| 2709 | `0x7c369c` | **CAST** | `(ram, 0xdfe734, 4)` | `(unique, 0x10000d7e, 4)` | Type cast without changing bit representation |
| 2710 | `0x7c36b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000d82, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 2711 | `0x7c36b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x7c36b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x7c36b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x7c36b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x7c36b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x7c36b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x7c36b0` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x7c36b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x7c36b0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x7c36b0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x7c36b0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x7c36b0` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x7c36b0` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x7c36b0` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x7c36b0` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x7c36b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(register, 0x5080, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(register, 0x5220, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(register, 0x5200, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(unique, 0x1000042d, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(unique, 0x1000050b, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(register, 0x5000, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x7c36b0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x7c36b0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x7c36b0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x7c36b0` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x7c36b0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x7c36b0` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x7c36b0` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x7c36b0` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2749 | `0x7c36b0` | **PTRSUB** | `(unique, 0x10000d82, 8)` | `(unique, 0x10000767, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2750 | `0x7c36b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2751 | `0x7c36b4` | **CBRANCH** | `` | `(ram, 0x7c36d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2752 | `0x7c36c8` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x2, 4), (unique, 0x1000072f, 8), (const,...` | Direct function call |
| 2753 | `0x7c36c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x7c36c8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x7c36c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x7c36c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x7c36c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x7c36c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x7c36c8` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x7c36c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x7c36c8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x7c36c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x7c36c8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x7c36c8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x7c36c8` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x7c36c8` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x7c36c8` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x7c36c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x7c36c8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x7c36c8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x7c36c8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x7c36c8` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x7c36c8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x7c36c8` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x7c36c8` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x7c36c8` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(const, 0x0, 8), (const, 0x98dfe8, 8)` | Pointer subtraction or struct field offset access |
| 2791 | `0x7c36cc` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 2792 | `0x7c36cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x7c36cc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x7c36cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x7c36cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x7c36cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x7c36cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x7c36cc` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x7c36cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x7c36cc` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x7c36cc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x7c36cc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x7c36cc` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x7c36cc` | **INDIRECT** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x7c36cc` | **INDIRECT** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x7c36cc` | **INDIRECT** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x7c36cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x7c36cc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x7c36cc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x7c36cc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x7c36cc` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x7c36cc` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x7c36cc` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x7c36cc` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xad3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4), (ram, 0x98dff8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2), (ram, 0xcd7624, 2), (ram, 0xcd7624, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2), (ram, 0xcd7626, 2), (ram, 0xcd7626, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2), (ram, 0xcd7628, 2), (ram, 0xcd7628, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8), (ram, 0xdc4ce8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4), (ram, 0xdc4d04, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8), (ram, 0xdc6a28, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4), (ram, 0xdfe700, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4), (ram, 0xdfe710, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4), (ram, 0xdfe720, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4), (ram, 0xdfe724, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4), (ram, 0xdfe734, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x7c36d0` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x7c36fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2861 | `0x7c36fc` | **COPY** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4)` | Direct copy/assignment of a value |
| 2862 | `0x7c36fc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2863 | `0x7c36fc` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 2864 | `0x7c36fc` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2865 | `0x7c36fc` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 2866 | `0x7c36fc` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 2867 | `0x7c36fc` | **COPY** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2)` | Direct copy/assignment of a value |
| 2868 | `0x7c36fc` | **COPY** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2)` | Direct copy/assignment of a value |
| 2869 | `0x7c36fc` | **COPY** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2)` | Direct copy/assignment of a value |
| 2870 | `0x7c36fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2871 | `0x7c36fc` | **COPY** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8)` | Direct copy/assignment of a value |
| 2872 | `0x7c36fc` | **COPY** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8)` | Direct copy/assignment of a value |
| 2873 | `0x7c36fc` | **COPY** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4)` | Direct copy/assignment of a value |
| 2874 | `0x7c36fc` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 2875 | `0x7c36fc` | **COPY** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8)` | Direct copy/assignment of a value |
| 2876 | `0x7c36fc` | **COPY** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1)` | Direct copy/assignment of a value |
| 2877 | `0x7c36fc` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 2878 | `0x7c36fc` | **COPY** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4)` | Direct copy/assignment of a value |
| 2879 | `0x7c36fc` | **COPY** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4)` | Direct copy/assignment of a value |
| 2880 | `0x7c36fc` | **COPY** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4)` | Direct copy/assignment of a value |
| 2881 | `0x7c36fc` | **COPY** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4)` | Direct copy/assignment of a value |
| 2882 | `0x7c36fc` | **COPY** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4)` | Direct copy/assignment of a value |
| 2883 | `0x7c36fc` | **COPY** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4)` | Direct copy/assignment of a value |
| 2884 | `0x7c36fc` | **COPY** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4)` | Direct copy/assignment of a value |
| 2885 | `0x7c36fc` | **COPY** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4)` | Direct copy/assignment of a value |
| 2886 | `0x7c36fc` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2887 | `0x7c36fc` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2888 | `0x7c36fc` | **COPY** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4)` | Direct copy/assignment of a value |
| 2889 | `0x7c36fc` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 2890 | `0x7c36fc` | **COPY** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4)` | Direct copy/assignment of a value |
| 2891 | `0x7c36fc` | **COPY** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4)` | Direct copy/assignment of a value |
| 2892 | `0x7c36fc` | **COPY** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4)` | Direct copy/assignment of a value |
| 2893 | `0x7c36fc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2894 | `0x7c36fc` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 2895 | `0x7c36fc` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2896 | `0x7c36fc` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 2897 | `0x7c36fc` | **COPY** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2)` | Direct copy/assignment of a value |
| 2898 | `0x7c36fc` | **COPY** | `(ram, 0xcd7624, 2)` | `(ram, 0xcd7624, 2)` | Direct copy/assignment of a value |
| 2899 | `0x7c36fc` | **COPY** | `(ram, 0xcd7626, 2)` | `(ram, 0xcd7626, 2)` | Direct copy/assignment of a value |
| 2900 | `0x7c36fc` | **COPY** | `(ram, 0xcd7628, 2)` | `(ram, 0xcd7628, 2)` | Direct copy/assignment of a value |
| 2901 | `0x7c36fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2902 | `0x7c36fc` | **COPY** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8)` | Direct copy/assignment of a value |
| 2903 | `0x7c36fc` | **COPY** | `(ram, 0xdc4ce8, 8)` | `(ram, 0xdc4ce8, 8)` | Direct copy/assignment of a value |
| 2904 | `0x7c36fc` | **COPY** | `(ram, 0xdc4d04, 4)` | `(ram, 0xdc4d04, 4)` | Direct copy/assignment of a value |
| 2905 | `0x7c36fc` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 2906 | `0x7c36fc` | **COPY** | `(ram, 0xdc6a28, 8)` | `(ram, 0xdc6a28, 8)` | Direct copy/assignment of a value |
| 2907 | `0x7c36fc` | **COPY** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1)` | Direct copy/assignment of a value |
| 2908 | `0x7c36fc` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 2909 | `0x7c36fc` | **COPY** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4)` | Direct copy/assignment of a value |
| 2910 | `0x7c36fc` | **COPY** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4)` | Direct copy/assignment of a value |
| 2911 | `0x7c36fc` | **COPY** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4)` | Direct copy/assignment of a value |
| 2912 | `0x7c36fc` | **COPY** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4)` | Direct copy/assignment of a value |
| 2913 | `0x7c36fc` | **COPY** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4)` | Direct copy/assignment of a value |
| 2914 | `0x7c36fc` | **COPY** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4)` | Direct copy/assignment of a value |
| 2915 | `0x7c36fc` | **COPY** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4)` | Direct copy/assignment of a value |
| 2916 | `0x7c36fc` | **COPY** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4)` | Direct copy/assignment of a value |
| 2917 | `0x7c36fc` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2918 | `0x7c36fc` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2919 | `0x7c36fc` | **COPY** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4)` | Direct copy/assignment of a value |
| 2920 | `0x7c36fc` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 2921 | `0x7c36fc` | **COPY** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4)` | Direct copy/assignment of a value |
| 2922 | `0x7c36fc` | **COPY** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4)` | Direct copy/assignment of a value |
| 2923 | `0x7c36fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_DIV | Unsigned integer division |
| INT_SDIV | Signed integer division |
| INT_SREM | Signed integer remainder / modulo |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_REM | Unsigned integer remainder / modulo |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3295 | 14973 | 11678 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3293 | 14979 | 11686 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3289 | 14985 | 11696 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3291 | 15116 | 11825 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3286 | 14993 | 11707 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3284 | 14999 | 11715 |
| pCVar1 | (unique, 0x10000bda, 8) | ? | — | 3284 | 15127 | 11843 |
| pCVar1 | (unique, 0x10000be2, 8) | ? | — | 3284 | 15128 | 11844 |
| pCVar1 | (unique, 0x10000bea, 8) | ? | — | 3286 | 15129 | 11843 |
| pCVar1 | (unique, 0x10000bf2, 8) | ? | — | 3286 | 15130 | 11844 |
| pCVar1 | (unique, 0x10000bfa, 8) | ? | — | 3289 | 15131 | 11842 |
| pCVar1 | (unique, 0x10000c02, 8) | ? | — | 3289 | 15132 | 11843 |
| pCVar1 | (unique, 0x10000c0a, 8) | ? | — | 3291 | 15133 | 11842 |
| pCVar1 | (unique, 0x10000c12, 8) | ? | — | 3291 | 15134 | 11843 |
| pCVar1 | (unique, 0x10000c1a, 8) | ? | — | 3293 | 15135 | 11842 |
| pCVar1 | (unique, 0x10000c22, 8) | ? | — | 3293 | 15136 | 11843 |
| pCVar1 | (unique, 0x10000c2a, 8) | ? | — | 3295 | 15137 | 11842 |
| pCVar1 | (unique, 0x10000c32, 8) | ? | — | 3295 | 15138 | 11843 |
| __x | (unique, 0x10000635, 4) | ? | — | 1755 | 10971 | 9216 |
| __x | (unique, 0x10000c7a, 4) | ? | — | 10971 | 15150 | 4179 |
| __x | (unique, 0x10000c7e, 4) | ? | — | 10971 | 15151 | 4180 |
| bVar2 | (register, 0x4000, 1) | ? | — | 61 | 64 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 364 | 369 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1167 | 1172 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1435 | 4104 | 2669 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1918 | 4106 | 2188 |
| bVar2 | (register, 0x4000, 1) | ? | — | 2191 | 4108 | 1917 |
| UVar3 | (register, 0x4000, 1) | ? | — | 1290 | 4029 | 2739 |
| UVar3 | (register, 0x4000, 1) | ? | — | 1555 | 4031 | 2476 |
| local_d8 | (unique, 0x1000032f, 4) | ? | — | 2618 | 11157 | 8539 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2707 | 11158 | 8451 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 11158 | 11159 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 11159 | 11160 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 11160 | 11160 | 0 |
| uVar4 | (unique, 0x81f00, 4) | ? | — | 2450 | 4959 | 2509 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1194 | 1201 | 7 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 2421 | 2674 | 253 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 1067 | 15164 | 14097 |
| uVar5 | (unique, 0x10000699, 4) | ? | — | 10992 | 14968 | 3976 |
| uVar5 | (unique, 0x100006aa, 4) | ? | — | 384 | 12952 | 12568 |
| uVar5 | (unique, 0x10000954, 4) | ? | — | 2936 | 14968 | 12032 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1401 | 1448 | 47 |
| uVar5 | (register, 0x4040, 4) | ? | — | 807 | 10675 | 9868 |
| uVar5 | (register, 0x4040, 4) | ? | — | 10673 | 10675 | 2 |
| uVar5 | (register, 0x4040, 4) | ? | — | 10674 | 10675 | 1 |
| uVar5 | (register, 0x4040, 4) | ? | — | 10705 | 15158 | 4453 |
| uVar5 | (register, 0x4040, 4) | ? | — | 10702 | 10705 | 3 |
| uVar5 | (register, 0x4040, 4) | ? | — | 4700 | 14968 | 10268 |
| pCVar6 | (unique, 0x10000c3a, 8) | ? | — | 4221 | 15139 | 10918 |
| pCVar6 | (unique, 0x10000c42, 8) | ? | — | 4224 | 15140 | 10916 |
| pCVar6 | (unique, 0x10000c4a, 8) | ? | — | 4225 | 15141 | 10916 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1557 | 4224 | 2667 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 4224 | 15166 | 10942 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 2002 | 4225 | 2223 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 4225 | 15179 | 10954 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 2321 | 4221 | 1900 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 4221 | 15181 | 10960 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 4202 | 15140 | 10938 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 4207 | 15141 | 10934 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11445 | 11445 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11445 | 11446 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11446 | 11447 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11447 | 11448 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11448 | 11449 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11449 | 11450 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11450 | 11451 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11451 | 11504 | 53 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11452 | 11503 | 51 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11453 | 11454 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11454 | 11455 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 472 | 11456 | 10984 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11456 | 11457 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11457 | 11458 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11458 | 11459 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 575 | 11460 | 10885 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11460 | 11461 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11461 | 11462 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11462 | 11463 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11463 | 11464 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 755 | 11465 | 10710 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11465 | 11466 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11466 | 11467 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11467 | 11503 | 36 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11503 | 11504 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11468 | 11504 | 36 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11468 | 11502 | 34 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11469 | 11502 | 33 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11469 | 11501 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1264 | 11471 | 10207 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11471 | 11501 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11472 | 11502 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11472 | 11473 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1525 | 11497 | 9972 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11474 | 11497 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11475 | 11496 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11475 | 11497 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11476 | 11496 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11476 | 11500 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11477 | 11500 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11499 | 11500 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11478 | 11499 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1967 | 11498 | 9531 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11479 | 11498 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11480 | 11499 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11480 | 11481 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11481 | 11495 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11482 | 11495 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2284 | 11494 | 9210 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11483 | 11494 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 11494 | 11495 | 1 |
| extraout_x0_01 | (register, 0x4000, 8) | ? | — | 4211 | 15139 | 10928 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11324 | 11324 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11324 | 11325 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11325 | 11326 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11326 | 11327 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11327 | 11328 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11328 | 11329 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11329 | 11330 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11330 | 11384 | 54 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11313 | 11331 | 18 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11331 | 11383 | 52 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11332 | 11333 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11333 | 11334 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11334 | 11335 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11335 | 11336 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11336 | 11337 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11337 | 11338 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11338 | 11339 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11339 | 11340 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11340 | 11341 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11341 | 11342 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11342 | 11343 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11343 | 11344 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11344 | 11345 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11345 | 11346 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11346 | 11383 | 37 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11383 | 11384 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11347 | 11384 | 37 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11347 | 11347 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11315 | 11348 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11348 | 11349 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11349 | 11350 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11350 | 11350 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11317 | 11351 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11351 | 11352 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11352 | 11376 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11353 | 11376 | 23 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11354 | 11375 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11354 | 11376 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11355 | 11375 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11355 | 11356 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11356 | 11356 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11319 | 11357 | 38 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11357 | 11377 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11358 | 11377 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11359 | 11377 | 18 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11359 | 11372 | 13 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11360 | 11360 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11321 | 11361 | 40 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11361 | 11373 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11362 | 11373 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11363 | 11373 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11363 | 11372 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11364 | 11372 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11364 | 11365 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 11365 | 11365 | 0 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 2755 | 2756 | 1 |
| uVar8 | (register, 0x4040, 4) | ? | — | 15120 | 15175 | 55 |
| uVar9 | (register, 0x4044, 4) | ? | — | 15121 | 15178 | 57 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 1294 | 10727 | 9433 |
| iVar10 | (register, 0x4048, 4) | ? | — | 169 | 204 | 35 |
| iVar10 | (register, 0x4098, 4) | ? | — | 225 | 4027 | 3802 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 1004 | 10727 | 9723 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 10726 | 10727 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11505 | 11505 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11505 | 11506 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11506 | 11507 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11507 | 11508 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11508 | 11509 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11509 | 11510 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11510 | 11511 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11511 | 11564 | 53 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11512 | 11563 | 51 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11513 | 11514 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11514 | 11515 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 467 | 11516 | 11049 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11516 | 11517 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11517 | 11518 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11518 | 11519 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 598 | 11520 | 10922 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11520 | 11521 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11521 | 11522 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11522 | 11523 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11523 | 11524 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 750 | 11525 | 10775 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11525 | 11526 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11526 | 11527 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11527 | 11563 | 36 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11563 | 11564 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11528 | 11564 | 36 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11528 | 11562 | 34 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11529 | 11562 | 33 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11529 | 11561 | 32 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1259 | 11531 | 10272 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11531 | 11561 | 30 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11532 | 11562 | 30 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11532 | 11533 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1520 | 11557 | 10037 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11534 | 11557 | 23 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11535 | 11556 | 21 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11535 | 11557 | 22 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11536 | 11556 | 20 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11536 | 11560 | 24 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11537 | 11560 | 23 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11559 | 11560 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11538 | 11559 | 21 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1962 | 11558 | 9596 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11539 | 11558 | 19 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11540 | 11559 | 19 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11540 | 11541 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11541 | 11555 | 14 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11542 | 11555 | 13 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 2279 | 11554 | 9275 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11543 | 11554 | 11 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 11554 | 11555 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11565 | 11565 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11565 | 11566 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11566 | 11567 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11567 | 11568 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11568 | 11569 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11569 | 11570 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11570 | 11571 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11571 | 11624 | 53 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11572 | 11623 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11573 | 11574 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11574 | 11575 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 508 | 11576 | 11068 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11576 | 11577 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11577 | 11578 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11578 | 11579 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 635 | 11580 | 10945 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11580 | 11581 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11581 | 11582 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11582 | 11583 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11583 | 11584 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 792 | 11585 | 10793 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11585 | 11586 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11586 | 11587 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11587 | 11623 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11623 | 11624 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11588 | 11624 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11588 | 11622 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11589 | 11622 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11589 | 11621 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1290 | 11591 | 10301 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11591 | 11621 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11592 | 11622 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11592 | 11593 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1555 | 11617 | 10062 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11594 | 11617 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11595 | 11616 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11595 | 11617 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11596 | 11616 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11596 | 11620 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11597 | 11620 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11619 | 11620 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11598 | 11619 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1988 | 11618 | 9630 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11599 | 11618 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11600 | 11619 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11600 | 11601 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11601 | 11615 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11602 | 11615 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2300 | 11614 | 9314 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11603 | 11614 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 11614 | 11615 | 1 |
| uVar11 | (register, 0x4048, 8) | ? | — | 1083 | 1111 | 28 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 2862 | 5097 | 2235 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 2304 | 5080 | 2776 |
| lVar12 | (register, 0x40a0, 8) | ? | — | 2198 | 5080 | 2882 |
| lVar12 | (register, 0x40a0, 8) | ? | — | 2053 | 5080 | 3027 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 1840 | 5097 | 3257 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 1784 | 5097 | 3313 |
| pCVar13 | (unique, 0x10000bd2, 8) | ? | — | 15126 | 15142 | 16 |
| pCVar13 | (unique, 0x10000c52, 8) | ? | — | 5106 | 15142 | 10036 |
| pCVar13 | (unique, 0x10000c5a, 8) | ? | — | 5106 | 15143 | 10037 |
| pCVar13 | (register, 0x40c0, 8) | ? | — | 1828 | 14944 | 13116 |
| fVar14 | (unique, 0x100002a7, 4) | ? | — | 566 | 15155 | 14589 |
| fVar14 | (unique, 0x100002ef, 4) | ? | — | 1661 | 15168 | 13507 |
| fVar14 | (unique, 0x10000337, 4) | ? | — | 2713 | 2733 | 20 |
| fVar14 | (unique, 0x100003e9, 4) | ? | — | 720 | 15156 | 14436 |
| fVar14 | (unique, 0x10000c62, 4) | ? | — | 10600 | 15144 | 4544 |
| fVar14 | (unique, 0x10000c66, 4) | ? | — | 10600 | 15145 | 4545 |
| fVar14 | (unique, 0x10000c6a, 4) | ? | — | 10700 | 15146 | 4446 |
| fVar14 | (unique, 0x10000c6e, 4) | ? | — | 10700 | 15147 | 4447 |
| fVar14 | (register, 0x5000, 4) | ? | — | 149 | 15152 | 15003 |
| fVar14 | (register, 0x5000, 4) | ? | — | 223 | 10600 | 10377 |
| fVar14 | (register, 0x5000, 4) | ? | — | 885 | 10700 | 9815 |
| fVar14 | (register, 0x5000, 4) | ? | — | 892 | 1498 | 606 |
| fVar14 | (register, 0x5080, 4) | ? | — | 465 | 15154 | 14689 |
| fVar14 | (register, 0x5080, 4) | ? | — | 466 | 472 | 6 |
| fVar14 | (register, 0x5080, 4) | ? | — | 2251 | 15182 | 12931 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 603 | 624 | 21 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 721 | 755 | 34 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1651 | 1666 | 15 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2712 | 2734 | 22 |
| fVar15 | (register, 0x5100, 4) | ? | — | 2529 | 2712 | 183 |
| fVar16 | (unique, 0x1000028b, 4) | ? | — | 218 | 224 | 6 |
| fVar16 | (unique, 0x10000409, 4) | ? | — | 1666 | 15169 | 13503 |
| fVar16 | (unique, 0x10000429, 4) | ? | — | 2708 | 2730 | 22 |
| fVar16 | (unique, 0x10000c72, 4) | ? | — | 10714 | 15148 | 4434 |
| fVar16 | (unique, 0x10000c76, 4) | ? | — | 10714 | 15149 | 4435 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1084 | 10714 | 9630 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 2256 | 15183 | 12927 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 567 | 614 | 47 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1188 | 1290 | 102 |
| fVar16 | (register, 0x5120, 4) | ? | — | 2517 | 2708 | 191 |
| fVar17 | (unique, 0x100004e7, 4) | ? | — | 1656 | 15167 | 13511 |
| fVar17 | (unique, 0x10000507, 4) | ? | — | 2710 | 2732 | 22 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 2261 | 15184 | 12923 |
| fVar17 | (register, 0x5140, 4) | ? | — | 2523 | 2710 | 187 |
| fVar18 | (unique, 0x10000303, 4) | ? | — | 1718 | 15151 | 13433 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2699 | 2727 | 28 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2694 | 2699 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c2c40 | PTRSUB@0x7c2c44, PTRSUB@0x7c2c5c, PTRSUB@0x7c2c74 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c3018 | PTRSUB@0x7c301c, PTRSUB@0x7c3034, PTRSUB@0x7c3034 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c3108 | PTRSUB@0x7c3110, PTRSUB@0x7c3120, PTRSUB@0x7c3120 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c32e8 | PTRSUB@0x7c32ec, PTRSUB@0x7c32ec |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c3400 | PTRSUB@0x7c3404, PTRSUB@0x7c341c, PTRSUB@0x7c3434 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c358c | PTRSUB@0x7c3594, PTRSUB@0x7c3594, PTRSUB@0x7c3598 |
| __x | (unique, 0x10000635, 4) | 0x7c3284 | CALL@0x7c3284 |
| uVar5 | (unique, 0x10000954, 4) | 0x7c2f1c | INT_EQUAL@0x7c2f1c, MULTIEQUAL@0x7c2f20 |
| uVar5 | (register, 0x4040, 4) | 0x7c2ea4 | INT_SUB@0x7c2ea4, INT_SUB@0x7c2eb0, INT_EQUAL@0x7c2ec8 |
| uVar5 | (register, 0x4040, 4) | 0x7c2f20 | CAST@0x7c2f54 |
| pCVar6 | (register, 0x4000, 8) | 0x7c31c4 | CALL@0x7c31c4 |
| pCVar6 | (register, 0x4000, 8) | 0x7c3378 | CALL@0x7c3380 |
| pCVar6 | (register, 0x4000, 8) | 0x7c34a0 | CALL@0x7c34ac |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c2e98 | MULTIEQUAL@0x7c2ea4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c2ea4 | INDIRECT@0x7c2f60, MULTIEQUAL@0x7c31cc, MULTIEQUAL@0x7c31cc |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c2fdc | INDIRECT@0x7c306c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c30e0 | MULTIEQUAL@0x7c2fdc, INDIRECT@0x7c3134 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c31c4 | INDIRECT@0x7c31c4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c31cc | INDIRECT@0x7c324c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c3290 | MULTIEQUAL@0x7c32e0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c32e0 | INDIRECT@0x7c3334 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c3378 | MULTIEQUAL@0x7c32e0, INDIRECT@0x7c3380 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c33e8 | INDIRECT@0x7c3440 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7c34a0 | MULTIEQUAL@0x7c33e8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c2e98 | MULTIEQUAL@0x7c2ea4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c2ea4 | INDIRECT@0x7c2f60, MULTIEQUAL@0x7c31cc, MULTIEQUAL@0x7c31cc |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c31c4 | INDIRECT@0x7c31c4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c31cc | INDIRECT@0x7c324c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c3378 | INDIRECT@0x7c3380 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c34a0 | INDIRECT@0x7c34ac |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7c34b0 | INDIRECT@0x7c34b8 |
| iVar10 | (register, 0x40a0, 4) | 0x7c2fdc | INT_SLESS@0x7c2fec, INT_SREM@0x7c3024, INT_ADD@0x7c30e0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c2e98 | MULTIEQUAL@0x7c2ea4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c2ea4 | INDIRECT@0x7c2f60, MULTIEQUAL@0x7c31cc, MULTIEQUAL@0x7c31cc |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c2fdc | INDIRECT@0x7c306c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c30e0 | MULTIEQUAL@0x7c2fdc, INDIRECT@0x7c3134 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c31c4 | INDIRECT@0x7c31c4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c31cc | INDIRECT@0x7c324c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c3290 | MULTIEQUAL@0x7c32e0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c32e0 | INDIRECT@0x7c3334 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c3378 | MULTIEQUAL@0x7c32e0, INDIRECT@0x7c3380 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c33e8 | INDIRECT@0x7c3440 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7c34a0 | MULTIEQUAL@0x7c33e8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c2e98 | MULTIEQUAL@0x7c2ea4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c2ea4 | INDIRECT@0x7c2f60, MULTIEQUAL@0x7c31cc, MULTIEQUAL@0x7c31cc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c2fdc | INDIRECT@0x7c306c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c30e0 | MULTIEQUAL@0x7c2fdc, INDIRECT@0x7c3134 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c31c4 | INDIRECT@0x7c31c4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c31cc | INDIRECT@0x7c324c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c3290 | MULTIEQUAL@0x7c32e0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c32e0 | INDIRECT@0x7c3334 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c3378 | MULTIEQUAL@0x7c32e0, INDIRECT@0x7c3380 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c33e8 | INDIRECT@0x7c3440 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c34a0 | MULTIEQUAL@0x7c33e8 |
| lVar12 | (register, 0x40a0, 8) | 0x7c33e8 | SUBPIECE@0x7c33f4, PTRADD@0x7c3448, PTRADD@0x7c344c, PTRADD@0x7c3450, INT_ADD@0x7c34a0 |
| lVar12 | (register, 0x40b0, 8) | 0x7c32e0 | INT_ADD@0x7c32f0, INT_ADD@0x7c32f4, INT_ADD@0x7c331c, INT_EQUAL@0x7c3378, INT_ADD@0x7c32dc |
| pCVar13 | (register, 0x40c0, 8) | 0x7c32e0 | PTRSUB@0x7c32e0, INT_NOTEQUAL@0x7c32e4 |
| fVar14 | (register, 0x5000, 4) | 0x7c2c00 | FLOAT_MULT@0x7c2c04 |
| fVar14 | (register, 0x5000, 4) | 0x7c2f50 | FLOAT_MULT@0x7c2f58 |
| fVar16 | (register, 0x5000, 4) | 0x7c2ff8 | FLOAT_ADD@0x7c302c |

### SSA Def-Use Graph

Nodes: 324 | Edges: 773

## Decompiler AST

Nodes: 5913 | Edges: 5912

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c2af8 | — |
| block_1 | BlockNode | B1 | 0x7c36d0 | — |
| block_2 | BlockNode | B2 | 0x7c2b30 | — |
| block_3 | BlockNode | B3 | 0x7c2bdc | — |
| block_4 | BlockNode | B4 | 0x7c2bfc | — |
| block_5 | BlockNode | B5 | 0x7c2c00 | — |
| block_6 | BlockNode | B6 | 0x7c2c14 | — |
| block_7 | BlockNode | B7 | 0x7c2c40 | — |
| block_8 | BlockNode | B8 | 0x7c2c40 | — |
| block_9 | BlockNode | B9 | 0x7c2c8c | — |
| block_10 | BlockNode | B10 | 0x7c2e98 | — |
| block_11 | BlockNode | B11 | 0x7c2ea4 | — |
| block_12 | BlockNode | B12 | 0x7c2eb0 | — |
| block_13 | BlockNode | B13 | 0x7c2ec4 | — |
| block_14 | BlockNode | B14 | 0x7c2ef0 | — |
| block_15 | BlockNode | B15 | 0x7c2ed0 | — |
| block_16 | BlockNode | B16 | 0x7c2f1c | — |
| block_17 | BlockNode | B17 | 0x7c2ebc | — |
| block_18 | BlockNode | B18 | 0x7c2f20 | — |
| block_19 | BlockNode | B19 | 0x7c2f4c | — |
| block_20 | BlockNode | B20 | 0x7c2f50 | — |
| block_21 | BlockNode | B21 | 0x7c2fdc | — |
| block_22 | BlockNode | B22 | 0x7c2ff0 | — |
| block_23 | BlockNode | B23 | 0x7c2ff8 | — |
| block_24 | BlockNode | B24 | 0x7c3018 | — |
| block_25 | BlockNode | B25 | 0x7c3018 | — |
| block_26 | BlockNode | B26 | 0x7c3074 | — |
| block_27 | BlockNode | B27 | 0x7c30e0 | — |
| block_28 | BlockNode | B28 | 0x7c30ec | — |
| block_29 | BlockNode | B29 | 0x7c3108 | — |
| block_30 | BlockNode | B30 | 0x7c3108 | — |
| block_31 | BlockNode | B31 | 0x7c315c | — |
| block_32 | BlockNode | B32 | 0x7c31c4 | — |
| block_33 | BlockNode | B33 | 0x7c31cc | — |
| block_34 | BlockNode | B34 | 0x7c328c | — |
| block_35 | BlockNode | B35 | 0x7c3260 | — |
| block_36 | BlockNode | B36 | 0x7c3280 | — |
| block_37 | BlockNode | B37 | 0x7c3284 | — |
| block_38 | BlockNode | B38 | 0x7c3290 | — |
| block_39 | BlockNode | B39 | 0x7c32e0 | — |
| block_40 | BlockNode | B40 | 0x7c32e8 | — |
| block_41 | BlockNode | B41 | 0x7c32e8 | — |
| block_42 | BlockNode | B42 | 0x7c333c | — |
| block_43 | BlockNode | B43 | 0x7c3378 | — |
| block_44 | BlockNode | B44 | 0x7c3380 | — |
| block_45 | BlockNode | B45 | 0x7c3398 | — |
| block_46 | BlockNode | B46 | 0x7c33e8 | — |
| block_47 | BlockNode | B47 | 0x7c3400 | — |
| block_48 | BlockNode | B48 | 0x7c3400 | — |
| block_49 | BlockNode | B49 | 0x7c3448 | — |
| block_50 | BlockNode | B50 | 0x7c34a0 | — |
| block_51 | BlockNode | B51 | 0x7c34ac | — |
| block_52 | BlockNode | B52 | 0x7c34b0 | — |
| block_53 | BlockNode | B53 | 0x7c34dc | — |
| block_54 | BlockNode | B54 | 0x7c34f0 | — |
| block_55 | BlockNode | B55 | 0x7c3508 | — |
| block_56 | BlockNode | B56 | 0x7c351c | — |
| block_57 | BlockNode | B57 | 0x7c3534 | — |
| block_58 | BlockNode | B58 | 0x7c354c | — |
| block_59 | BlockNode | B59 | 0x7c358c | — |
| block_60 | BlockNode | B60 | 0x7c358c | — |
| block_61 | BlockNode | B61 | 0x7c36b8 | — |
| block_62 | BlockNode | B62 | 0x7c36d0 | — |
| block_63 | BlockNode | B63 | 0x7c32d8 | — |
| stmt_0 | StmtNode | call | 0x7c2b28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32f8c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c2b28 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x3d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c2b28 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x3d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c2b28 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c2b28 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c2b28 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c2b28 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c2b28 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c2b28 | 8 |
| expr_17 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c2b28 | 9 |
| expr_19 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c2b28 | 10 |
| expr_21 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c2b28 | 11 |
| expr_23 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c2b28 | 12 |
| expr_25 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c2b28 | 13 |
| expr_27 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c2b28 | 14 |
| expr_29 | ExprNode | (ram, 0xcd7624, 2) (ram, 0xcd7624, 2), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c2b28 | 15 |
| expr_31 | ExprNode | (ram, 0xcd7626, 2) (ram, 0xcd7626, 2), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c2b28 | 16 |
| expr_33 | ExprNode | (ram, 0xcd7628, 2) (ram, 0xcd7628, 2), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c2b28 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c2b28 | 18 |
| expr_37 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c2b28 | 19 |
| expr_39 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c2b28 | 20 |
| expr_41 | ExprNode | (ram, 0xdc4d04, 4) (ram, 0xdc4d04, 4), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c2b28 | 21 |
| expr_43 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c2b28 | 22 |
| expr_45 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c2b28 | 23 |
| expr_47 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c2b28 | 24 |
| expr_49 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c2b28 | 25 |
| expr_51 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c2b28 | 26 |
| expr_53 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c2b28 | 27 |
| expr_55 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c2b28 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c2b28 | 29 |
| expr_59 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c2b28 | 30 |
| expr_61 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c2b28 | 31 |
| expr_63 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c2b28 | 32 |
| expr_65 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c2b28 | 33 |
| expr_67 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c2b28 | 34 |
| expr_69 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c2b28 | 35 |
| expr_71 | ExprNode | (ram, 0xe21704, 4) (ram, 0xe21704, 4), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c2b28 | 36 |
| expr_73 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x3d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c2b28 | 37 |
| expr_75 | ExprNode | (ram, 0xe21710, 4) (ram, 0xe21710, 4), (const, 0x3d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c2b28 | 38 |
| expr_77 | ExprNode | (ram, 0xe21740, 4) (ram, 0xe21740, 4), (const, 0x3d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c2b2c | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x7c2b2c | 40 |
| expr_81 | ExprNode | None (ram, 0x7c36d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c2b40 | 41 |
| expr_83 | ExprNode | (ram, 0xdc6a70, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | call | 0x7c2b44 | 42 |
| expr_85 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c2b44 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c2b44 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c2b44 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c2b44 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x4d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c2b44 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c2b44 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c2b44 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c2b44 | 50 |
| expr_101 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x4d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c2b44 | 51 |
| expr_103 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c2b44 | 52 |
| expr_105 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x4d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c2b44 | 53 |
| expr_107 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x4d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c2b44 | 54 |
| expr_109 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x4d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c2b44 | 55 |
| expr_111 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2), (const, 0x4d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c2b44 | 56 |
| expr_113 | ExprNode | (ram, 0xcd7624, 2) (ram, 0xcd7624, 2), (const, 0x4d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c2b44 | 57 |
| expr_115 | ExprNode | (ram, 0xcd7626, 2) (ram, 0xcd7626, 2), (const, 0x4d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c2b44 | 58 |
| expr_117 | ExprNode | (ram, 0xcd7628, 2) (ram, 0xcd7628, 2), (const, 0x4d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c2b44 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c2b44 | 60 |
| expr_121 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x4d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c2b44 | 61 |
| expr_123 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x4d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c2b44 | 62 |
| expr_125 | ExprNode | (ram, 0xdc4d04, 4) (ram, 0xdc4d04, 4), (const, 0x4d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c2b44 | 63 |
| expr_127 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x4d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c2b44 | 64 |
| expr_129 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x4d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c2b44 | 65 |
| expr_131 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0x4d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c2b44 | 66 |
| expr_133 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x4d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c2b44 | 67 |
| expr_135 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x4d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c2b44 | 68 |
| expr_137 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x4d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c2b44 | 69 |
| expr_139 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x4d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c2b44 | 70 |
| expr_141 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x4d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c2b44 | 71 |
| expr_143 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x4d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c2b44 | 72 |
| expr_145 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x4d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c2b44 | 73 |
| expr_147 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x4d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c2b44 | 74 |
| expr_149 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x4d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c2b44 | 75 |
| expr_151 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x4d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c2b44 | 76 |
| expr_153 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x4d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c2b44 | 77 |
| expr_155 | ExprNode | (ram, 0xe21704, 4) (ram, 0xe21704, 4), (const, 0x4d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c2b44 | 78 |
| expr_157 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x4d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c2b44 | 79 |
| expr_159 | ExprNode | (ram, 0xe21710, 4) (ram, 0xe21710, 4), (const, 0x4d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c2b44 | 80 |
| expr_161 | ExprNode | (ram, 0xe21740, 4) (ram, 0xe21740, 4), (const, 0x4d, 4) | — | — |
| stmt_162 | StmtNode | call | 0x7c2b50 | 81 |
| expr_163 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c2b50 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x53, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c2b50 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x53, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c2b50 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x53, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c2b50 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x53, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c2b50 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x53, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c2b50 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x53, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c2b50 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x53, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c2b50 | 89 |
| expr_179 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x53, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c2b50 | 90 |
| expr_181 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x53, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c2b50 | 91 |
| expr_183 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x53, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c2b50 | 92 |
| expr_185 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x53, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c2b50 | 93 |
| expr_187 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x53, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c2b50 | 94 |
| expr_189 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2), (const, 0x53, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c2b50 | 95 |
| expr_191 | ExprNode | (ram, 0xcd7624, 2) (ram, 0xcd7624, 2), (const, 0x53, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c2b50 | 96 |
| expr_193 | ExprNode | (ram, 0xcd7626, 2) (ram, 0xcd7626, 2), (const, 0x53, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c2b50 | 97 |
| expr_195 | ExprNode | (ram, 0xcd7628, 2) (ram, 0xcd7628, 2), (const, 0x53, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c2b50 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c2b50 | 99 |
| expr_199 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x53, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c2b50 | 100 |
| expr_201 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x53, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c2b50 | 101 |
| expr_203 | ExprNode | (ram, 0xdc4d04, 4) (ram, 0xdc4d04, 4), (const, 0x53, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c2b50 | 102 |
| expr_205 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x53, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c2b50 | 103 |
| expr_207 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x53, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c2b50 | 104 |
| expr_209 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0x53, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c2b50 | 105 |
| expr_211 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x53, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c2b50 | 106 |
| expr_213 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x53, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c2b50 | 107 |
| expr_215 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x53, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c2b50 | 108 |
| expr_217 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x53, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c2b50 | 109 |
| expr_219 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x53, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c2b50 | 110 |
| expr_221 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x53, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c2b50 | 111 |
| expr_223 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x53, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c2b50 | 112 |
| expr_225 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x53, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c2b50 | 113 |
| expr_227 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x53, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c2b50 | 114 |
| expr_229 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x53, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c2b50 | 115 |
| expr_231 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x53, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c2b50 | 116 |
| expr_233 | ExprNode | (ram, 0xe21704, 4) (ram, 0xe21704, 4), (const, 0x53, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c2b50 | 117 |
| expr_235 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x53, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c2b50 | 118 |
| expr_237 | ExprNode | (ram, 0xe21710, 4) (ram, 0xe21710, 4), (const, 0x53, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c2b50 | 119 |
| expr_239 | ExprNode | (ram, 0xe21740, 4) (ram, 0xe21740, 4), (const, 0x53, 4) | — | — |
| stmt_240 | StmtNode | call | 0x7c2b5c | 120 |
| expr_241 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c2b5c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x59, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c2b5c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x59, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c2b5c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x59, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c2b5c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x59, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c2b5c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x59, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c2b5c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x59, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c2b5c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x59, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c2b5c | 128 |
| expr_257 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x59, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c2b5c | 129 |
| expr_259 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x59, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c2b5c | 130 |
| expr_261 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x59, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c2b5c | 131 |
| expr_263 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x59, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c2b5c | 132 |
| expr_265 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x59, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c2b5c | 133 |
| expr_267 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2), (const, 0x59, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c2b5c | 134 |
| expr_269 | ExprNode | (ram, 0xcd7624, 2) (ram, 0xcd7624, 2), (const, 0x59, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c2b5c | 135 |
| expr_271 | ExprNode | (ram, 0xcd7626, 2) (ram, 0xcd7626, 2), (const, 0x59, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c2b5c | 136 |
| expr_273 | ExprNode | (ram, 0xcd7628, 2) (ram, 0xcd7628, 2), (const, 0x59, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c2b5c | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c2b5c | 138 |
| expr_277 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x59, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c2b5c | 139 |
| expr_279 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x59, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c2b5c | 140 |
| expr_281 | ExprNode | (ram, 0xdc4d04, 4) (ram, 0xdc4d04, 4), (const, 0x59, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c2b5c | 141 |
| expr_283 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x59, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c2b5c | 142 |
| expr_285 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x59, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c2b5c | 143 |
| expr_287 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0x59, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c2b5c | 144 |
| expr_289 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x59, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c2b5c | 145 |
| expr_291 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x59, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c2b5c | 146 |
| expr_293 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x59, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c2b5c | 147 |
| expr_295 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x59, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c2b5c | 148 |
| expr_297 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x59, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c2b5c | 149 |
| expr_299 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x59, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c2b5c | 150 |
| expr_301 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x59, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c2b5c | 151 |
| expr_303 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x59, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c2b5c | 152 |
| expr_305 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x59, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c2b5c | 153 |
| expr_307 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x59, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c2b5c | 154 |
| expr_309 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x59, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c2b5c | 155 |
| expr_311 | ExprNode | (ram, 0xe21704, 4) (ram, 0xe21704, 4), (const, 0x59, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c2b5c | 156 |
| expr_313 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x59, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c2b5c | 157 |
| expr_315 | ExprNode | (ram, 0xe21710, 4) (ram, 0xe21710, 4), (const, 0x59, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c2b5c | 158 |
| expr_317 | ExprNode | (ram, 0xe21740, 4) (ram, 0xe21740, 4), (const, 0x59, 4) | — | — |
| stmt_318 | StmtNode | call | 0x7c2b68 | 159 |
| expr_319 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c2b68 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x5d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c2b68 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x5d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c2b68 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c2b68 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x5d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c2b68 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c2b68 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x5d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c2b68 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c2b68 | 167 |
| expr_335 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x5d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c2b68 | 168 |
| expr_337 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c2b68 | 169 |
| expr_339 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x5d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c2b68 | 170 |
| expr_341 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x5d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c2b68 | 171 |
| expr_343 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x5d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c2b68 | 172 |
| expr_345 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2), (const, 0x5d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c2b68 | 173 |
| expr_347 | ExprNode | (ram, 0xcd7624, 2) (ram, 0xcd7624, 2), (const, 0x5d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c2b68 | 174 |
| expr_349 | ExprNode | (ram, 0xcd7626, 2) (ram, 0xcd7626, 2), (const, 0x5d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c2b68 | 175 |
| expr_351 | ExprNode | (ram, 0xcd7628, 2) (ram, 0xcd7628, 2), (const, 0x5d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c2b68 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c2b68 | 177 |
| expr_355 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x5d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c2b68 | 178 |
| expr_357 | ExprNode | (ram, 0xdc4ce8, 8) (ram, 0xdc4ce8, 8), (const, 0x5d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c2b68 | 179 |
| expr_359 | ExprNode | (ram, 0xdc4d04, 4) (ram, 0xdc4d04, 4), (const, 0x5d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c2b68 | 180 |
| expr_361 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x5d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c2b68 | 181 |
| expr_363 | ExprNode | (ram, 0xdc6a28, 8) (ram, 0xdc6a28, 8), (const, 0x5d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c2b68 | 182 |
| expr_365 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0x5d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c2b68 | 183 |
| expr_367 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x5d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c2b68 | 184 |
| expr_369 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x5d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c2b68 | 185 |
| expr_371 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x5d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c2b68 | 186 |
| expr_373 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x5d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c2b68 | 187 |
| expr_375 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x5d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c2b68 | 188 |
| expr_377 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x5d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c2b68 | 189 |
| expr_379 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x5d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c2b68 | 190 |
| expr_381 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x5d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c2b68 | 191 |
| expr_383 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x5d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c2b68 | 192 |
| expr_385 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x5d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c2b68 | 193 |
| expr_387 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x5d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c2b68 | 194 |
| expr_389 | ExprNode | (ram, 0xe21704, 4) (ram, 0xe21704, 4), (const, 0x5d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c2b68 | 195 |
| expr_391 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x5d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c2b68 | 196 |
| expr_393 | ExprNode | (ram, 0xe21710, 4) (ram, 0xe21710, 4), (const, 0x5d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c2b68 | 197 |
| expr_395 | ExprNode | (ram, 0xe21740, 4) (ram, 0xe21740, 4), (const, 0x5d, 4) | — | — |
| stmt_396 | StmtNode | call | 0x7c2b74 | 198 |
| expr_397 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c2b74 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x61, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c2b74 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x61, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c2b74 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x61, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c2b74 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x61, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c2b74 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x61, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c2b74 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x61, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c2b74 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x61, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c2b74 | 206 |
| expr_413 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x61, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c2b74 | 207 |
| expr_415 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x61, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c2b74 | 208 |
| expr_417 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x61, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c2b74 | 209 |
| expr_419 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x61, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c2b74 | 210 |
| expr_421 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x61, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c2b74 | 211 |
| expr_423 | ExprNode | (ram, 0xcbbc1c, 2) (ram, 0xcbbc1c, 2), (const, 0x61, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c2b74 | 212 |
| expr_425 | ExprNode | (ram, 0xcd7624, 2) (ram, 0xcd7624, 2), (const, 0x61, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c2b74 | 213 |
| expr_427 | ExprNode | (ram, 0xcd7626, 2) (ram, 0xcd7626, 2), (const, 0x61, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c2b74 | 214 |
| expr_429 | ExprNode | (ram, 0xcd7628, 2) (ram, 0xcd7628, 2), (const, 0x61, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c2b74 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c2b74 | 216 |
| expr_433 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x61, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c2b74 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c2b28 | (register, 0x4000, 1) = (ram, 0x32f8c0, 8)() | (register, 0x4000, 1) | (ram, 0x32f8c0, 8) | inferred |
| 1 | 0x7c2b28 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x3d, 4) | inferred |
| 2 | 0x7c2b28 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3d, 4) | inferred |
| 3 | 0x7c2b28 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3d, 4) | inferred |
| 4 | 0x7c2b28 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4) | inferred |
| 5 | 0x7c2b28 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3d, 4) | inferred |
| 6 | 0x7c2b28 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3d, 4) | inferred |
| 7 | 0x7c2b28 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3d, 4) | inferred |
| 8 | 0x7c2b28 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x3d, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x3d, 4) | inferred |
| 9 | 0x7c2b28 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3d, 4) | inferred |
| 10 | 0x7c2b28 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x3d, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x3d, 4) | inferred |
| 11 | 0x7c2b28 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x3d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x3d, 4) | inferred |
| 12 | 0x7c2b28 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x3d, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x3d, 4) | inferred |
| 13 | 0x7c2b28 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x3d, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x3d, 4) | inferred |
| 14 | 0x7c2b28 | (ram, 0xcd7624, 2) = indirect((ram, 0xcd7624, 2), (const, 0x3d, 4)) | (ram, 0xcd7624, 2) | (ram, 0xcd7624, 2), (const, 0x3d, 4) | inferred |
| 15 | 0x7c2b28 | (ram, 0xcd7626, 2) = indirect((ram, 0xcd7626, 2), (const, 0x3d, 4)) | (ram, 0xcd7626, 2) | (ram, 0xcd7626, 2), (const, 0x3d, 4) | inferred |
| 16 | 0x7c2b28 | (ram, 0xcd7628, 2) = indirect((ram, 0xcd7628, 2), (const, 0x3d, 4)) | (ram, 0xcd7628, 2) | (ram, 0xcd7628, 2), (const, 0x3d, 4) | inferred |
| 17 | 0x7c2b28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 18 | 0x7c2b28 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x3d, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x7c2b28 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x3d, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x7c2b28 | (ram, 0xdc4d04, 4) = indirect((ram, 0xdc4d04, 4), (const, 0x3d, 4)) | (ram, 0xdc4d04, 4) | (ram, 0xdc4d04, 4), (const, 0x3d, 4) | inferred |
| 21 | 0x7c2b28 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x3d, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x3d, 4) | inferred |
| 22 | 0x7c2b28 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x3d, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x3d, 4) | inferred |
| 23 | 0x7c2b28 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x3d, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x3d, 4) | inferred |
| 24 | 0x7c2b28 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x3d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x7c2b28 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x3d, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x7c2b28 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x3d, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x3d, 4) | inferred |
| 27 | 0x7c2b28 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x3d, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x3d, 4) | inferred |
| 28 | 0x7c2b28 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x3d, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x3d, 4) | inferred |
| 29 | 0x7c2b28 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x3d, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x3d, 4) | inferred |
| 30 | 0x7c2b28 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x3d, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x3d, 4) | inferred |
| 31 | 0x7c2b28 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x3d, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x3d, 4) | inferred |
| 32 | 0x7c2b28 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x3d, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x3d, 4) | inferred |
| 33 | 0x7c2b28 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x3d, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x3d, 4) | inferred |
| 34 | 0x7c2b28 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x3d, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x3d, 4) | inferred |
| 35 | 0x7c2b28 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x3d, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x3d, 4) | inferred |
| 36 | 0x7c2b28 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x3d, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x3d, 4) | inferred |
| 37 | 0x7c2b28 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x3d, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x3d, 4) | inferred |
| 38 | 0x7c2b28 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x3d, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x3d, 4) | inferred |
| 39 | 0x7c2b2c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 40 | 0x7c2b2c | if ((unique, 0x30c00, 1)) goto (ram, 0x7c36d0, 1) |  | (ram, 0x7c36d0, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x7c2b40 | (ram, 0xdc6a70, 1) = copy((const, 0x0, 1)) | (ram, 0xdc6a70, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x7c2b44 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 43 | 0x7c2b44 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x4d, 4) | inferred |
| 44 | 0x7c2b44 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4d, 4) | inferred |
| 45 | 0x7c2b44 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4d, 4) | inferred |
| 46 | 0x7c2b44 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x4d, 4) | inferred |
| 47 | 0x7c2b44 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4d, 4) | inferred |
| 48 | 0x7c2b44 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4d, 4) | inferred |
| 49 | 0x7c2b44 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4d, 4) | inferred |
| 50 | 0x7c2b44 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x4d, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x4d, 4) | inferred |
| 51 | 0x7c2b44 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4d, 4) | inferred |
| 52 | 0x7c2b44 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x4d, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x4d, 4) | inferred |
| 53 | 0x7c2b44 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x4d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x4d, 4) | inferred |
| 54 | 0x7c2b44 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x4d, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x4d, 4) | inferred |
| 55 | 0x7c2b44 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x4d, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x4d, 4) | inferred |
| 56 | 0x7c2b44 | (ram, 0xcd7624, 2) = indirect((ram, 0xcd7624, 2), (const, 0x4d, 4)) | (ram, 0xcd7624, 2) | (ram, 0xcd7624, 2), (const, 0x4d, 4) | inferred |
| 57 | 0x7c2b44 | (ram, 0xcd7626, 2) = indirect((ram, 0xcd7626, 2), (const, 0x4d, 4)) | (ram, 0xcd7626, 2) | (ram, 0xcd7626, 2), (const, 0x4d, 4) | inferred |
| 58 | 0x7c2b44 | (ram, 0xcd7628, 2) = indirect((ram, 0xcd7628, 2), (const, 0x4d, 4)) | (ram, 0xcd7628, 2) | (ram, 0xcd7628, 2), (const, 0x4d, 4) | inferred |
| 59 | 0x7c2b44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 60 | 0x7c2b44 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x4d, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x4d, 4) | inferred |
| 61 | 0x7c2b44 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x4d, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x4d, 4) | inferred |
| 62 | 0x7c2b44 | (ram, 0xdc4d04, 4) = indirect((ram, 0xdc4d04, 4), (const, 0x4d, 4)) | (ram, 0xdc4d04, 4) | (ram, 0xdc4d04, 4), (const, 0x4d, 4) | inferred |
| 63 | 0x7c2b44 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x4d, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x4d, 4) | inferred |
| 64 | 0x7c2b44 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x4d, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x4d, 4) | inferred |
| 65 | 0x7c2b44 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x4d, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x4d, 4) | inferred |
| 66 | 0x7c2b44 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x4d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x4d, 4) | inferred |
| 67 | 0x7c2b44 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x4d, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x4d, 4) | inferred |
| 68 | 0x7c2b44 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x4d, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x4d, 4) | inferred |
| 69 | 0x7c2b44 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x4d, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x4d, 4) | inferred |
| 70 | 0x7c2b44 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x4d, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x4d, 4) | inferred |
| 71 | 0x7c2b44 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x4d, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x4d, 4) | inferred |
| 72 | 0x7c2b44 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x4d, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x4d, 4) | inferred |
| 73 | 0x7c2b44 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x4d, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x4d, 4) | inferred |
| 74 | 0x7c2b44 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x4d, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x4d, 4) | inferred |
| 75 | 0x7c2b44 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x4d, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x4d, 4) | inferred |
| 76 | 0x7c2b44 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x4d, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x4d, 4) | inferred |
| 77 | 0x7c2b44 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x4d, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x4d, 4) | inferred |
| 78 | 0x7c2b44 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x4d, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x4d, 4) | inferred |
| 79 | 0x7c2b44 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x4d, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x4d, 4) | inferred |
| 80 | 0x7c2b44 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x4d, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x4d, 4) | inferred |
| 81 | 0x7c2b50 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 82 | 0x7c2b50 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x53, 4) | inferred |
| 83 | 0x7c2b50 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x53, 4) | inferred |
| 84 | 0x7c2b50 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x53, 4) | inferred |
| 85 | 0x7c2b50 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x53, 4) | inferred |
| 86 | 0x7c2b50 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x53, 4) | inferred |
| 87 | 0x7c2b50 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x53, 4) | inferred |
| 88 | 0x7c2b50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x53, 4) | inferred |
| 89 | 0x7c2b50 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x53, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x53, 4) | inferred |
| 90 | 0x7c2b50 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x53, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x53, 4) | inferred |
| 91 | 0x7c2b50 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x53, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x53, 4) | inferred |
| 92 | 0x7c2b50 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x53, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x53, 4) | inferred |
| 93 | 0x7c2b50 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x53, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x53, 4) | inferred |
| 94 | 0x7c2b50 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x53, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x53, 4) | inferred |
| 95 | 0x7c2b50 | (ram, 0xcd7624, 2) = indirect((ram, 0xcd7624, 2), (const, 0x53, 4)) | (ram, 0xcd7624, 2) | (ram, 0xcd7624, 2), (const, 0x53, 4) | inferred |
| 96 | 0x7c2b50 | (ram, 0xcd7626, 2) = indirect((ram, 0xcd7626, 2), (const, 0x53, 4)) | (ram, 0xcd7626, 2) | (ram, 0xcd7626, 2), (const, 0x53, 4) | inferred |
| 97 | 0x7c2b50 | (ram, 0xcd7628, 2) = indirect((ram, 0xcd7628, 2), (const, 0x53, 4)) | (ram, 0xcd7628, 2) | (ram, 0xcd7628, 2), (const, 0x53, 4) | inferred |
| 98 | 0x7c2b50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 99 | 0x7c2b50 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x53, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x53, 4) | inferred |
| 100 | 0x7c2b50 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x53, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x53, 4) | inferred |
| 101 | 0x7c2b50 | (ram, 0xdc4d04, 4) = indirect((ram, 0xdc4d04, 4), (const, 0x53, 4)) | (ram, 0xdc4d04, 4) | (ram, 0xdc4d04, 4), (const, 0x53, 4) | inferred |
| 102 | 0x7c2b50 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x53, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x53, 4) | inferred |
| 103 | 0x7c2b50 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x53, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x53, 4) | inferred |
| 104 | 0x7c2b50 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x53, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x53, 4) | inferred |
| 105 | 0x7c2b50 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x53, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x53, 4) | inferred |
| 106 | 0x7c2b50 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x53, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x53, 4) | inferred |
| 107 | 0x7c2b50 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x53, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x53, 4) | inferred |
| 108 | 0x7c2b50 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x53, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x53, 4) | inferred |
| 109 | 0x7c2b50 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x53, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x53, 4) | inferred |
| 110 | 0x7c2b50 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x53, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x53, 4) | inferred |
| 111 | 0x7c2b50 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x53, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x53, 4) | inferred |
| 112 | 0x7c2b50 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x53, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x53, 4) | inferred |
| 113 | 0x7c2b50 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x53, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x53, 4) | inferred |
| 114 | 0x7c2b50 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x53, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x53, 4) | inferred |
| 115 | 0x7c2b50 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x53, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x53, 4) | inferred |
| 116 | 0x7c2b50 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x53, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x53, 4) | inferred |
| 117 | 0x7c2b50 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x53, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x53, 4) | inferred |
| 118 | 0x7c2b50 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x53, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x53, 4) | inferred |
| 119 | 0x7c2b50 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x53, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x53, 4) | inferred |
| 120 | 0x7c2b5c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 121 | 0x7c2b5c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x59, 4) | inferred |
| 122 | 0x7c2b5c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x59, 4) | inferred |
| 123 | 0x7c2b5c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x59, 4) | inferred |
| 124 | 0x7c2b5c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x59, 4) | inferred |
| 125 | 0x7c2b5c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x59, 4) | inferred |
| 126 | 0x7c2b5c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x59, 4) | inferred |
| 127 | 0x7c2b5c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x59, 4) | inferred |
| 128 | 0x7c2b5c | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x59, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x59, 4) | inferred |
| 129 | 0x7c2b5c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x59, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x59, 4) | inferred |
| 130 | 0x7c2b5c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x59, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x59, 4) | inferred |
| 131 | 0x7c2b5c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x59, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x59, 4) | inferred |
| 132 | 0x7c2b5c | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x59, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x59, 4) | inferred |
| 133 | 0x7c2b5c | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x59, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x59, 4) | inferred |
| 134 | 0x7c2b5c | (ram, 0xcd7624, 2) = indirect((ram, 0xcd7624, 2), (const, 0x59, 4)) | (ram, 0xcd7624, 2) | (ram, 0xcd7624, 2), (const, 0x59, 4) | inferred |
| 135 | 0x7c2b5c | (ram, 0xcd7626, 2) = indirect((ram, 0xcd7626, 2), (const, 0x59, 4)) | (ram, 0xcd7626, 2) | (ram, 0xcd7626, 2), (const, 0x59, 4) | inferred |
| 136 | 0x7c2b5c | (ram, 0xcd7628, 2) = indirect((ram, 0xcd7628, 2), (const, 0x59, 4)) | (ram, 0xcd7628, 2) | (ram, 0xcd7628, 2), (const, 0x59, 4) | inferred |
| 137 | 0x7c2b5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 138 | 0x7c2b5c | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x59, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x59, 4) | inferred |
| 139 | 0x7c2b5c | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x59, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x59, 4) | inferred |
| 140 | 0x7c2b5c | (ram, 0xdc4d04, 4) = indirect((ram, 0xdc4d04, 4), (const, 0x59, 4)) | (ram, 0xdc4d04, 4) | (ram, 0xdc4d04, 4), (const, 0x59, 4) | inferred |
| 141 | 0x7c2b5c | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x59, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x59, 4) | inferred |
| 142 | 0x7c2b5c | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x59, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x59, 4) | inferred |
| 143 | 0x7c2b5c | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x59, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x59, 4) | inferred |
| 144 | 0x7c2b5c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x59, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x59, 4) | inferred |
| 145 | 0x7c2b5c | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x59, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x59, 4) | inferred |
| 146 | 0x7c2b5c | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x59, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x59, 4) | inferred |
| 147 | 0x7c2b5c | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x59, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x59, 4) | inferred |
| 148 | 0x7c2b5c | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x59, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x59, 4) | inferred |
| 149 | 0x7c2b5c | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x59, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x59, 4) | inferred |
| 150 | 0x7c2b5c | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x59, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x59, 4) | inferred |
| 151 | 0x7c2b5c | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x59, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x59, 4) | inferred |
| 152 | 0x7c2b5c | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x59, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x59, 4) | inferred |
| 153 | 0x7c2b5c | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x59, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x59, 4) | inferred |
| 154 | 0x7c2b5c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x59, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x59, 4) | inferred |
| 155 | 0x7c2b5c | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x59, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x59, 4) | inferred |
| 156 | 0x7c2b5c | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x59, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x59, 4) | inferred |
| 157 | 0x7c2b5c | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x59, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x59, 4) | inferred |
| 158 | 0x7c2b5c | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x59, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x59, 4) | inferred |
| 159 | 0x7c2b68 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 160 | 0x7c2b68 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x5d, 4) | inferred |
| 161 | 0x7c2b68 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x5d, 4) | inferred |
| 162 | 0x7c2b68 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5d, 4) | inferred |
| 163 | 0x7c2b68 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x5d, 4) | inferred |
| 164 | 0x7c2b68 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5d, 4) | inferred |
| 165 | 0x7c2b68 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x5d, 4) | inferred |
| 166 | 0x7c2b68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5d, 4) | inferred |
| 167 | 0x7c2b68 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x5d, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x5d, 4) | inferred |
| 168 | 0x7c2b68 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5d, 4) | inferred |
| 169 | 0x7c2b68 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x5d, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x5d, 4) | inferred |
| 170 | 0x7c2b68 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5d, 4) | inferred |
| 171 | 0x7c2b68 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x5d, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x5d, 4) | inferred |
| 172 | 0x7c2b68 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x5d, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x5d, 4) | inferred |
| 173 | 0x7c2b68 | (ram, 0xcd7624, 2) = indirect((ram, 0xcd7624, 2), (const, 0x5d, 4)) | (ram, 0xcd7624, 2) | (ram, 0xcd7624, 2), (const, 0x5d, 4) | inferred |
| 174 | 0x7c2b68 | (ram, 0xcd7626, 2) = indirect((ram, 0xcd7626, 2), (const, 0x5d, 4)) | (ram, 0xcd7626, 2) | (ram, 0xcd7626, 2), (const, 0x5d, 4) | inferred |
| 175 | 0x7c2b68 | (ram, 0xcd7628, 2) = indirect((ram, 0xcd7628, 2), (const, 0x5d, 4)) | (ram, 0xcd7628, 2) | (ram, 0xcd7628, 2), (const, 0x5d, 4) | inferred |
| 176 | 0x7c2b68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 177 | 0x7c2b68 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x5d, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x5d, 4) | inferred |
| 178 | 0x7c2b68 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x5d, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x5d, 4) | inferred |
| 179 | 0x7c2b68 | (ram, 0xdc4d04, 4) = indirect((ram, 0xdc4d04, 4), (const, 0x5d, 4)) | (ram, 0xdc4d04, 4) | (ram, 0xdc4d04, 4), (const, 0x5d, 4) | inferred |
| 180 | 0x7c2b68 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x5d, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x5d, 4) | inferred |
| 181 | 0x7c2b68 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x5d, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x5d, 4) | inferred |
| 182 | 0x7c2b68 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x5d, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x5d, 4) | inferred |
| 183 | 0x7c2b68 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x5d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x5d, 4) | inferred |
| 184 | 0x7c2b68 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x5d, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x5d, 4) | inferred |
| 185 | 0x7c2b68 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x5d, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x5d, 4) | inferred |
| 186 | 0x7c2b68 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x5d, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x5d, 4) | inferred |
| 187 | 0x7c2b68 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x5d, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x5d, 4) | inferred |
| 188 | 0x7c2b68 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x5d, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x5d, 4) | inferred |
| 189 | 0x7c2b68 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x5d, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x5d, 4) | inferred |
| 190 | 0x7c2b68 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x5d, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x5d, 4) | inferred |
| 191 | 0x7c2b68 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x5d, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x5d, 4) | inferred |
| 192 | 0x7c2b68 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x5d, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x5d, 4) | inferred |
| 193 | 0x7c2b68 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x5d, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x5d, 4) | inferred |
| 194 | 0x7c2b68 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x5d, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x5d, 4) | inferred |
| 195 | 0x7c2b68 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x5d, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x5d, 4) | inferred |
| 196 | 0x7c2b68 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x5d, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x5d, 4) | inferred |
| 197 | 0x7c2b68 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x5d, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x5d, 4) | inferred |
| 198 | 0x7c2b74 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 199 | 0x7c2b74 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x61, 4) | inferred |
| 200 | 0x7c2b74 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x61, 4) | inferred |
| 201 | 0x7c2b74 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x61, 4) | inferred |
| 202 | 0x7c2b74 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x61, 4) | inferred |
| 203 | 0x7c2b74 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x61, 4) | inferred |
| 204 | 0x7c2b74 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x61, 4) | inferred |
| 205 | 0x7c2b74 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x61, 4) | inferred |
| 206 | 0x7c2b74 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x61, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x61, 4) | inferred |
| 207 | 0x7c2b74 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x61, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x61, 4) | inferred |
| 208 | 0x7c2b74 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x61, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x61, 4) | inferred |
| 209 | 0x7c2b74 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x61, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x61, 4) | inferred |
| 210 | 0x7c2b74 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x61, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x61, 4) | inferred |
| 211 | 0x7c2b74 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x61, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x61, 4) | inferred |
| 212 | 0x7c2b74 | (ram, 0xcd7624, 2) = indirect((ram, 0xcd7624, 2), (const, 0x61, 4)) | (ram, 0xcd7624, 2) | (ram, 0xcd7624, 2), (const, 0x61, 4) | inferred |
| 213 | 0x7c2b74 | (ram, 0xcd7626, 2) = indirect((ram, 0xcd7626, 2), (const, 0x61, 4)) | (ram, 0xcd7626, 2) | (ram, 0xcd7626, 2), (const, 0x61, 4) | inferred |
| 214 | 0x7c2b74 | (ram, 0xcd7628, 2) = indirect((ram, 0xcd7628, 2), (const, 0x61, 4)) | (ram, 0xcd7628, 2) | (ram, 0xcd7628, 2), (const, 0x61, 4) | inferred |
| 215 | 0x7c2b74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 216 | 0x7c2b74 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x61, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x61, 4) | inferred |
| 217 | 0x7c2b74 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x61, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x61, 4) | inferred |
| 218 | 0x7c2b74 | (ram, 0xdc4d04, 4) = indirect((ram, 0xdc4d04, 4), (const, 0x61, 4)) | (ram, 0xdc4d04, 4) | (ram, 0xdc4d04, 4), (const, 0x61, 4) | inferred |
| 219 | 0x7c2b74 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x61, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x61, 4) | inferred |
| 220 | 0x7c2b74 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x61, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x61, 4) | inferred |
| 221 | 0x7c2b74 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x61, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x61, 4) | inferred |
| 222 | 0x7c2b74 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x61, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x61, 4) | inferred |
| 223 | 0x7c2b74 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x61, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x61, 4) | inferred |
| 224 | 0x7c2b74 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x61, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x61, 4) | inferred |
| 225 | 0x7c2b74 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x61, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x61, 4) | inferred |
| 226 | 0x7c2b74 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x61, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x61, 4) | inferred |
| 227 | 0x7c2b74 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x61, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x61, 4) | inferred |
| 228 | 0x7c2b74 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x61, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x61, 4) | inferred |
| 229 | 0x7c2b74 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x61, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x61, 4) | inferred |
| 230 | 0x7c2b74 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x61, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x61, 4) | inferred |
| 231 | 0x7c2b74 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x61, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x61, 4) | inferred |
| 232 | 0x7c2b74 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x61, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x61, 4) | inferred |
| 233 | 0x7c2b74 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x61, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x61, 4) | inferred |
| 234 | 0x7c2b74 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x61, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x61, 4) | inferred |
| 235 | 0x7c2b74 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x61, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x61, 4) | inferred |
| 236 | 0x7c2b74 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x61, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x61, 4) | inferred |
| 237 | 0x7c2b78 | (ram, 0x326f80, 8)() |  | (ram, 0x326f80, 8) | inferred |
| 238 | 0x7c2b78 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x63, 4) | inferred |
| 239 | 0x7c2b78 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x63, 4) | inferred |
| 240 | 0x7c2b78 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x63, 4) | inferred |
| 241 | 0x7c2b78 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x63, 4) | inferred |
| 242 | 0x7c2b78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x63, 4) | inferred |
| 243 | 0x7c2b78 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x63, 4) | inferred |
| 244 | 0x7c2b78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x63, 4) | inferred |
| 245 | 0x7c2b78 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x63, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x63, 4) | inferred |
| 246 | 0x7c2b78 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x63, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x63, 4) | inferred |
| 247 | 0x7c2b78 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x63, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x63, 4) | inferred |
| 248 | 0x7c2b78 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x63, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x63, 4) | inferred |
| 249 | 0x7c2b78 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x63, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x63, 4) | inferred |
| 250 | 0x7c2b78 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x63, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x63, 4) | inferred |
| 251 | 0x7c2b78 | (ram, 0xcd7624, 2) = indirect((ram, 0xcd7624, 2), (const, 0x63, 4)) | (ram, 0xcd7624, 2) | (ram, 0xcd7624, 2), (const, 0x63, 4) | inferred |
| 252 | 0x7c2b78 | (ram, 0xcd7626, 2) = indirect((ram, 0xcd7626, 2), (const, 0x63, 4)) | (ram, 0xcd7626, 2) | (ram, 0xcd7626, 2), (const, 0x63, 4) | inferred |
| 253 | 0x7c2b78 | (ram, 0xcd7628, 2) = indirect((ram, 0xcd7628, 2), (const, 0x63, 4)) | (ram, 0xcd7628, 2) | (ram, 0xcd7628, 2), (const, 0x63, 4) | inferred |
| 254 | 0x7c2b78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 255 | 0x7c2b78 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x63, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x63, 4) | inferred |
| 256 | 0x7c2b78 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x63, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x63, 4) | inferred |
| 257 | 0x7c2b78 | (ram, 0xdc4d04, 4) = indirect((ram, 0xdc4d04, 4), (const, 0x63, 4)) | (ram, 0xdc4d04, 4) | (ram, 0xdc4d04, 4), (const, 0x63, 4) | inferred |
| 258 | 0x7c2b78 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x63, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x63, 4) | inferred |
| 259 | 0x7c2b78 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x63, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x63, 4) | inferred |
| 260 | 0x7c2b78 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x63, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x63, 4) | inferred |
| 261 | 0x7c2b78 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x63, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x63, 4) | inferred |
| 262 | 0x7c2b78 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x63, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x63, 4) | inferred |
| 263 | 0x7c2b78 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x63, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x63, 4) | inferred |
| 264 | 0x7c2b78 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x63, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x63, 4) | inferred |
| 265 | 0x7c2b78 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x63, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x63, 4) | inferred |
| 266 | 0x7c2b78 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x63, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x63, 4) | inferred |
| 267 | 0x7c2b78 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x63, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x63, 4) | inferred |
| 268 | 0x7c2b78 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x63, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x63, 4) | inferred |
| 269 | 0x7c2b78 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x63, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x63, 4) | inferred |
| 270 | 0x7c2b78 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x63, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x63, 4) | inferred |
| 271 | 0x7c2b78 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x63, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x63, 4) | inferred |
| 272 | 0x7c2b78 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x63, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x63, 4) | inferred |
| 273 | 0x7c2b78 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x63, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x63, 4) | inferred |
| 274 | 0x7c2b78 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x63, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x63, 4) | inferred |
| 275 | 0x7c2b78 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x63, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x63, 4) | inferred |
| 276 | 0x7c2ba4 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 277 | 0x7c2bb4 | (unique, 0x51200, 4) = int_mult((register, 0x4040, 4), (const, 0x3c, 4)) | (unique, 0x51200, 4) | (register, 0x4040, 4), (const, 0x3c, 4) | inferred |
| 278 | 0x7c2bb4 | (unique, 0x51400, 4) = (register, 0x4050, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4050, 4), (unique, 0x51200, 4) | exact |
| 279 | 0x7c2bb4 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 280 | 0x7c2bb4 | (register, 0x4050, 4) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x4050, 4) | (ram, 0xcbbc1b, 1) | inferred |
| 281 | 0x7c2bb8 | (unique, 0x10000c82, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c82, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 282 | 0x7c2bb8 | (register, 0x5000, 4) = int_zext((ram, 0xcbbc1c, 2)) | (register, 0x5000, 4) | (ram, 0xcbbc1c, 2) | inferred |
| 283 | 0x7c2bb8 | (register, 0x5000, 4) = cast((unique, 0x10000c82, 4)) | (register, 0x5000, 4) | (unique, 0x10000c82, 4) | inferred |
| 284 | 0x7c2bbc | (unique, 0x100003cd, 4) = int2float((unique, 0x51400, 4)) | (unique, 0x100003cd, 4) | (unique, 0x51400, 4) | inferred |
| 285 | 0x7c2bc0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 286 | 0x7c2bc4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x100003cd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100003cd, 4) | inferred |
| 287 | 0x7c2bc8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc35c0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc35c0000, 4) | inferred |
| 288 | 0x7c2bcc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 289 | 0x7c2bd0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 290 | 0x7c2bd8 | (unique, 0x2800, 1) = int_sless((register, 0x4048, 4), (const, 0xdc, 4)) | (unique, 0x2800, 1) | (register, 0x4048, 4), (const, 0xdc, 4) | inferred |
| 291 | 0x7c2bd8 | if ((unique, 0x2800, 1)) goto (ram, 0x7c2ea4, 1) |  | (ram, 0x7c2ea4, 1), (unique, 0x2800, 1) | inferred |
| 292 | 0x7c2bf8 | (unique, 0x79a00, 4) = (const, 0xdc, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0xdc, 4), (register, 0x4048, 4) | exact |
| 293 | 0x7c2bfc | (unique, 0x177b00, 1) = float_lessequal((ram, 0xe21704, 4), (ram, 0xe21708, 4)) | (unique, 0x177b00, 1) | (ram, 0xe21704, 4), (ram, 0xe21708, 4) | inferred |
| 294 | 0x7c2bfc | if ((unique, 0x177b00, 1)) goto (ram, 0x7c2c00, 1) |  | (ram, 0x7c2c00, 1), (unique, 0x177b00, 1) | inferred |
| 295 | 0x7c2bfc | (unique, 0x10000c62, 4) = copy((ram, 0xe21708, 4)) | (unique, 0x10000c62, 4) | (ram, 0xe21708, 4) | inferred |
| 296 | 0x7c2bfc | (unique, 0x10000c66, 4) = copy((ram, 0xe21704, 4)) | (unique, 0x10000c66, 4) | (ram, 0xe21704, 4) | inferred |
| 297 | 0x7c2c00 | (unique, 0x1000028b, 4) = int2float((unique, 0x79a00, 4)) | (unique, 0x1000028b, 4) | (unique, 0x79a00, 4) | inferred |
| 298 | 0x7c2c00 | (register, 0x5000, 4) = phi((unique, 0x10000c66, 4), (unique, 0x10000c62, 4)) | (register, 0x5000, 4) | (unique, 0x10000c66, 4), (unique, 0x10000c62, 4) | inferred |
| 299 | 0x7c2c04 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000028b, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000028b, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x7c2c04 | (register, 0x5000, 4) = float_sub((unique, 0x1000028b, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (unique, 0x1000028b, 4), (unique, 0x190f00, 4) | inferred |
| 301 | 0x7c2c08 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 302 | 0x7c2c10 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4098, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4098, 4) | inferred |
| 303 | 0x7c2c10 | if ((unique, 0x2400, 1)) goto (ram, 0x7c2ea4, 1) |  | (ram, 0x7c2ea4, 1), (unique, 0x2400, 1) | inferred |
| 304 | 0x7c2c2c | (unique, 0x10000737, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000737, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 305 | 0x7c2c2c | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000737, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7c2c2c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000076f, 8), (const, 0x8, 8) | inferred |
| 307 | 0x7c2c30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 308 | 0x7c2c34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 309 | 0x7c2c38 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 310 | 0x7c2c3c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 311 | 0x7c2c40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 312 | 0x7c2c40 | (unique, 0x3b500, 8) = phi((unique, 0x10000c2a, 8), (unique, 0x10000c32, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c2a, 8), (unique, 0x10000c32, 8) | inferred |
| 313 | 0x7c2c40 | (unique, 0x10000c2a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c2a, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x7c2c40 | (unique, 0x10000c32, 8) = copy((unique, 0x10000c86, 8)) | (unique, 0x10000c32, 8) | (unique, 0x10000c86, 8) | inferred |
| 315 | 0x7c2c40 | (unique, 0x10000c86, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c86, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x7c2c44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b2a, 8) | exact |
| 317 | 0x7c2c44 | (unique, 0x10000960, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000960, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7c2c44 | (unique, 0x10000a5a, 8) = ptrsub((unique, 0x10000960, 8), (const, 0x0, 8)) | (unique, 0x10000a5a, 8) | (unique, 0x10000960, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7c2c44 | (unique, 0x10000b2a, 8) = ptrsub((unique, 0x10000a5a, 8), (const, 0x0, 8)) | (unique, 0x10000b2a, 8) | (unique, 0x10000a5a, 8), (const, 0x0, 8) | inferred |
| 320 | 0x7c2c4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 321 | 0x7c2c50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 322 | 0x7c2c54 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 323 | 0x7c2c5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x7c2c5c | (unique, 0x10000968, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000968, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 325 | 0x7c2c5c | (unique, 0x10000a62, 8) = ptrsub((unique, 0x10000968, 8), (const, 0x0, 8)) | (unique, 0x10000a62, 8) | (unique, 0x10000968, 8), (const, 0x0, 8) | inferred |
| 326 | 0x7c2c5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a62, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a62, 8), (const, 0x4, 8) | inferred |
| 327 | 0x7c2c6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 328 | 0x7c2c70 | (stack, 0xffffffffffffff38, 8) = piece((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 329 | 0x7c2c70 | (stack, 0xffffffffffffff3c, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff3c, 4) | (register, 0x5000, 4) | inferred |
| 330 | 0x7c2c70 | (stack, 0xffffffffffffff38, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4) | inferred |
| 331 | 0x7c2c74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x7c2c74 | (unique, 0x10000978, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000978, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7c2c74 | (unique, 0x10000a72, 8) = ptrsub((unique, 0x10000978, 8), (const, 0x0, 8)) | (unique, 0x10000a72, 8) | (unique, 0x10000978, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7c2c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a72, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a72, 8), (const, 0x8, 8) | inferred |
| 335 | 0x7c2c7c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 336 | 0x7c2c84 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 337 | 0x7c2c84 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x16c, 4) | inferred |
| 338 | 0x7c2c84 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x16c, 4) | inferred |
| 339 | 0x7c2c84 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x16c, 4) | inferred |
| 340 | 0x7c2c84 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x16c, 4) | inferred |
| 341 | 0x7c2c84 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x16c, 4) | inferred |
| 342 | 0x7c2c84 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x16c, 4) | inferred |
| 343 | 0x7c2c84 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x16c, 4) | inferred |
| 344 | 0x7c2c84 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x16c, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x16c, 4) | inferred |
| 345 | 0x7c2c84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16c, 4) | inferred |
| 346 | 0x7c2c84 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x16c, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x16c, 4) | inferred |
| 347 | 0x7c2c84 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x16c, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x16c, 4) | inferred |
| 348 | 0x7c2c84 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x16c, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x16c, 4) | inferred |
| 349 | 0x7c2c84 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x16c, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x16c, 4) | inferred |
| 350 | 0x7c2c84 | (ram, 0xcd7624, 2) = indirect((ram, 0xcd7624, 2), (const, 0x16c, 4)) | (ram, 0xcd7624, 2) | (ram, 0xcd7624, 2), (const, 0x16c, 4) | inferred |
| 351 | 0x7c2c84 | (ram, 0xcd7626, 2) = indirect((ram, 0xcd7626, 2), (const, 0x16c, 4)) | (ram, 0xcd7626, 2) | (ram, 0xcd7626, 2), (const, 0x16c, 4) | inferred |
| 352 | 0x7c2c84 | (ram, 0xcd7628, 2) = indirect((ram, 0xcd7628, 2), (const, 0x16c, 4)) | (ram, 0xcd7628, 2) | (ram, 0xcd7628, 2), (const, 0x16c, 4) | inferred |
| 353 | 0x7c2c84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 354 | 0x7c2c84 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x16c, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x16c, 4) | inferred |
| 355 | 0x7c2c84 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x16c, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x16c, 4) | inferred |
| 356 | 0x7c2c84 | (ram, 0xdc4d04, 4) = indirect((ram, 0xdc4d04, 4), (const, 0x16c, 4)) | (ram, 0xdc4d04, 4) | (ram, 0xdc4d04, 4), (const, 0x16c, 4) | inferred |
| 357 | 0x7c2c84 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x16c, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x16c, 4) | inferred |
| 358 | 0x7c2c84 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x16c, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x16c, 4) | inferred |
| 359 | 0x7c2c84 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x16c, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x16c, 4) | inferred |
| 360 | 0x7c2c84 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x16c, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x16c, 4) | inferred |
| 361 | 0x7c2c84 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x16c, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x16c, 4) | inferred |
| 362 | 0x7c2c84 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x16c, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x16c, 4) | inferred |
| 363 | 0x7c2c84 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x16c, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x16c, 4) | inferred |
| 364 | 0x7c2c84 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x16c, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x16c, 4) | inferred |
| 365 | 0x7c2c84 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x16c, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x16c, 4) | inferred |
| 366 | 0x7c2c84 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x16c, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x16c, 4) | inferred |
| 367 | 0x7c2c84 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x16c, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x16c, 4) | inferred |
| 368 | 0x7c2c84 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x16c, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x16c, 4) | inferred |
| 369 | 0x7c2c84 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x16c, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x16c, 4) | inferred |
| 370 | 0x7c2c84 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x16c, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x16c, 4) | inferred |
| 371 | 0x7c2c84 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x16c, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x16c, 4) | inferred |
| 372 | 0x7c2c84 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x16c, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x16c, 4) | inferred |
| 373 | 0x7c2c84 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x16c, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x16c, 4) | inferred |
| 374 | 0x7c2c84 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x16c, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x16c, 4) | inferred |
| 375 | 0x7c2c88 | if ((register, 0x4000, 1)) goto (ram, 0x7c2e98, 1) |  | (ram, 0x7c2e98, 1), (register, 0x4000, 1) | inferred |
| 376 | 0x7c2ca4 | (register, 0x5000, 4) = int2float((unique, 0x100006aa, 4)) | (register, 0x5000, 4) | (unique, 0x100006aa, 4) | inferred |
| 377 | 0x7c2ca4 | (unique, 0x100006aa, 4) = int_zext((ram, 0xcbbc19, 1)) | (unique, 0x100006aa, 4) | (ram, 0xcbbc19, 1) | inferred |
| 378 | 0x7c2ca8 | (register, 0x5180, 4) = float_div((register, 0x5000, 4), (const, 0x41f80000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x41f80000, 4) | inferred |
| 379 | 0x7c2cac | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 380 | 0x7c2cac | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x18b, 4) | inferred |
| 381 | 0x7c2cac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x18b, 4) | inferred |
| 382 | 0x7c2cac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x18b, 4) | inferred |
| 383 | 0x7c2cac | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x18b, 4) | inferred |
| 384 | 0x7c2cac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x18b, 4) | inferred |
| 385 | 0x7c2cac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x18b, 4) | inferred |
| 386 | 0x7c2cac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x18b, 4) | inferred |
| 387 | 0x7c2cac | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x18b, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x18b, 4) | inferred |
| 388 | 0x7c2cac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18b, 4) | inferred |
| 389 | 0x7c2cac | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x18b, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x18b, 4) | inferred |
| 390 | 0x7c2cac | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x18b, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x18b, 4) | inferred |
| 391 | 0x7c2cac | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x18b, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x18b, 4) | inferred |
| 392 | 0x7c2cac | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x18b, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x18b, 4) | inferred |
| 393 | 0x7c2cac | (ram, 0xcd7624, 2) = indirect((ram, 0xcd7624, 2), (const, 0x18b, 4)) | (ram, 0xcd7624, 2) | (ram, 0xcd7624, 2), (const, 0x18b, 4) | inferred |
| 394 | 0x7c2cac | (ram, 0xcd7626, 2) = indirect((ram, 0xcd7626, 2), (const, 0x18b, 4)) | (ram, 0xcd7626, 2) | (ram, 0xcd7626, 2), (const, 0x18b, 4) | inferred |
| 395 | 0x7c2cac | (ram, 0xcd7628, 2) = indirect((ram, 0xcd7628, 2), (const, 0x18b, 4)) | (ram, 0xcd7628, 2) | (ram, 0xcd7628, 2), (const, 0x18b, 4) | inferred |
| 396 | 0x7c2cac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18b, 4) | inferred |
| 397 | 0x7c2cac | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x18b, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x18b, 4) | inferred |
| 398 | 0x7c2cac | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x18b, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x18b, 4) | inferred |
| 399 | 0x7c2cac | (ram, 0xdc4d04, 4) = indirect((ram, 0xdc4d04, 4), (const, 0x18b, 4)) | (ram, 0xdc4d04, 4) | (ram, 0xdc4d04, 4), (const, 0x18b, 4) | inferred |
| 400 | 0x7c2cac | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x18b, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x18b, 4) | inferred |
| 401 | 0x7c2cac | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x18b, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x18b, 4) | inferred |
| 402 | 0x7c2cac | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x18b, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x18b, 4) | inferred |
| 403 | 0x7c2cac | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x18b, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x18b, 4) | inferred |
| 404 | 0x7c2cac | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x18b, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x18b, 4) | inferred |
| 405 | 0x7c2cac | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x18b, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x18b, 4) | inferred |
| 406 | 0x7c2cac | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x18b, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x18b, 4) | inferred |
| 407 | 0x7c2cac | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x18b, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x18b, 4) | inferred |
| 408 | 0x7c2cac | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x18b, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x18b, 4) | inferred |
| 409 | 0x7c2cac | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x18b, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x18b, 4) | inferred |
| 410 | 0x7c2cac | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x18b, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x18b, 4) | inferred |
| 411 | 0x7c2cac | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x18b, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x18b, 4) | inferred |
| 412 | 0x7c2cac | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x18b, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x18b, 4) | inferred |
| 413 | 0x7c2cac | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x18b, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x18b, 4) | inferred |
| 414 | 0x7c2cac | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x18b, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x18b, 4) | inferred |
| 415 | 0x7c2cac | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x18b, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x18b, 4) | inferred |
| 416 | 0x7c2cac | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x18b, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x18b, 4) | inferred |
| 417 | 0x7c2cac | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x18b, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x18b, 4) | inferred |
| 418 | 0x7c2cb8 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 419 | 0x7c2cb8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x18f, 4) | inferred |
| 420 | 0x7c2cb8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x18f, 4) | inferred |
| 421 | 0x7c2cb8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x18f, 4) | inferred |
| 422 | 0x7c2cb8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x18f, 4) | inferred |
| 423 | 0x7c2cb8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x18f, 4) | inferred |
| 424 | 0x7c2cb8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x18f, 4) | inferred |
| 425 | 0x7c2cb8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x18f, 4) | inferred |
| 426 | 0x7c2cb8 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x18f, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x18f, 4) | inferred |
| 427 | 0x7c2cb8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18f, 4) | inferred |
| 428 | 0x7c2cb8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x18f, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x18f, 4) | inferred |
| 429 | 0x7c2cb8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x18f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x18f, 4) | inferred |
| 430 | 0x7c2cb8 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x18f, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x18f, 4) | inferred |
| 431 | 0x7c2cb8 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x18f, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x18f, 4) | inferred |
| 432 | 0x7c2cb8 | (ram, 0xcd7624, 2) = indirect((ram, 0xcd7624, 2), (const, 0x18f, 4)) | (ram, 0xcd7624, 2) | (ram, 0xcd7624, 2), (const, 0x18f, 4) | inferred |
| 433 | 0x7c2cb8 | (ram, 0xcd7626, 2) = indirect((ram, 0xcd7626, 2), (const, 0x18f, 4)) | (ram, 0xcd7626, 2) | (ram, 0xcd7626, 2), (const, 0x18f, 4) | inferred |
| 434 | 0x7c2cb8 | (ram, 0xcd7628, 2) = indirect((ram, 0xcd7628, 2), (const, 0x18f, 4)) | (ram, 0xcd7628, 2) | (ram, 0xcd7628, 2), (const, 0x18f, 4) | inferred |
| 435 | 0x7c2cb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 436 | 0x7c2cb8 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x18f, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x18f, 4) | inferred |
| 437 | 0x7c2cb8 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x18f, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x18f, 4) | inferred |
| 438 | 0x7c2cb8 | (ram, 0xdc4d04, 4) = indirect((ram, 0xdc4d04, 4), (const, 0x18f, 4)) | (ram, 0xdc4d04, 4) | (ram, 0xdc4d04, 4), (const, 0x18f, 4) | inferred |
| 439 | 0x7c2cb8 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x18f, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x18f, 4) | inferred |
| 440 | 0x7c2cb8 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x18f, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x18f, 4) | inferred |
| 441 | 0x7c2cb8 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x18f, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x18f, 4) | inferred |
| 442 | 0x7c2cb8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x18f, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x18f, 4) | inferred |
| 443 | 0x7c2cb8 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x18f, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x18f, 4) | inferred |
| 444 | 0x7c2cb8 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x18f, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x18f, 4) | inferred |
| 445 | 0x7c2cb8 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x18f, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x18f, 4) | inferred |
| 446 | 0x7c2cb8 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x18f, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x18f, 4) | inferred |
| 447 | 0x7c2cb8 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x18f, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x18f, 4) | inferred |
| 448 | 0x7c2cb8 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x18f, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x18f, 4) | inferred |
| 449 | 0x7c2cb8 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x18f, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x18f, 4) | inferred |
| 450 | 0x7c2cb8 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x18f, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x18f, 4) | inferred |
| 451 | 0x7c2cb8 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x18f, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x18f, 4) | inferred |
| 452 | 0x7c2cb8 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x18f, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x18f, 4) | inferred |
| 453 | 0x7c2cb8 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x18f, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x18f, 4) | inferred |
| 454 | 0x7c2cb8 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x18f, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x18f, 4) | inferred |
| 455 | 0x7c2cb8 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x18f, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x18f, 4) | inferred |
| 456 | 0x7c2cb8 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x18f, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x18f, 4) | inferred |
| 457 | 0x7c2cc4 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 458 | 0x7c2cc4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x193, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x193, 4) | inferred |
| 459 | 0x7c2cc4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x193, 4) | inferred |
| 460 | 0x7c2cc4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x193, 4) | inferred |
| 461 | 0x7c2cc4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x193, 4) | inferred |
| 462 | 0x7c2cc4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x193, 4) | inferred |
| 463 | 0x7c2cc4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x193, 4) | inferred |
| 464 | 0x7c2cc4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x193, 4) | inferred |
| 465 | 0x7c2cc4 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x193, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x193, 4) | inferred |
| 466 | 0x7c2cc4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x193, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x193, 4) | inferred |
| 467 | 0x7c2cc4 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x193, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x193, 4) | inferred |
| 468 | 0x7c2cc4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x193, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x193, 4) | inferred |
| 469 | 0x7c2cc4 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x193, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x193, 4) | inferred |
| 470 | 0x7c2cc4 | (ram, 0xcbbc1c, 2) = indirect((ram, 0xcbbc1c, 2), (const, 0x193, 4)) | (ram, 0xcbbc1c, 2) | (ram, 0xcbbc1c, 2), (const, 0x193, 4) | inferred |
| 471 | 0x7c2cc4 | (ram, 0xcd7624, 2) = indirect((ram, 0xcd7624, 2), (const, 0x193, 4)) | (ram, 0xcd7624, 2) | (ram, 0xcd7624, 2), (const, 0x193, 4) | inferred |
| 472 | 0x7c2cc4 | (ram, 0xcd7626, 2) = indirect((ram, 0xcd7626, 2), (const, 0x193, 4)) | (ram, 0xcd7626, 2) | (ram, 0xcd7626, 2), (const, 0x193, 4) | inferred |
| 473 | 0x7c2cc4 | (ram, 0xcd7628, 2) = indirect((ram, 0xcd7628, 2), (const, 0x193, 4)) | (ram, 0xcd7628, 2) | (ram, 0xcd7628, 2), (const, 0x193, 4) | inferred |
| 474 | 0x7c2cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x193, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x193, 4) | inferred |
| 475 | 0x7c2cc4 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x193, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x193, 4) | inferred |
| 476 | 0x7c2cc4 | (ram, 0xdc4ce8, 8) = indirect((ram, 0xdc4ce8, 8), (const, 0x193, 4)) | (ram, 0xdc4ce8, 8) | (ram, 0xdc4ce8, 8), (const, 0x193, 4) | inferred |
| 477 | 0x7c2cc4 | (ram, 0xdc4d04, 4) = indirect((ram, 0xdc4d04, 4), (const, 0x193, 4)) | (ram, 0xdc4d04, 4) | (ram, 0xdc4d04, 4), (const, 0x193, 4) | inferred |
| 478 | 0x7c2cc4 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x193, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x193, 4) | inferred |
| 479 | 0x7c2cc4 | (ram, 0xdc6a28, 8) = indirect((ram, 0xdc6a28, 8), (const, 0x193, 4)) | (ram, 0xdc6a28, 8) | (ram, 0xdc6a28, 8), (const, 0x193, 4) | inferred |
| 480 | 0x7c2cc4 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x193, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x193, 4) | inferred |
| 481 | 0x7c2cc4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x193, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x193, 4) | inferred |
| 482 | 0x7c2cc4 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x193, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x193, 4) | inferred |
| 483 | 0x7c2cc4 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x193, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x193, 4) | inferred |
| 484 | 0x7c2cc4 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x193, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x193, 4) | inferred |
| 485 | 0x7c2cc4 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x193, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x193, 4) | inferred |
| 486 | 0x7c2cc4 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x193, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x193, 4) | inferred |
| 487 | 0x7c2cc4 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x193, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x193, 4) | inferred |
| 488 | 0x7c2cc4 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x193, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x193, 4) | inferred |
| 489 | 0x7c2cc4 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x193, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x193, 4) | inferred |
| 490 | 0x7c2cc4 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x193, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x193, 4) | inferred |
| 491 | 0x7c2cc4 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x193, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x193, 4) | inferred |
| 492 | 0x7c2cc4 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x193, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x193, 4) | inferred |
| 493 | 0x7c2cc4 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x193, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x193, 4) | inferred |
| 494 | 0x7c2cc4 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x193, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x193, 4) | inferred |
| 495 | 0x7c2cc4 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x193, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x193, 4) | inferred |
| 496 | 0x7c2cf8 | (unique, 0x10000c8e, 4) = (const, 0x10a, 4)((ram, 0x98dff8, 4)) | (unique, 0x10000c8e, 4) | (const, 0x10a, 4), (ram, 0x98dff8, 4) | inferred |
| 497 | 0x7c2cf8 | (register, 0x5080, 4) = cast((unique, 0x10000c8e, 4)) | (register, 0x5080, 4) | (unique, 0x10000c8e, 4) | inferred |
| 498 | 0x7c2cfc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x40000000, 4) | inferred |
| 499 | 0x7c2cfc | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x40800000, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x40800000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 64 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x7c2af8\n0x7c2b2c"]
    BB1["Block 1\n0x7c36d0\n0x7c36fc"]
    BB2["Block 2\n0x7c2b30\n0x7c2bd8"]
    BB3["Block 3\n0x7c2bdc\n0x7c2bfc"]
    BB4["Block 4\n0x7c2bfc\n0x7c2bfc"]
    BB5["Block 5\n0x7c2c00\n0x7c2c10"]
    BB6["Block 6\n0x7c2c14\n0x7c2c40"]
    BB7["Block 7\n0x7c2c40\n0x7c2c40"]
    BB8["Block 8\n0x7c2c40\n0x7c2c88"]
    BB9["Block 9\n0x7c2c8c\n0x7c2e94"]
    BB10["Block 10\n0x7c2e98\n0x7c2ea0"]
    BB11["Block 11\n0x7c2ea4\n0x7c2eac"]
    BB12["Block 12\n0x7c2eb0\n0x7c2eb8"]
    BB13["Block 13\n0x7c2ec4\n0x7c2ecc"]
    BB14["Block 14\n0x7c2ef0\n0x7c2f1c"]
    BB15["Block 15\n0x7c2ed0\n0x7c2ee8"]
    BB16["Block 16\n0x7c2f1c\n0x7c2f1c"]
    BB17["Block 17\n0x7c2ebc\n0x7c2ec0"]
    BB18["Block 18\n0x7c2f20\n0x7c2f4c"]
    BB19["Block 19\n0x7c2f4c\n0x7c2f4c"]
    BB20["Block 20\n0x7c2f50\n0x7c2fd8"]
    BB21["Block 21\n0x7c2fdc\n0x7c2fec"]
    BB22["Block 22\n0x7c2ff0\n0x7c2ff4"]
    BB23["Block 23\n0x7c2ff8\n0x7c3018"]
    BB24["Block 24\n0x7c3018\n0x7c3018"]
    BB25["Block 25\n0x7c3018\n0x7c3070"]
    BB26["Block 26\n0x7c3074\n0x7c30dc"]
    BB27["Block 27\n0x7c30e0\n0x7c30e8"]
    BB28["Block 28\n0x7c30ec\n0x7c3108"]
    BB29["Block 29\n0x7c3108\n0x7c3108"]
    BB30["Block 30\n0x7c3108\n0x7c3158"]
    BB31["Block 31\n0x7c315c\n0x7c31c0"]
    BB32["Block 32\n0x7c31c4\n0x7c31c8"]
    BB33["Block 33\n0x7c31cc\n0x7c325c"]
    BB34["Block 34\n0x7c328c\n0x7c328c"]
    BB35["Block 35\n0x7c3260\n0x7c3280"]
    BB36["Block 36\n0x7c3280\n0x7c3280"]
    BB37["Block 37\n0x7c3284\n0x7c3288"]
    BB38["Block 38\n0x7c3290\n0x7c32d4"]
    BB39["Block 39\n0x7c32e0\n0x7c32e8"]
    BB40["Block 40\n0x7c32e8\n0x7c32e8"]
    BB41["Block 41\n0x7c32e8\n0x7c3338"]
    BB42["Block 42\n0x7c333c\n0x7c3374"]
    BB43["Block 43\n0x7c3378\n0x7c337c"]
    BB44["Block 44\n0x7c3380\n0x7c3394"]
    BB45["Block 45\n0x7c3398\n0x7c33e4"]
    BB46["Block 46\n0x7c33e8\n0x7c3400"]
    BB47["Block 47\n0x7c3400\n0x7c3400"]
    BB48["Block 48\n0x7c3400\n0x7c3444"]
    BB49["Block 49\n0x7c3448\n0x7c349c"]
    BB50["Block 50\n0x7c34a0\n0x7c34a8"]
    BB51["Block 51\n0x7c34ac\n0x7c34ac"]
    BB52["Block 52\n0x7c34b0\n0x7c34d8"]
    BB53["Block 53\n0x7c34dc\n0x7c34ec"]
    BB54["Block 54\n0x7c34f0\n0x7c3504"]
    BB55["Block 55\n0x7c3508\n0x7c3518"]
    BB56["Block 56\n0x7c351c\n0x7c3530"]
    BB57["Block 57\n0x7c3534\n0x7c3548"]
    BB58["Block 58\n0x7c354c\n0x7c358c"]
    BB59["Block 59\n0x7c358c\n0x7c358c"]
    BB60["Block 60\n0x7c358c\n0x7c36b4"]
    BB61["Block 61\n0x7c36b8\n0x7c36cc"]
    BB62["Block 62\n0x7c36d0\n0x7c36fc"]
    BB63["Block 63\n0x7c32d8\n0x7c32dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB62
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB33
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB21
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB63
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB52
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB46
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB62
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB62
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB62
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB62
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB63 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c2af8 | 0x7c2b2c | 0 | 2 |
| 1 | 0x7c36d0 | 0x7c36fc | 1 | 0 |
| 2 | 0x7c2b30 | 0x7c2bd8 | 1 | 2 |
| 3 | 0x7c2bdc | 0x7c2bfc | 1 | 2 |
| 4 | 0x7c2bfc | 0x7c2bfc | 1 | 1 |
| 5 | 0x7c2c00 | 0x7c2c10 | 2 | 2 |
| 6 | 0x7c2c14 | 0x7c2c40 | 1 | 2 |
| 7 | 0x7c2c40 | 0x7c2c40 | 1 | 1 |
| 8 | 0x7c2c40 | 0x7c2c88 | 2 | 2 |
| 9 | 0x7c2c8c | 0x7c2e94 | 1 | 1 |
| 10 | 0x7c2e98 | 0x7c2ea0 | 2 | 1 |
| 11 | 0x7c2ea4 | 0x7c2eac | 3 | 2 |
| 12 | 0x7c2eb0 | 0x7c2eb8 | 1 | 2 |
| 13 | 0x7c2ec4 | 0x7c2ecc | 1 | 2 |
| 14 | 0x7c2ef0 | 0x7c2f1c | 1 | 1 |
| 15 | 0x7c2ed0 | 0x7c2ee8 | 1 | 1 |
| 16 | 0x7c2f1c | 0x7c2f1c | 2 | 2 |
| 17 | 0x7c2ebc | 0x7c2ec0 | 1 | 1 |
| 18 | 0x7c2f20 | 0x7c2f4c | 2 | 2 |
| 19 | 0x7c2f4c | 0x7c2f4c | 1 | 1 |
| 20 | 0x7c2f50 | 0x7c2fd8 | 2 | 1 |
| 21 | 0x7c2fdc | 0x7c2fec | 2 | 2 |
| 22 | 0x7c2ff0 | 0x7c2ff4 | 1 | 1 |
| 23 | 0x7c2ff8 | 0x7c3018 | 2 | 2 |
| 24 | 0x7c3018 | 0x7c3018 | 1 | 1 |
| 25 | 0x7c3018 | 0x7c3070 | 2 | 2 |
| 26 | 0x7c3074 | 0x7c30dc | 1 | 1 |
| 27 | 0x7c30e0 | 0x7c30e8 | 2 | 2 |
| 28 | 0x7c30ec | 0x7c3108 | 1 | 2 |
| 29 | 0x7c3108 | 0x7c3108 | 1 | 1 |
| 30 | 0x7c3108 | 0x7c3158 | 2 | 2 |
| 31 | 0x7c315c | 0x7c31c0 | 1 | 1 |
| 32 | 0x7c31c4 | 0x7c31c8 | 2 | 1 |
| 33 | 0x7c31cc | 0x7c325c | 3 | 2 |
| 34 | 0x7c328c | 0x7c328c | 1 | 1 |
| 35 | 0x7c3260 | 0x7c3280 | 1 | 2 |
| 36 | 0x7c3280 | 0x7c3280 | 1 | 1 |
| 37 | 0x7c3284 | 0x7c3288 | 2 | 1 |
| 38 | 0x7c3290 | 0x7c32d4 | 2 | 1 |
| 39 | 0x7c32e0 | 0x7c32e8 | 2 | 2 |
| 40 | 0x7c32e8 | 0x7c32e8 | 1 | 1 |
| 41 | 0x7c32e8 | 0x7c3338 | 2 | 2 |
| 42 | 0x7c333c | 0x7c3374 | 1 | 1 |
| 43 | 0x7c3378 | 0x7c337c | 2 | 2 |
| 44 | 0x7c3380 | 0x7c3394 | 1 | 2 |
| 45 | 0x7c3398 | 0x7c33e4 | 1 | 1 |
| 46 | 0x7c33e8 | 0x7c3400 | 2 | 2 |
| 47 | 0x7c3400 | 0x7c3400 | 1 | 1 |
| 48 | 0x7c3400 | 0x7c3444 | 2 | 2 |
| 49 | 0x7c3448 | 0x7c349c | 1 | 1 |
| 50 | 0x7c34a0 | 0x7c34a8 | 2 | 2 |
| 51 | 0x7c34ac | 0x7c34ac | 1 | 1 |
| 52 | 0x7c34b0 | 0x7c34d8 | 2 | 2 |
| 53 | 0x7c34dc | 0x7c34ec | 1 | 2 |
| 54 | 0x7c34f0 | 0x7c3504 | 1 | 2 |
| 55 | 0x7c3508 | 0x7c3518 | 1 | 2 |
| 56 | 0x7c351c | 0x7c3530 | 1 | 2 |
| 57 | 0x7c3534 | 0x7c3548 | 1 | 2 |
| 58 | 0x7c354c | 0x7c358c | 1 | 2 |
| 59 | 0x7c358c | 0x7c358c | 1 | 1 |
| 60 | 0x7c358c | 0x7c36b4 | 2 | 2 |
| 61 | 0x7c36b8 | 0x7c36cc | 1 | 1 |
| 62 | 0x7c36d0 | 0x7c36fc | 8 | 0 |
| 63 | 0x7c32d8 | 0x7c32dc | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x7c2af8\n0x7c2b2f"]
    BB1["Block 1\n0x7c2b30\n0x7c2bdb"]
    BB2["Block 2\n0x7c2bdc\n0x7c2c13"]
    BB3["Block 3\n0x7c2c14\n0x7c2c8b"]
    BB4["Block 4\n0x7c2c8c\n0x7c2e97"]
    BB5["Block 5\n0x7c2e98\n0x7c2ea3"]
    BB6["Block 6\n0x7c2ea4\n0x7c2eaf"]
    BB7["Block 7\n0x7c2eb0\n0x7c2ebb"]
    BB8["Block 8\n0x7c2ebc\n0x7c2ec3"]
    BB9["Block 9\n0x7c2ec4\n0x7c2ecf"]
    BB10["Block 10\n0x7c2ed0\n0x7c2eeb"]
    BB11["Block 11\n0x7c2eec\n0x7c2eef"]
    BB12["Block 12\n0x7c2ef0\n0x7c2f1f"]
    BB13["Block 13\n0x7c2f20\n0x7c2fdb"]
    BB14["Block 14\n0x7c2fdc\n0x7c2fef"]
    BB15["Block 15\n0x7c2ff0\n0x7c2ff7"]
    BB16["Block 16\n0x7c2ff8\n0x7c3073"]
    BB17["Block 17\n0x7c3074\n0x7c30df"]
    BB18["Block 18\n0x7c30e0\n0x7c30eb"]
    BB19["Block 19\n0x7c30ec\n0x7c315b"]
    BB20["Block 20\n0x7c315c\n0x7c31c3"]
    BB21["Block 21\n0x7c31c4\n0x7c31cb"]
    BB22["Block 22\n0x7c31cc\n0x7c325f"]
    BB23["Block 23\n0x7c3260\n0x7c328b"]
    BB24["Block 24\n0x7c328c\n0x7c328f"]
    BB25["Block 25\n0x7c3290\n0x7c32d7"]
    BB26["Block 26\n0x7c32d8\n0x7c32df"]
    BB27["Block 27\n0x7c32e0\n0x7c333b"]
    BB28["Block 28\n0x7c333c\n0x7c3377"]
    BB29["Block 29\n0x7c3378\n0x7c337f"]
    BB30["Block 30\n0x7c3380\n0x7c3397"]
    BB31["Block 31\n0x7c3398\n0x7c33e7"]
    BB32["Block 32\n0x7c33e8\n0x7c3447"]
    BB33["Block 33\n0x7c3448\n0x7c349f"]
    BB34["Block 34\n0x7c34a0\n0x7c34ab"]
    BB35["Block 35\n0x7c34ac\n0x7c34af"]
    BB36["Block 36\n0x7c34b0\n0x7c34db"]
    BB37["Block 37\n0x7c34dc\n0x7c34ef"]
    BB38["Block 38\n0x7c34f0\n0x7c3507"]
    BB39["Block 39\n0x7c3508\n0x7c351b"]
    BB40["Block 40\n0x7c351c\n0x7c3533"]
    BB41["Block 41\n0x7c3534\n0x7c354b"]
    BB42["Block 42\n0x7c354c\n0x7c36b7"]
    BB43["Block 43\n0x7c36b8\n0x7c36cf"]
    BB44["Block 44\n0x7c36d0\n0x7c36ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB44
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB26
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB32
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c2af8 | 0x7c2b2f | 14 |
| 1 | 0x7c2b30 | 0x7c2bdb | 43 |
| 2 | 0x7c2bdc | 0x7c2c13 | 14 |
| 3 | 0x7c2c14 | 0x7c2c8b | 30 |
| 4 | 0x7c2c8c | 0x7c2e97 | 131 |
| 5 | 0x7c2e98 | 0x7c2ea3 | 3 |
| 6 | 0x7c2ea4 | 0x7c2eaf | 3 |
| 7 | 0x7c2eb0 | 0x7c2ebb | 3 |
| 8 | 0x7c2ebc | 0x7c2ec3 | 2 |
| 9 | 0x7c2ec4 | 0x7c2ecf | 3 |
| 10 | 0x7c2ed0 | 0x7c2eeb | 7 |
| 11 | 0x7c2eec | 0x7c2eef | 1 |
| 12 | 0x7c2ef0 | 0x7c2f1f | 12 |
| 13 | 0x7c2f20 | 0x7c2fdb | 47 |
| 14 | 0x7c2fdc | 0x7c2fef | 5 |
| 15 | 0x7c2ff0 | 0x7c2ff7 | 2 |
| 16 | 0x7c2ff8 | 0x7c3073 | 31 |
| 17 | 0x7c3074 | 0x7c30df | 27 |
| 18 | 0x7c30e0 | 0x7c30eb | 3 |
| 19 | 0x7c30ec | 0x7c315b | 28 |
| 20 | 0x7c315c | 0x7c31c3 | 26 |
| 21 | 0x7c31c4 | 0x7c31cb | 2 |
| 22 | 0x7c31cc | 0x7c325f | 37 |
| 23 | 0x7c3260 | 0x7c328b | 11 |
| 24 | 0x7c328c | 0x7c328f | 1 |
| 25 | 0x7c3290 | 0x7c32d7 | 18 |
| 26 | 0x7c32d8 | 0x7c32df | 2 |
| 27 | 0x7c32e0 | 0x7c333b | 23 |
| 28 | 0x7c333c | 0x7c3377 | 15 |
| 29 | 0x7c3378 | 0x7c337f | 2 |
| 30 | 0x7c3380 | 0x7c3397 | 6 |
| 31 | 0x7c3398 | 0x7c33e7 | 20 |
| 32 | 0x7c33e8 | 0x7c3447 | 24 |
| 33 | 0x7c3448 | 0x7c349f | 22 |
| 34 | 0x7c34a0 | 0x7c34ab | 3 |
| 35 | 0x7c34ac | 0x7c34af | 1 |
| 36 | 0x7c34b0 | 0x7c34db | 11 |
| 37 | 0x7c34dc | 0x7c34ef | 5 |
| 38 | 0x7c34f0 | 0x7c3507 | 6 |
| 39 | 0x7c3508 | 0x7c351b | 5 |
| 40 | 0x7c351c | 0x7c3533 | 6 |
| 41 | 0x7c3534 | 0x7c354b | 6 |
| 42 | 0x7c354c | 0x7c36b7 | 91 |
| 43 | 0x7c36b8 | 0x7c36cf | 6 |
| 44 | 0x7c36d0 | 0x7c36ff | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 8 | 9 |
| 8 | 10 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 12 | 17 |
| 12 | 18 |
| 18 | 19 |
| 18 | 20 |
| 21 | 22 |
| 21 | 23 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 30 | 31 |
| 30 | 32 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 33 | 38 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 60 | 61 |
| 43 | 63 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f8c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x326f80, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x3226c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x3226c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x3226c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    CanSeeOutSideFromCurrArea_callee["CanSeeOutSideFromCurrArea"]
    Render -->|"call"| CanSeeOutSideFromCurrArea_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    InitSpriteBuffer_callee["InitSpriteBuffer"]
    Render -->|"call"| InitSpriteBuffer_callee
    None_callee[""]
    Render -->|"call"| None_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    Render -->|"call"| CalcScreenCoors_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RenderOneXLUSprite_callee["RenderOneXLUSprite"]
    Render -->|"call"| RenderOneXLUSprite_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RenderOneXLUSprite_callee["RenderOneXLUSprite"]
    Render -->|"call"| RenderOneXLUSprite_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RenderOneXLUSprite_callee["RenderOneXLUSprite"]
    Render -->|"call"| RenderOneXLUSprite_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    Render -->|"call"| CalcScreenCoors_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    RenderBufferedOneXLUSprite_callee["RenderBufferedOneXLUSprite"]
    Render -->|"call"| RenderBufferedOneXLUSprite_callee
    rand_callee["rand"]
    Render -->|"call"| rand_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    Render -->|"call"| CalcScreenCoors_callee
    RenderOneXLUSprite_callee["RenderOneXLUSprite"]
    Render -->|"call"| RenderOneXLUSprite_callee
    FlushSpriteBuffer_callee["FlushSpriteBuffer"]
    Render -->|"call"| FlushSpriteBuffer_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    atan2f_callee["atan2f"]
    Render -->|"call"| atan2f_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    Render -->|"call"| CalcScreenCoors_callee
    RenderBufferedOneXLUSprite_Rotate_Dimension_callee["RenderBufferedOneXLUSprite_Rotate_Dimension"]
    Render -->|"call"| RenderBufferedOneXLUSprite_Rotate_Dimension_callee
    FlushSpriteBuffer_callee["FlushSpriteBuffer"]
    Render -->|"call"| FlushSpriteBuffer_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    Render -->|"call"| CalcScreenCoors_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RenderBufferedOneXLUSprite_callee["RenderBufferedOneXLUSprite"]
    Render -->|"call"| RenderBufferedOneXLUSprite_callee
    FlushSpriteBuffer_callee["FlushSpriteBuffer"]
    Render -->|"call"| FlushSpriteBuffer_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    Normalise_callee["Normalise"]
    Render -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Render -->|"call"| Normalise_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CClouds` | `0x3281e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanSeeOutSideFromCurrArea` | `CGame` | `0x32f8c0` | `0x7c2b28` | No | Yes | CanSeeOutSideFromCurrArea |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2b44` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2b50` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2b5c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2b68` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2b74` | No | Yes | RwRenderStateSet |
| `InitSpriteBuffer` | `CSprite` | `0x326f80` | `0x7c2b78` | No | Yes | InitSpriteBuffer |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c2bb8` | No | No |  |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7c2c84` | No | Yes | CalcScreenCoors |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2cac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2cb8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2cc4` | No | Yes | RwRenderStateSet |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c2cf8` | No | No |  |
| `RenderOneXLUSprite` | `CSprite` | `0x3226c0` | `0x7c2d2c` | No | Yes | RenderOneXLUSprite |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2d44` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2d50` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2d5c` | No | Yes | RwRenderStateSet |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c2d74` | No | No |  |
| `RenderOneXLUSprite` | `CSprite` | `0x3226c0` | `0x7c2de4` | No | Yes | RenderOneXLUSprite |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2df0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2dfc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2e08` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2e20` | No | Yes | RwRenderStateSet |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c2e34` | No | No |  |
| `RenderOneXLUSprite` | `CSprite` | `0x3226c0` | `0x7c2e7c` | No | Yes | RenderOneXLUSprite |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2e88` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2e94` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c2f60` | No | Yes | RwRenderStateSet |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7c306c` | No | Yes | CalcScreenCoors |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c3088` | No | Yes | rand |
| `RenderBufferedOneXLUSprite` | `CSprite` | `0x329e20` | `0x7c30dc` | No | Yes | RenderBufferedOneXLUSprite |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c3134` | No | Yes | rand |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7c3154` | No | Yes | CalcScreenCoors |
| `RenderOneXLUSprite` | `CSprite` | `0x3226c0` | `0x7c31c0` | No | Yes | RenderOneXLUSprite |
| `FlushSpriteBuffer` | `CSprite` | `0x320ba0` | `0x7c31c4` | No | Yes | FlushSpriteBuffer |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c3220` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c3224` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c3228` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c324c` | No | Yes | RwRenderStateSet |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7c3284` | No | Yes | atan2f |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7c3334` | No | Yes | CalcScreenCoors |
| `RenderBufferedOneXLUSprite_Rotate_Dimension` | `CSprite` | `0x324b70` | `0x7c3374` | No | Yes | RenderBufferedOneXLUSprite_Rotate_Dimension |
| `FlushSpriteBuffer` | `CSprite` | `0x320ba0` | `0x7c3380` | No | Yes | FlushSpriteBuffer |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c33ac` | No | Yes | RwRenderStateSet |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7c3440` | No | Yes | CalcScreenCoors |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c3458` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c345c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c3460` | No | No |  |
| `RenderBufferedOneXLUSprite` | `CSprite` | `0x329e20` | `0x7c349c` | No | Yes | RenderBufferedOneXLUSprite |
| `FlushSpriteBuffer` | `CSprite` | `0x320ba0` | `0x7c34ac` | No | Yes | FlushSpriteBuffer |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c34b8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c34c4` | No | Yes | RwRenderStateSet |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c35c8` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c3620` | No | Yes | Normalise |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7c36b0` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7c36c8` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7c36cc` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9451a0` | — | — | DATA | No | Yes |
| `0x3281ec` | CClouds::Render | CClouds | COMPUTED_CALL | Yes | Yes |
| `0x886078` | — | — | INDIRECTION | No | Yes |
| `0x908ec8` | — | — | DATA | No | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

