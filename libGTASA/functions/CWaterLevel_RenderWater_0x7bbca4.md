# Function: `RenderWater`

> **Qualified Name:** `CWaterLevel::RenderWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bbca4` |
| **Signature** | `void RenderWater(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 586 |
| **Body Range** | `0x7bbca4` .. `0x7bc5cb` |

## Function Metadata

**Comment:**

WaterLevel.cpp:2089
DWARF DIE: 11e0b42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bbca4
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderWater(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanSeeWaterFromCurrArea @ 0x321490 | CGame
 * CALLEE: DefinedState @ 0x31d4e0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: emu_SetWater @ 0x329340 | (global)
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: RenderDetailedSeaBedSegment @ 0x7bbabc | CWaterLevel
 * CALLEE: RenderSeaBedSegment @ 0x7bb994 | CWaterLevel
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RenderWaterTriangle @ 0x7bc6f0 | CWaterLevel
 * CALLEE: RenderWaterRectangle @ 0x7bc8c0 | CWaterLevel
 * CALLEE: RenderBoatWakes @ 0x7bca80 | CWaterLevel
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
 | /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
Length: 4 Alignment: 1
 * TYPE: CWaterVertex * | CWaterVertex
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/WaterLevel.h/CRenPar
pack()
Structure CRenPar {
   0   float   4   m_Z   ""
   4   float   4  | /DWARF/WaterLevel.h/CRenPar
pack()
Structure CRenPar {
   0   float   4   m_Z   ""
   4   float   4   m_BigWaves   ""
   8   float   4   m_SmallWaves   ""
   12   Int8   1   m_FlowX   ""
   13   Int8   1   m_FlowY   ""
}
Length: 16 Alignment: 4
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterLevel.cpp:2089
   DWARF DIE: 11e0b42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderWater(void)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  CRenPar P3;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  CWaterVertex *pCVar11;
  CWaterVertex *pCVar12;
  uint32 uVar13;
  RwRGBA RVar14;
  bool bVar15;
  int iVar16;
  void *pvVar17;
  Int32 IVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined2 uVar21;
  int iVar22;
  long lVar23;
  byte *pbVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  float local_a4;
  
                    /* Unresolved local var: float TweakDist@[???]
                       Unresolved local var: Int32 Mode@[???]
                       Unresolved local var: float Sh1@[???]
                       Unresolved local var: float R@[???]
                       Unresolved local var: float Arg@[???] */
  bVar15 = CGame::CanSeeWaterFromCurrArea();
  if (!bVar15) {
    return;
  }
                    /* Begin: inline void SetCameraRange(void)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar29 = (pCVar1->m_translate).super_RwV3d.x;
  fVar25 = (float)DETAILEDWATERDIST;
  CameraRangeMinX = (int)((fVar29 - fVar25) * 0.5) << 1;
  CameraRangeMaxX = (int)((fVar29 + fVar25) * 0.5) << 1;
  fVar29 = (pCVar1->m_translate).super_RwV3d.y;
  CameraRangeMinY = (int)((fVar29 - fVar25) * 0.5) << 1;
  CameraRangeMaxY = (int)((fVar29 + fVar25) * 0.5) << 1;
  DefinedState();
  TempBufferIndicesStored = 0;
  TempBufferVerticesStored = 0;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpSeaBedTex->raster);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  emu_SetWater('\x01');
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 Block@[???] */
  if (0 < m_NumBlocksOutsideWorldToBeRendered) {
    local_a4 = 0.04;
    fVar29 = 0.96;
    lVar23 = 0;
    fVar25 = 1.0;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: Int32 BlockX@[???]
                       Unresolved local var: Int32 BlockY@[???]
                       Unresolved local var: float BlockTwoYMax@[???]
                       Unresolved local var: float BlockTwoYMin@[???]
                       Unresolved local var: float BlockTwoXMax@[???]
                       Unresolved local var: float BlockTwoXMin@[???]
                       Unresolved local var: float BlockOneYMax@[???]
                       Unresolved local var: float BlockOneYMin@[???]
                       Unresolved local var: float BlockOneXMax@[???]
                       Unresolved local var: float BlockOneXMin@[???]
                       Unresolved local var: bool bBlockTwo@[???]
                       Unresolved local var: bool bBlockOne@[???]
                       Unresolved local var: bool bDetailed@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      uVar5 = m_BlocksToBeRenderedOutsideWorldX[lVar23];
      uVar6 = m_BlocksToBeRenderedOutsideWorldY[lVar23];
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      uVar31 = (pCVar1->m_translate).super_RwV3d.x;
      uVar32 = (pCVar1->m_translate).super_RwV3d.y;
      uVar30 = NEON_scvtf(CONCAT44((int)(short)uVar6,(int)(short)uVar5),4);
      fVar26 = (float)uVar31 - (((float)uVar30 + 0.5) * 500.0 + -3000.0);
      fVar28 = (float)uVar32 - (((float)((ulong)uVar30 >> 0x20) + 0.5) * 500.0 + -3000.0);
                    /* Begin: inline float Magnitude2D(CVector * this) */
      bVar15 = false;
                    /* Begin: inline float Sqrt(float f) */
      fVar28 = SQRT(fVar26 * fVar26 + fVar28 * fVar28);
      iVar16 = (int)(short)uVar5;
      iVar22 = (int)(short)uVar6;
      fVar26 = fVar25;
      if (((short)uVar6 < 0xc) && ((short)uVar5 < 0xc)) {
        fVar27 = 0.0;
        fVar34 = 0.0;
        if ((short)(uVar6 | uVar5) < 0) goto LAB_007bbf30;
        fVar27 = 0.0;
        if (uVar5 == 0) {
          bVar7 = true;
          fVar26 = local_a4;
joined_r0x007bbf14:
          if (iVar22 != 0) goto LAB_007bbf18;
LAB_007bbf60:
          fVar34 = 0.0;
          fVar33 = local_a4;
          if (!bVar7) goto joined_r0x007bbfd4;
          bVar15 = true;
          goto joined_r0x007bbf74;
        }
        if (uVar5 != 0xb) {
          bVar7 = false;
          goto joined_r0x007bbf14;
        }
        bVar7 = true;
        fVar27 = fVar29;
        if (iVar22 == 0) goto LAB_007bbf60;
LAB_007bbf18:
        bVar15 = iVar22 == 0xb;
        fVar34 = fVar29;
        if (!bVar15) {
          fVar34 = 0.0;
        }
        if (bVar7) goto LAB_007bbf30;
        fVar33 = 1.0;
        fVar34 = fVar29;
        if (iVar22 == 0xb) {
joined_r0x007bbfd4:
          if (600.0 <= fVar28) goto LAB_007bbfd8;
          goto LAB_007bbfac;
        }
      }
      else {
        fVar27 = 0.0;
        fVar34 = 0.0;
LAB_007bbf30:
        fVar33 = 1.0;
joined_r0x007bbf74:
        if (600.0 <= fVar28) {
          RenderSeaBedSegment(iVar16,iVar22,fVar27,fVar26,0.0,1.0);
          if (bVar15) {
LAB_007bbfd8:
            RenderSeaBedSegment(iVar16,(int)(short)uVar6,0.0,1.0,fVar34,fVar33);
          }
        }
        else {
          RenderDetailedSeaBedSegment(iVar16,iVar22,fVar27,fVar26,0.0,1.0);
          if (bVar15) {
LAB_007bbfac:
            RenderDetailedSeaBedSegment(iVar16,iVar22,0.0,1.0,fVar34,fVar33);
          }
        }
      }
      lVar23 = lVar23 + 1;
    } while (lVar23 < m_NumBlocksOutsideWorldToBeRendered);
  }
                    /* Begin: inline void RenderAndEmptyRenderBuffer(void) */
  if (TempBufferVerticesStored != 0) {
    LittleTest();
    pvVar17 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
    if (pvVar17 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
      RwIm3DEnd();
    }
  }
  TempBufferVerticesStored = 0;
  TempBufferIndicesStored = 0;
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x1);
  uVar13 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline float GetTimeStep(void) */
  fVar25 = CTimer::ms_fTimeStep * 0.04 * m_CurrentFlowX;
  fVar29 = CTimer::ms_fTimeStep * 0.04 * m_CurrentFlowY;
  fVar28 = CurrentTextureShiftU + fVar25 * 0.08;
  fVar26 = CurrentTextureShiftV + fVar29 * 0.08;
  if (1.0 < fVar28) {
    fVar28 = fVar28 + -1.0;
  }
  if (1.0 < fVar26) {
    fVar26 = fVar26 + -1.0;
  }
  fVar34 = CurrentTextureShiftSecondU + fVar25 * 0.04;
  fVar25 = CurrentTextureShiftSecondV + fVar29 * 0.04;
  if (1.0 < fVar34) {
    fVar34 = fVar34 + -1.0;
  }
  if (1.0 < fVar25) {
    fVar25 = fVar25 + -1.0;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar33 = (float)(CTimer::m_snTimeInMilliseconds & 0xfff) * 0.0015339808;
  CurrentTextureShiftU = fVar28;
  CurrentTextureShiftV = fVar26;
  CurrentTextureShiftSecondU = fVar34;
  CurrentTextureShiftSecondV = fVar25;
                    /* Begin: inline float Sin(float f) */
  fVar27 = sinf(fVar33);
  fVar29 = CWeather::Wavyness;
  TextureShiftU = fVar28 + CWeather::Wavyness * fVar27 * 0.08;
                    /* Begin: inline float Cos(float f) */
  fVar28 = cosf(fVar33);
  TextureShiftV = fVar26 + fVar29 * fVar28 * 0.08;
  fVar26 = (float)(uVar13 & 0x1fff) * 0.0007669904;
  TextureShiftSecondU = fVar34;
                    /* Begin: inline float Cos(float f) */
  fVar29 = cosf(fVar26);
  TextureShiftSecondV = fVar25 + fVar29 * 0.04 * 0.6;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar16 = rand();
  TextureShiftHighLightU = (float)iVar16 * 4.656613e-10 * 0.01 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar16 = rand();
                    /* Begin: inline float Sin(float f) */
  fVar25 = sinf(fVar26);
  RVar14 = WaterColor;
                    /* Begin: inline float GetWaterRed(void) */
  TextureShiftHighLightU = TextureShiftHighLightU + fVar25 * 0.1;
  TextureShiftHighLightV = (float)iVar16 * 4.656613e-10 * 0.01 + 0.0 + fVar29 * 0.1;
  AlphaMain = (int32)CTimeCycle::m_CurrentColours.m_fWaterAlpha;
  WaterColor.super_RwRGBA_Base.field_0.field_0.green =
       (char)(int)CTimeCycle::m_CurrentColours.m_fWaterGreen;
  WaterColor.super_RwRGBA_Base.field_0.field_0.red =
       (char)(int)CTimeCycle::m_CurrentColours.m_fWaterRed;
  WaterColor.super_RwRGBA_Base.field_0.field_0.alpha = RVar14.super_RwRGBA_Base.field_0._3_1_;
  WaterColor.super_RwRGBA_Base.field_0.field_0.blue =
       (char)(int)CTimeCycle::m_CurrentColours.m_fWaterBlue;
  TempBufferIndicesStored = 0;
  WaterColorDebug = WaterColor;
  TempBufferVerticesStored = 0;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpWaterTex->raster);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
                    /* Begin: lexical_block_13
                       Unresolved local var: Int32 Poly@[???] */
  if (0 < m_nNumOfWaterTriangles) {
    lVar23 = 0;
    pbVar24 = &m_aTriangles[0].field_0x6;
    IVar18 = m_nNumOfWaterTriangles;
    do {
      if ((*pbVar24 & 1) != 0) {
        sVar2 = *(short *)(pbVar24 + -6);
        sVar3 = *(short *)(pbVar24 + -4);
        sVar4 = *(short *)(pbVar24 + -2);
        RenderWaterTriangle((int)m_aVertices[sVar2].m_X,(int)m_aVertices[sVar2].m_Y,
                            m_aVertices[sVar2].m_P,(int)m_aVertices[sVar3].m_X,
                            (int)m_aVertices[sVar3].m_Y,m_aVertices[sVar3].m_P,
                            (int)m_aVertices[sVar4].m_X,(int)m_aVertices[sVar4].m_Y,
                            m_aVertices[sVar4].m_P);
        IVar18 = m_nNumOfWaterTriangles;
        *pbVar24 = *pbVar24 & 0xfe;
      }
      lVar23 = lVar23 + 1;
      pbVar24 = pbVar24 + 8;
    } while (lVar23 < IVar18);
  }
                    /* Begin: lexical_block_14
                       Unresolved local var: Int32 Quad@[???] */
  if (0 < m_nNumOfWaterQuads) {
    lVar23 = 0;
    pbVar24 = &m_aQuads[0].field_0x8;
    IVar18 = m_nNumOfWaterQuads;
    do {
      if ((*pbVar24 & 1) != 0) {
        sVar2 = *(short *)(pbVar24 + -8);
        sVar3 = *(short *)(pbVar24 + -4);
        pCVar11 = m_aVertices + sVar3;
        pCVar12 = m_aVertices + sVar3;
        uVar19 = (pCVar12->m_P).m_FlowX;
        uVar20 = (pCVar12->m_P).m_FlowY;
        uVar21 = *(undefined2 *)&(pCVar12->m_P).field_0xe;
        P3._14_2_ = uVar21;
        P3.m_FlowY = uVar20;
        P3.m_FlowX = uVar19;
        uVar8 = (pCVar11->m_P).m_Z;
        uVar9 = (pCVar11->m_P).m_BigWaves;
        uVar10 = (pCVar11->m_P).m_SmallWaves;
        P3.m_SmallWaves = (float)uVar10;
        P3.m_BigWaves = (float)uVar9;
        P3.m_Z = (float)uVar8;
        RenderWaterRectangle
                  ((int)m_aVertices[sVar2].m_X,(int)m_aVertices[*(short *)(pbVar24 + -6)].m_X,
                   (int)m_aVertices[sVar2].m_Y,(int)m_aVertices[sVar3].m_Y,m_aVertices[sVar2].m_P,
                   m_aVertices[*(short *)(pbVar24 + -6)].m_P,P3,
                   m_aVertices[*(short *)(pbVar24 + -2)].m_P);
        IVar18 = m_nNumOfWaterQuads;
        *pbVar24 = *pbVar24 & 0xfe;
      }
      lVar23 = lVar23 + 1;
      pbVar24 = pbVar24 + 10;
    } while (lVar23 < IVar18);
  }
                    /* Begin: lexical_block_15
                       Unresolved local var: Int32 Block@[???] */
  if (0 < m_NumBlocksOutsideWorldToBeRendered) {
    lVar23 = 0;
    IVar18 = m_NumBlocksOutsideWorldToBeRendered;
    do {
      if ((0xb < (ushort)m_BlocksToBeRenderedOutsideWorldX[lVar23]) ||
         (0xb < (ushort)m_BlocksToBeRenderedOutsideWorldY[lVar23])) {
        iVar16 = m_BlocksToBeRenderedOutsideWorldX[lVar23] * 500;
        iVar22 = m_BlocksToBeRenderedOutsideWorldY[lVar23] * 500;
        RenderWaterRectangle
                  ((int)((float)iVar16 + -3000.0),(int)((float)(iVar16 + 500) + -3000.0),
                   (int)((float)iVar22 + -3000.0),(int)((float)(iVar22 + 500) + -3000.0),
                   (CRenPar)ZEXT816(0x3f80000000000000),(CRenPar)ZEXT816(0x3f80000000000000),
                   (CRenPar)ZEXT816(0x3f80000000000000),(CRenPar)ZEXT816(0x3f80000000000000));
        IVar18 = m_NumBlocksOutsideWorldToBeRendered;
      }
      lVar23 = lVar23 + 1;
    } while (lVar23 < IVar18);
  }
                    /* Begin: inline void RenderAndEmptyRenderBuffer(void) */
  if (TempBufferVerticesStored != 0) {
    LittleTest();
    pvVar17 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
    if (pvVar17 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
      RwIm3DEnd();
    }
  }
  TempBufferVerticesStored = 0;
  TempBufferIndicesStored = 0;
  emu_SetWater('\0');
  RenderBoatWakes();
  DefinedState();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bbcd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321490, 8)` | Direct function call |
| 1 | `0x7bbcd4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7bbcd4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7bbcd4` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7bbcd4` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7bbcd4` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7bbcd4` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7bbcd4` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7bbcd8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 37 | `0x7bbcd8` | **CBRANCH** | `` | `(ram, 0x7bc59c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7bbcf4` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7bbcf4` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7bbcf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7bbcf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x7bbd00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7bbd04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7bbd04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000091f, 8), (unique, 0x10000927, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7bbd04` | **COPY** | `(unique, 0x1000091f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x7bbd04` | **COPY** | `(unique, 0x10000927, 8)` | `(unique, 0x1000099f, 8)` | Direct copy/assignment of a value |
| 47 | `0x7bbd04` | **CAST** | `(unique, 0x1000099f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x7bbd08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000843, 8)` | Load value from memory address |
| 49 | `0x7bbd08` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7bbd08` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x100007cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7bbd08` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0x10000823, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7bbd10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x98df70, 4)` | P-code operation |
| 53 | `0x7bbd18` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 54 | `0x7bbd1c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 55 | `0x7bbd20` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 56 | `0x7bbd24` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Left bit shift |
| 57 | `0x7bbd34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 58 | `0x7bbd38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 59 | `0x7bbd3c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 60 | `0x7bbd40` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Left bit shift |
| 61 | `0x7bbd48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x7bbd48` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7bbd48` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x100007d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7bbd48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000082b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7bbd58` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 66 | `0x7bbd5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 67 | `0x7bbd60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 68 | `0x7bbd68` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 69 | `0x7bbd6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 70 | `0x7bbd70` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Left bit shift |
| 71 | `0x7bbd78` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 72 | `0x7bbd7c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 73 | `0x7bbd84` | **CALL** | `` | `(ram, 0x31d4e0, 8)` | Direct function call |
| 74 | `0x7bbd84` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7bbd84` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7bbd84` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7bbd84` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7bbd84` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7bbd84` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7bbd84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7bbd84` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7bbd84` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7bbd84` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7bbd84` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7bbd84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7bbd84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(unique, 0x4fd00, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(unique, 0x4fd00, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(unique, 0x4fd00, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7bbd84` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(unique, 0x4fd00, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7bbd84` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7bbd84` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7bbd84` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7bbd9c` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x7bbdac` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x7bbdb0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000603, 8)` | Load value from memory address |
| 112 | `0x7bbdb0` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(ram, 0xdbd070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7bbdb4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 114 | `0x7bbdb4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7bbdb4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7bbdb4` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7bbdb4` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7bbdb4` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7bbdb4` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7bbdb4` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7bbdc0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 150 | `0x7bbdc0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7bbdc0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7bbdc0` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7bbdc0` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7bbdc0` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7bbdc0` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7bbdc0` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7bbdcc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 186 | `0x7bbdcc` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7bbdcc` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7bbdcc` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7bbdcc` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7bbdcc` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7bbdcc` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7bbdcc` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7bbdd8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 222 | `0x7bbdd8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7bbdd8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7bbdd8` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7bbdd8` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7bbdd8` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7bbdd8` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7bbdd8` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7bbde4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 258 | `0x7bbde4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7bbde4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7bbde4` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7bbde4` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7bbde4` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7bbde4` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7bbde4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7bbde4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7bbde4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7bbde4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7bbde4` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7bbde4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7bbde4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7bbde4` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7bbde4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7bbde4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7bbde4` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7bbdf0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 294 | `0x7bbdf0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7bbdf0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7bbdf0` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7bbdf0` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7bbdf0` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7bbdf0` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7bbdf0` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7bbdf8` | **CALL** | `` | `(ram, 0x329340, 8), (const, 0x1, 1)` | Direct function call |
| 330 | `0x7bbdf8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7bbdf8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7bbdf8` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7bbdf8` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7bbdf8` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7bbdf8` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7bbdf8` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7bbe0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdbcbd8, 4)` | Signed integer less-than (<) |
| 366 | `0x7bbe0c` | **CBRANCH** | `` | `(ram, 0x7bc004, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 367 | `0x7bbe38` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| 368 | `0x7bbe48` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x3f75c28f, 4)` | Direct copy/assignment of a value |
| 369 | `0x7bbe50` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 370 | `0x7bbe58` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 371 | `0x7bbe5c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7bbe5c` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7bbe64` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 408 | `0x7bbe64` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(const, 0x0, 8), (const, 0xdbcbdc, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7bbe64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005a3, 8), (register, 0x40c8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x7bbe68` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 411 | `0x7bbe68` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(const, 0x0, 8), (const, 0xdbcc68, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7bbe68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005b3, 8), (register, 0x40c8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x7bbe6c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7bbe6c` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7bbe6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000061b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7bbe70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 417 | `0x7bbe74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7bbe78` | **INT_SEXT** | `(register, 0x4098, 4)` | `(unique, 0x100009a7, 2)` | Sign-extend integer to a larger bit-width |
| 419 | `0x7bbe78` | **CAST** | `(unique, 0x100009a7, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 420 | `0x7bbe7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 421 | `0x7bbe7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000090f, 8), (unique, 0x10000917, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7bbe7c` | **COPY** | `(unique, 0x1000090f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 423 | `0x7bbe7c` | **COPY** | `(unique, 0x10000917, 8)` | `(unique, 0x100009a9, 8)` | Direct copy/assignment of a value |
| 424 | `0x7bbe7c` | **CAST** | `(unique, 0x100009a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 425 | `0x7bbe80` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x100009b1, 2)` | Sign-extend integer to a larger bit-width |
| 426 | `0x7bbe80` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x40a0, 4), (register, 0x4098, 4)` | Concatenate two values into a larger one |
| 427 | `0x7bbe80` | **CAST** | `(unique, 0x100009b1, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 428 | `0x7bbe84` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7bbe84` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000853, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7bbe84` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7bbe84` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7bbe84` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x1000086b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7bbe84` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000873, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7bbe84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000863, 8)` | Load value from memory address |
| 435 | `0x7bbe84` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087b, 8)` | Load value from memory address |
| 436 | `0x7bbe88` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 437 | `0x7bbe90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 438 | `0x7bbe90` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 439 | `0x7bbe90` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x7bbe90` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000883, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 441 | `0x7bbe90` | **INT_RIGHT** | `(unique, 0x10000883, 8)` | `(unique, 0x100009b3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 442 | `0x7bbe90` | **CAST** | `(unique, 0x100009b3, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 443 | `0x7bbe94` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 444 | `0x7bbe94` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 445 | `0x7bbe94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x4800, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 446 | `0x7bbe94` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x4804, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 447 | `0x7bbe98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100009bb, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 448 | `0x7bbe98` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100009bf, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 449 | `0x7bbe98` | **CAST** | `(unique, 0x100009bb, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 450 | `0x7bbe98` | **CAST** | `(unique, 0x100009bf, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 451 | `0x7bbe9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 452 | `0x7bbe9c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 453 | `0x7bbea0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 454 | `0x7bbea4` | **COPY** | `(unique, 0x1000040d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 455 | `0x7bbea8` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x100009c3, 2)` | Sign-extend integer to a larger bit-width |
| 456 | `0x7bbea8` | **CAST** | `(unique, 0x100009c3, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 457 | `0x7bbeac` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 458 | `0x7bbeb0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a0, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 459 | `0x7bbeb0` | **CBRANCH** | `` | `(ram, 0x7bbefc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 460 | `0x7bbeb0` | **INT_SEXT** | `(register, 0x4098, 4)` | `(unique, 0x100009c5, 2)` | Sign-extend integer to a larger bit-width |
| 461 | `0x7bbeb0` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x100009c7, 2)` | Sign-extend integer to a larger bit-width |
| 462 | `0x7bbeb0` | **COPY** | `(unique, 0x1000099b, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 463 | `0x7bbeb0` | **CAST** | `(unique, 0x100009c5, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 464 | `0x7bbeb0` | **CAST** | `(unique, 0x100009c7, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 465 | `0x7bbeb8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100009c9, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 466 | `0x7bbeb8` | **CBRANCH** | `` | `(ram, 0x7bbefc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 467 | `0x7bbeb8` | **CAST** | `(unique, 0x100009c9, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 468 | `0x7bbebc` | **INT_OR** | `(unique, 0x10000200, 2)` | `(unique, 0x4c700, 2), (unique, 0x4c700, 2)` | Bitwise OR |
| 469 | `0x7bbec0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 470 | `0x7bbec8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 471 | `0x7bbed0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100009cb, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 472 | `0x7bbed0` | **CBRANCH** | `` | `(ram, 0x7bbf30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 473 | `0x7bbed0` | **CAST** | `(unique, 0x100009cb, 2)` | `(unique, 0x10000200, 2)` | Type cast without changing bit representation |
| 474 | `0x7bbed4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 475 | `0x7bbed8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4c700, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 476 | `0x7bbed8` | **CBRANCH** | `` | `(ram, 0x7bbf0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 477 | `0x7bbee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xb, 2)` | Integer inequality comparison (!=) |
| 478 | `0x7bbee4` | **CBRANCH** | `` | `(ram, 0x7bbf54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 479 | `0x7bbee8` | **COPY** | `(unique, 0x1000025b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 480 | `0x7bbef4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 481 | `0x7bbef4` | **CBRANCH** | `` | `(ram, 0x7bbf18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 482 | `0x7bbef4` | **COPY** | `(unique, 0x1000092f, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 483 | `0x7bbefc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 484 | `0x7bbf04` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 485 | `0x7bbf08` | **BRANCH** | `` | `(ram, 0x7bbf2c, 1)` | Unconditional jump to target address |
| 486 | `0x7bbf10` | **COPY** | `(unique, 0x10000255, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 487 | `0x7bbf14` | **INT_NOTEQUAL** | `(unique, 0x10000461, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 488 | `0x7bbf14` | **CBRANCH** | `` | `(ram, 0x7bbf60, 1), (unique, 0x10000461, 1)` | Conditional branch based on boolean condition |
| 489 | `0x7bbf14` | **MULTIEQUAL** | `(unique, 0x10000462, 1)` | `(unique, 0x10000255, 1), (unique, 0x10000259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x7bbf14` | **MULTIEQUAL** | `(unique, 0x10000463, 4)` | `(unique, 0x1000096f, 4), (unique, 0x1000099b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x7bbf14` | **COPY** | `(unique, 0x10000933, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 492 | `0x7bbf14` | **COPY** | `(unique, 0x10000947, 4)` | `(unique, 0x10000463, 4)` | Direct copy/assignment of a value |
| 493 | `0x7bbf14` | **COPY** | `(unique, 0x1000096f, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 494 | `0x7bbf18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 495 | `0x7bbf18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000092f, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x7bbf18` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000099b, 4), (unique, 0x10000463, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x7bbf18` | **MULTIEQUAL** | `(unique, 0x10000254, 1)` | `(unique, 0x1000025b, 1), (unique, 0x10000462, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x7bbf1c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 499 | `0x7bbf24` | **CBRANCH** | `` | `(ram, 0x7bbf28, 1), (unique, 0x10000403, 1)` | Conditional branch based on boolean condition |
| 500 | `0x7bbf24` | **BOOL_NEGATE** | `(unique, 0x10000403, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 501 | `0x7bbf24` | **COPY** | `(unique, 0x10000953, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 502 | `0x7bbf24` | **COPY** | `(unique, 0x10000957, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 503 | `0x7bbf28` | **CBRANCH** | `` | `(ram, 0x7bbf94, 1), (unique, 0x10000254, 1)` | Conditional branch based on boolean condition |
| 504 | `0x7bbf28` | **MULTIEQUAL** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000953, 4), (unique, 0x10000957, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x7bbf28` | **COPY** | `(unique, 0x1000093f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 506 | `0x7bbf30` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x1000025c, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x7bbf30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x7bbf30` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 509 | `0x7bbf30` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000099b, 4), (unique, 0x1000093f, 4), (unique, 0x1000099b...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x7bbf30` | **MULTIEQUAL** | `(unique, 0x10000409, 1)` | `(unique, 0x1000040d, 1), (register, 0x108, 1), (unique, 0x1000040d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x7bbf48` | **CALL** | `` | `(ram, 0x7bbabc, 8), (register, 0x4098, 4), (register, 0x40a0, 4), (un...` | Direct function call |
| 512 | `0x7bbf48` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7bbf48` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7bbf48` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7bbf48` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7bbf48` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7bbf48` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7bbf48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7bbf48` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7bbf48` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7bbf48` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7bbf48` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7bbf48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7bbf48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7bbf48` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7bbf48` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7bbf48` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7bbf48` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7bbf4c` | **CBRANCH** | `` | `(ram, 0x7bbfac, 1), (unique, 0x10000489, 1)` | Conditional branch based on boolean condition |
| 548 | `0x7bbf54` | **COPY** | `(unique, 0x10000259, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 549 | `0x7bbf60` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 550 | `0x7bbf60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000933, 4), (unique, 0x1000092f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7bbf60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000947, 4), (unique, 0x1000099b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7bbf60` | **MULTIEQUAL** | `(unique, 0x10000256, 1)` | `(unique, 0x10000462, 1), (unique, 0x1000025b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7bbf64` | **CBRANCH** | `` | `(ram, 0x7bbfcc, 1), (unique, 0x10000474, 1)` | Conditional branch based on boolean condition |
| 554 | `0x7bbf64` | **BOOL_NEGATE** | `(unique, 0x10000474, 1)` | `(unique, 0x10000256, 1)` | Boolean NOT (logical negation) |
| 555 | `0x7bbf64` | **COPY** | `(unique, 0x10000977, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 556 | `0x7bbf64` | **COPY** | `(unique, 0x1000097f, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 557 | `0x7bbf6c` | **COPY** | `(unique, 0x1000040e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 558 | `0x7bbf70` | **FLOAT_LESSEQUAL** | `(unique, 0x10000484, 1)` | `(const, 0x44160000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 559 | `0x7bbf74` | **CBRANCH** | `` | `(ram, 0x7bbf38, 1), (unique, 0x10000484, 1)` | Conditional branch based on boolean condition |
| 560 | `0x7bbf74` | **MULTIEQUAL** | `(unique, 0x10000478, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7bbf74` | **MULTIEQUAL** | `(unique, 0x1000047c, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7bbf74` | **MULTIEQUAL** | `(unique, 0x10000480, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7bbf74` | **MULTIEQUAL** | `(unique, 0x10000485, 4)` | `(unique, 0x1000097f, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7bbf74` | **MULTIEQUAL** | `(unique, 0x10000489, 1)` | `(unique, 0x1000040e, 1), (unique, 0x10000409, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7bbf88` | **CALL** | `` | `(ram, 0x7bb994, 8), (register, 0x4098, 4), (register, 0x40a0, 4), (un...` | Direct function call |
| 566 | `0x7bbf88` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7bbf88` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7bbf88` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7bbf88` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7bbf88` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7bbf88` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7bbf88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7bbf88` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7bbf88` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7bbf88` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7bbf88` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7bbf88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7bbf88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7bbf88` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7bbf88` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7bbf88` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7bbf88` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7bbf8c` | **CBRANCH** | `` | `(ram, 0x7bbfd8, 1), (unique, 0x10000489, 1)` | Conditional branch based on boolean condition |
| 602 | `0x7bbf94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 603 | `0x7bbf98` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 604 | `0x7bbfa0` | **CBRANCH** | `` | `(ram, 0x7bbff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 605 | `0x7bbfa0` | **COPY** | `(unique, 0x1000097b, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 606 | `0x7bbfac` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000478, 4), (unique, 0x1000046b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x7bbfac` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000485, 4), (unique, 0x10000470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7bbfac` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7bbfc4` | **CALL** | `` | `(ram, 0x7bbabc, 8), (register, 0x4098, 4), (register, 0x40a0, 4), (co...` | Direct function call |
| 644 | `0x7bbfc4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7bbfc4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7bbfc4` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7bbfc4` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7bbfc4` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7bbfc4` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7bbfc4` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7bbfc8` | **BRANCH** | `` | `(ram, 0x7bbff4, 1)` | Unconditional jump to target address |
| 680 | `0x7bbfd0` | **FLOAT_LESSEQUAL** | `(unique, 0x1000046f, 1)` | `(const, 0x44160000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 681 | `0x7bbfd4` | **CBRANCH** | `` | `(ram, 0x7bbfac, 1), (unique, 0x1000046f, 1)` | Conditional branch based on boolean condition |
| 682 | `0x7bbfd4` | **MULTIEQUAL** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000977, 4), (unique, 0x1000097b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x7bbfd4` | **MULTIEQUAL** | `(unique, 0x10000470, 4)` | `(unique, 0x1000097f, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7bbfd8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000478, 4), (unique, 0x1000046b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7bbfd8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000485, 4), (unique, 0x10000470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7bbfd8` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7bbff0` | **CALL** | `` | `(ram, 0x7bb994, 8), (register, 0x4098, 4), (register, 0x40a0, 4), (co...` | Direct function call |
| 722 | `0x7bbff0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7bbff0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7bbff0` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7bbff0` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7bbff0` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7bbff0` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7bbff0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7bbff0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7bbff0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7bbff0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7bbff0` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7bbff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7bbff0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7bbff0` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7bbff0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7bbff0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7bbff0` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7bbff4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdbcbd8, 4)` | Sign-extend integer to a larger bit-width |
| 758 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4), (ram, 0x98dfac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4), (ram, 0xcd763c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8), (ram, 0xdbd068, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8), (ram, 0xdbd070, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4), (ram, 0xdbd098, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x7bbff4` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x7bbff8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 794 | `0x7bc000` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 795 | `0x7bc000` | **CBRANCH** | `` | `(ram, 0x7bbe5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 796 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x7bc004` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x7bc008` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 832 | `0x7bc008` | **CBRANCH** | `` | `(ram, 0x7bc044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 833 | `0x7bc00c` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 834 | `0x7bc00c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7bc00c` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7bc00c` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7bc00c` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7bc00c` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7bc00c` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7bc00c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7bc00c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7bc00c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7bc00c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7bc00c` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7bc00c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7bc00c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7bc00c` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7bc00c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7bc00c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7bc00c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7bc024` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100009cd, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 870 | `0x7bc024` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7bc024` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7bc024` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7bc024` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7bc024` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7bc024` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7bc024` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7bc024` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7bc024` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7bc024` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7bc024` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7bc024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7bc024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7bc024` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7bc024` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7bc024` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7bc024` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7bc024` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7bc024` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7bc024` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x7bc024` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 907 | `0x7bc028` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 908 | `0x7bc028` | **CBRANCH** | `` | `(ram, 0x7bc044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 909 | `0x7bc03c` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100005d3, 8), (ram, 0...` | Direct function call |
| 910 | `0x7bc03c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7bc03c` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7bc03c` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7bc03c` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7bc03c` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7bc03c` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7bc03c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7bc03c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7bc03c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7bc03c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7bc03c` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7bc03c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7bc03c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7bc03c` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7bc03c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7bc03c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7bc03c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7bc03c` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x7bc040` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 947 | `0x7bc040` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7bc040` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7bc040` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7bc040` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7bc040` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7bc040` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7bc040` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7bc040` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7bc040` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7bc040` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7bc040` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7bc040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7bc040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7bc040` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7bc040` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7bc040` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7bc040` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7bc040` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7bc040` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7bc044` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7bc04c` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1016 | `0x7bc050` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1017 | `0x7bc054` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 1018 | `0x7bc054` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7bc054` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7bc054` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7bc054` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7bc054` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7bc054` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7bc054` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7bc054` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7bc054` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7bc054` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7bc054` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7bc054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7bc054` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7bc054` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7bc054` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7bc054` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7bc054` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7bc054` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7bc054` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7bc060` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8)` | Direct function call |
| 1054 | `0x7bc060` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7bc060` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7bc060` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7bc060` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7bc060` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7bc060` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7bc060` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7bc060` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7bc060` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7bc060` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7bc060` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7bc060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7bc060` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7bc060` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7bc060` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7bc060` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7bc060` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7bc060` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7bc060` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7bc060` | **COPY** | `(unique, 0x100008fb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1090 | `0x7bc088` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 1091 | `0x7bc0a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (ram, 0xdbccf4, 4)` | Floating-point multiplication |
| 1092 | `0x7bc0b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0xdbccf8, 4)` | Floating-point multiplication |
| 1093 | `0x7bc0c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 1094 | `0x7bc0c0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(ram, 0x98dfac, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1095 | `0x7bc0cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 1096 | `0x7bc0cc` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(ram, 0x98dfb0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1097 | `0x7bc0d4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 1098 | `0x7bc0d4` | **CBRANCH** | `` | `(ram, 0x7bc0e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x7bc0dc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1100 | `0x7bc0e4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x7bc0e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 1102 | `0x7bc0e8` | **CBRANCH** | `` | `(ram, 0x7bc0f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x7bc0f0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1104 | `0x7bc0f8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7bc110` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 1106 | `0x7bc110` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(ram, 0x98dfb4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1107 | `0x7bc118` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 1108 | `0x7bc118` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(ram, 0x98dfb8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1109 | `0x7bc124` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 1110 | `0x7bc124` | **CBRANCH** | `` | `(ram, 0x7bc134, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x7bc12c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1112 | `0x7bc134` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7bc138` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 1114 | `0x7bc138` | **CBRANCH** | `` | `(ram, 0x7bc148, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x7bc140` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1116 | `0x7bc148` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x7bc15c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0xfff, 4)` | Bitwise AND |
| 1118 | `0x7bc160` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1119 | `0x7bc160` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1120 | `0x7bc164` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3ac90fdb, 4)` | Floating-point multiplication |
| 1121 | `0x7bc16c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 1122 | `0x7bc16c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7bc16c` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7bc16c` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(unique, 0x10000983, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7bc16c` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(unique, 0x10000987, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7bc16c` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(unique, 0x1000098b, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7bc16c` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(unique, 0x1000098f, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7bc16c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7bc16c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7bc16c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7bc16c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7bc16c` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7bc16c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7bc16c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7bc16c` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7bc16c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x7bc16c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7bc16c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7bc16c` | **COPY** | `(unique, 0x1000090b, 4)` | `(ram, 0xe2173c, 4)` | Direct copy/assignment of a value |
| 1158 | `0x7bc16c` | **COPY** | `(unique, 0x10000983, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1159 | `0x7bc16c` | **COPY** | `(unique, 0x10000987, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1160 | `0x7bc16c` | **COPY** | `(unique, 0x1000098b, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1161 | `0x7bc16c` | **COPY** | `(unique, 0x1000098f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1162 | `0x7bc178` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 1163 | `0x7bc188` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xe2173c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1164 | `0x7bc188` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1165 | `0x7bc194` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 1166 | `0x7bc194` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7bc194` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7bc194` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7bc194` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7bc194` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7bc194` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7bc194` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7bc194` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7bc194` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7bc194` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7bc194` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7bc194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7bc194` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7bc194` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7bc194` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(register, 0x5000, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7bc194` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7bc194` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7bc194` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7bc194` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7bc1ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100008fb, 4), (const, 0x1fff, 4)` | Bitwise AND |
| 1202 | `0x7bc1b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 1203 | `0x7bc1b8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1204 | `0x7bc1b8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1205 | `0x7bc1bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000090b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1206 | `0x7bc1bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1207 | `0x7bc1c0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3a490fdb, 4)` | Floating-point multiplication |
| 1208 | `0x7bc1d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 1209 | `0x7bc1d0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7bc1d0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7bc1d0` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7bc1d0` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7bc1d0` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7bc1d0` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(register, 0x5000, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(unique, 0x10000993, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7bc1d0` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7bc1d0` | **COPY** | `(unique, 0x10000993, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1245 | `0x7bc1e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 1246 | `0x7bc1ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1247 | `0x7bc1ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1248 | `0x7bc1f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1249 | `0x7bc1f4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7bc1f4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7bc1f4` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7bc1f4` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7bc1f4` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7bc1f4` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(register, 0x5000, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7bc1f4` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7bc210` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1285 | `0x7bc218` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1286 | `0x7bc21c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1287 | `0x7bc21c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 1288 | `0x7bc224` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1289 | `0x7bc224` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7bc224` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7bc224` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7bc224` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7bc224` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7bc224` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7bc224` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7bc224` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7bc224` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7bc224` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7bc224` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7bc224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7bc224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7bc224` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7bc224` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(register, 0x5000, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7bc224` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7bc224` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7bc224` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7bc224` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7bc228` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1325 | `0x7bc22c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1326 | `0x7bc230` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1327 | `0x7bc230` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 1328 | `0x7bc238` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 1329 | `0x7bc238` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7bc238` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7bc238` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7bc238` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7bc238` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7bc238` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7bc238` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7bc238` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7bc238` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7bc238` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7bc238` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7bc238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7bc238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7bc238` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7bc238` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7bc238` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7bc238` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7bc238` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7bc238` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7bc238` | **COPY** | `(unique, 0x10000907, 4)` | `(ram, 0xdbd098, 4)` | Direct copy/assignment of a value |
| 1365 | `0x7bc25c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1366 | `0x7bc25c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdbd090, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1367 | `0x7bc260` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1368 | `0x7bc260` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1369 | `0x7bc264` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0xcd763c, 4)` | P-code operation |
| 1370 | `0x7bc290` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0xcd7630, 4)` | P-code operation |
| 1371 | `0x7bc294` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1372 | `0x7bc298` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0xcd7634, 4)` | P-code operation |
| 1373 | `0x7bc29c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1374 | `0x7bc29c` | **PIECE** | `(ram, 0xdbd098, 2)` | `(ram, 0xdbd099, 1), (ram, 0xdbd098, 1)` | Concatenate two values into a larger one |
| 1375 | `0x7bc29c` | **COPY** | `(ram, 0xdbd099, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1376 | `0x7bc29c` | **COPY** | `(ram, 0xdbd098, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1377 | `0x7bc2a0` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0xcd7638, 4)` | P-code operation |
| 1378 | `0x7bc2a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1379 | `0x7bc2a4` | **SUBPIECE** | `(ram, 0xdbd09b, 1)` | `(unique, 0x10000907, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1380 | `0x7bc2a4` | **PIECE** | `(ram, 0xdbd098, 3)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd098, 2)` | Concatenate two values into a larger one |
| 1381 | `0x7bc2a4` | **PIECE** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd09b, 1), (ram, 0xdbd098, 3)` | Concatenate two values into a larger one |
| 1382 | `0x7bc2a4` | **COPY** | `(ram, 0xdbd09a, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1383 | `0x7bc2b4` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1384 | `0x7bc2b8` | **COPY** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd098, 4)` | Direct copy/assignment of a value |
| 1385 | `0x7bc2bc` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1386 | `0x7bc2c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000633, 8)` | Load value from memory address |
| 1387 | `0x7bc2c4` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(ram, 0xdbd068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x7bc2c8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 1389 | `0x7bc2c8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(register, 0x4040, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7bc2c8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7bc2c8` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7bc2c8` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7bc2c8` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7bc2c8` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(register, 0x5000, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(register, 0x5020, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7bc2c8` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7bc2d4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 1425 | `0x7bc2d4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7bc2d4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7bc2d4` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7bc2d4` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7bc2d4` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7bc2d4` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7bc2d4` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7bc2e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 1461 | `0x7bc2e0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7bc2e0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7bc2e0` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7bc2e0` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7bc2e0` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7bc2e0` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7bc2e0` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7bc2ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 1497 | `0x7bc2ec` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7bc2ec` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7bc2ec` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7bc2ec` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7bc2ec` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7bc2ec` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7bc2ec` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7bc300` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdb6978, 4)` | Signed integer less-than (<) |
| 1533 | `0x7bc300` | **CBRANCH** | `` | `(ram, 0x7bc3a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1534 | `0x7bc314` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1535 | `0x7bc31c` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x7bc31c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x7bc31c` | **COPY** | `(unique, 0x1000095b, 4)` | `(ram, 0xdb6978, 4)` | Direct copy/assignment of a value |
| 1538 | `0x7bc320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1539 | `0x7bc320` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x7bc320` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x7bc320` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000095b, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x7bc320` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x7bc324` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000364, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1578 | `0x7bc324` | **CBRANCH** | `` | `(ram, 0x7bc394, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1579 | `0x7bc324` | **INT_AND** | `(unique, 0x10000364, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1580 | `0x7bc328` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1581 | `0x7bc328` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x100009d5, 8)` | Load value from memory address |
| 1582 | `0x7bc328` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1583 | `0x7bc328` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1584 | `0x7bc328` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1585 | `0x7bc328` | **CAST** | `(unique, 0x100009d5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1586 | `0x7bc32c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1587 | `0x7bc32c` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x100009dd, 8)` | Load value from memory address |
| 1588 | `0x7bc32c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1589 | `0x7bc32c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1590 | `0x7bc32c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1591 | `0x7bc32c` | **CAST** | `(unique, 0x100009dd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1592 | `0x7bc330` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1593 | `0x7bc330` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x100009e5, 8)` | Load value from memory address |
| 1594 | `0x7bc330` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1595 | `0x7bc330` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1596 | `0x7bc330` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1597 | `0x7bc330` | **CAST** | `(unique, 0x100009e5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1598 | `0x7bc338` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x7bc338` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100004ab, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1600 | `0x7bc33c` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x7bc33c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100004b3, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x7bc340` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x7bc340` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100004bb, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1604 | `0x7bc344` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8)` | Load value from memory address |
| 1605 | `0x7bc344` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x7bc348` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1607 | `0x7bc348` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x7bc348` | **PTRADD** | `(unique, 0x100006eb, 8)` | `(unique, 0x100004d3, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1609 | `0x7bc348` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006eb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x7bc34c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x7bc34c` | **PTRADD** | `(unique, 0x100006fb, 8)` | `(unique, 0x10000523, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1612 | `0x7bc34c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100006fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x7bc350` | **LOAD** | `(unique, 0x100002ec, 16)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1614 | `0x7bc354` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100007fb, 8)` | Load value from memory address |
| 1615 | `0x7bc354` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x7bc358` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1617 | `0x7bc358` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x7bc358` | **PTRADD** | `(unique, 0x1000070b, 8)` | `(unique, 0x100004e3, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1619 | `0x7bc358` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000070b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x7bc35c` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x7bc35c` | **PTRADD** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000533, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1622 | `0x7bc35c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000071b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x7bc360` | **LOAD** | `(unique, 0x100002fc, 16)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1624 | `0x7bc364` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000803, 8)` | Load value from memory address |
| 1625 | `0x7bc364` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x7bc368` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1627 | `0x7bc368` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x7bc368` | **PTRADD** | `(unique, 0x1000072b, 8)` | `(unique, 0x100004f3, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1629 | `0x7bc368` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000072b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x7bc36c` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x7bc36c` | **PTRADD** | `(unique, 0x1000073b, 8)` | `(unique, 0x10000543, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1632 | `0x7bc36c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000073b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x7bc370` | **LOAD** | `(unique, 0x10000439, 16)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1634 | `0x7bc374` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1635 | `0x7bc378` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1636 | `0x7bc380` | **CALL** | `` | `(ram, 0x7bc6f0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (un...` | Direct function call |
| 1637 | `0x7bc380` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1638 | `0x7bc380` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1639 | `0x7bc380` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1640 | `0x7bc380` | **INT_SEXT** | `(register, 0x4028, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1641 | `0x7bc380` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7bc380` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7bc380` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7bc380` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7bc380` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7bc380` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7bc380` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7bc380` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7bc380` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7bc380` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7bc380` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7bc380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7bc380` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7bc380` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7bc380` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7bc380` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7bc380` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7bc380` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7bc380` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7bc380` | **COPY** | `(unique, 0x100008ff, 4)` | `(ram, 0xdb6978, 4)` | Direct copy/assignment of a value |
| 1677 | `0x7bc384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1678 | `0x7bc38c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 1679 | `0x7bc390` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1680 | `0x7bc390` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7bc390` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7bc390` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7bc390` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7bc390` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7bc390` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7bc390` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7bc390` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7bc390` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7bc390` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7bc390` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7bc390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7bc390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7bc390` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7bc390` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x7bc390` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x7bc390` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x7bc390` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x7bc390` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x7bc394` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1716 | `0x7bc394` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x100008ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x7bc394` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x7bc398` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1753 | `0x7bc39c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1754 | `0x7bc3a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 1755 | `0x7bc3a0` | **CBRANCH** | `` | `(ram, 0x7bc320, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1756 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x7bc3a4` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x7bc3b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdb697c, 4)` | Signed integer less-than (<) |
| 1792 | `0x7bc3b4` | **CBRANCH** | `` | `(ram, 0x7bc45c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1793 | `0x7bc3c8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1794 | `0x7bc3d0` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x7bc3d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x7bc3d0` | **COPY** | `(unique, 0x1000095f, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |
| 1797 | `0x7bc3d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1798 | `0x7bc3d4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x7bc3d4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x7bc3d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000095f, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x7bc3d4` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x7bc3d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000365, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1837 | `0x7bc3d8` | **CBRANCH** | `` | `(ram, 0x7bc44c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1838 | `0x7bc3d8` | **INT_AND** | `(unique, 0x10000365, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1839 | `0x7bc3dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1840 | `0x7bc3dc` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x100009ed, 8)` | Load value from memory address |
| 1841 | `0x7bc3dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1842 | `0x7bc3dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1843 | `0x7bc3dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1844 | `0x7bc3dc` | **CAST** | `(unique, 0x100009ed, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1845 | `0x7bc3e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1846 | `0x7bc3e0` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x100009f5, 8)` | Load value from memory address |
| 1847 | `0x7bc3e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1848 | `0x7bc3e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1849 | `0x7bc3e0` | **CAST** | `(unique, 0x100009f5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1850 | `0x7bc3e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1851 | `0x7bc3e4` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x100009fd, 8)` | Load value from memory address |
| 1852 | `0x7bc3e4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1853 | `0x7bc3e4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1854 | `0x7bc3e4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1855 | `0x7bc3e4` | **CAST** | `(unique, 0x100009fd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1856 | `0x7bc3e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1857 | `0x7bc3e8` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a05, 8)` | Load value from memory address |
| 1858 | `0x7bc3e8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 1859 | `0x7bc3e8` | **CAST** | `(unique, 0x10000a05, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1860 | `0x7bc3f0` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x7bc3f0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100004c3, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1862 | `0x7bc3f4` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x7bc3f4` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100004cb, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1864 | `0x7bc400` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000080b, 8)` | Load value from memory address |
| 1865 | `0x7bc400` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x7bc404` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000813, 8)` | Load value from memory address |
| 1867 | `0x7bc404` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x7bc408` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1869 | `0x7bc408` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x7bc408` | **PTRADD** | `(unique, 0x1000074b, 8)` | `(unique, 0x10000503, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1871 | `0x7bc408` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000074b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x7bc40c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1873 | `0x7bc40c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x7bc40c` | **PTRADD** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000513, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1875 | `0x7bc40c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000075b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x7bc410` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x7bc410` | **PTRADD** | `(unique, 0x1000076b, 8)` | `(unique, 0x10000553, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1878 | `0x7bc410` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000076b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1879 | `0x7bc414` | **LOAD** | `(unique, 0x10000330, 16)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1880 | `0x7bc418` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x7bc418` | **PTRADD** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000563, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1882 | `0x7bc418` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000077b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x7bc41c` | **LOAD** | `(unique, 0x10000320, 16)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1884 | `0x7bc420` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x7bc420` | **PTRADD** | `(unique, 0x1000078b, 8)` | `(unique, 0x10000573, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1886 | `0x7bc424` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x7bc424` | **PTRADD** | `(unique, 0x1000079b, 8)` | `(unique, 0x10000593, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1888 | `0x7bc424` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x1000079b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x7bc424` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x1000089b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x7bc424` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x1000079b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1891 | `0x7bc424` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(unique, 0x100008ab, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x7bc424` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x1000079b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x7bc424` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x100008bb, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x7bc424` | **PIECE** | `(unique, 0x10000373, 3)` | `(unique, 0x10000374, 2), (unique, 0x10000373, 1)` | Concatenate two values into a larger one |
| 1895 | `0x7bc424` | **PIECE** | `(unique, 0x10000372, 4)` | `(unique, 0x10000373, 3), (unique, 0x10000372, 1)` | Concatenate two values into a larger one |
| 1896 | `0x7bc424` | **LOAD** | `(register, 0x404c, 1)` | `(const, 0x1b1, 4), (unique, 0x100008a3, 8)` | Load value from memory address |
| 1897 | `0x7bc424` | **LOAD** | `(register, 0x404d, 1)` | `(const, 0x1b1, 4), (unique, 0x100008b3, 8)` | Load value from memory address |
| 1898 | `0x7bc424` | **LOAD** | `(register, 0x404e, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a0d, 8)` | Load value from memory address |
| 1899 | `0x7bc424` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x1000078b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x7bc424` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x100008cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x7bc424` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x1000078b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x7bc424` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1903 | `0x7bc424` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x1000078b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x7bc424` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0x100008eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x7bc424` | **PIECE** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000036e, 4), (unique, 0x1000036a, 4)` | Concatenate two values into a larger one |
| 1906 | `0x7bc424` | **PIECE** | `(unique, 0x10000366, 12)` | `(unique, 0x1000036a, 8), (unique, 0x10000366, 4)` | Concatenate two values into a larger one |
| 1907 | `0x7bc424` | **LOAD** | `(unique, 0x10000429, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d3, 8)` | Load value from memory address |
| 1908 | `0x7bc424` | **LOAD** | `(unique, 0x1000042d, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e3, 8)` | Load value from memory address |
| 1909 | `0x7bc424` | **LOAD** | `(unique, 0x10000431, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f3, 8)` | Load value from memory address |
| 1910 | `0x7bc424` | **COPY** | `(unique, 0x10000374, 2)` | `(register, 0x404e, 2)` | Direct copy/assignment of a value |
| 1911 | `0x7bc424` | **COPY** | `(unique, 0x10000373, 1)` | `(register, 0x404d, 1)` | Direct copy/assignment of a value |
| 1912 | `0x7bc424` | **COPY** | `(unique, 0x10000372, 1)` | `(register, 0x404c, 1)` | Direct copy/assignment of a value |
| 1913 | `0x7bc424` | **COPY** | `(unique, 0x1000036e, 4)` | `(unique, 0x10000a15, 4)` | Direct copy/assignment of a value |
| 1914 | `0x7bc424` | **COPY** | `(unique, 0x1000036a, 4)` | `(unique, 0x10000a19, 4)` | Direct copy/assignment of a value |
| 1915 | `0x7bc424` | **COPY** | `(unique, 0x10000366, 4)` | `(unique, 0x10000a1d, 4)` | Direct copy/assignment of a value |
| 1916 | `0x7bc424` | **CAST** | `(unique, 0x10000a0d, 8)` | `(unique, 0x100008c3, 8)` | Type cast without changing bit representation |
| 1917 | `0x7bc424` | **CAST** | `(unique, 0x10000a15, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| 1918 | `0x7bc424` | **CAST** | `(unique, 0x10000a19, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| 1919 | `0x7bc424` | **CAST** | `(unique, 0x10000a1d, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| 1920 | `0x7bc428` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x7bc428` | **PTRADD** | `(unique, 0x100007b3, 8)` | `(unique, 0x10000583, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1922 | `0x7bc428` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100007b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x7bc42c` | **LOAD** | `(unique, 0x10000449, 16)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1924 | `0x7bc438` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1925 | `0x7bc438` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1926 | `0x7bc438` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1927 | `0x7bc438` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1928 | `0x7bc438` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1929 | `0x7bc438` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x7bc438` | **PIECE** | `(unique, 0x10000366, 16)` | `(unique, 0x10000372, 4), (unique, 0x10000366, 12)` | Concatenate two values into a larger one |
| 1931 | `0x7bc438` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7bc438` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x7bc438` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x7bc438` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x7bc438` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x7bc438` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x7bc438` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x7bc438` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x7bc438` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x7bc438` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x7bc438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x7bc438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x7bc438` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x7bc438` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7bc438` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7bc438` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7bc438` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7bc438` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7bc438` | **COPY** | `(unique, 0x10000903, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |
| 1966 | `0x7bc43c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1967 | `0x7bc444` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 1968 | `0x7bc448` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1969 | `0x7bc448` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7bc448` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7bc448` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7bc448` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7bc448` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7bc448` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7bc448` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7bc448` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x7bc448` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x7bc448` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x7bc448` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x7bc448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x7bc448` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7bc448` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7bc448` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x7bc448` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x7bc448` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x7bc448` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x7bc448` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7bc44c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 2005 | `0x7bc44c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x10000903, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x7bc44c` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x7bc450` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 2042 | `0x7bc454` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2043 | `0x7bc458` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 2044 | `0x7bc458` | **CBRANCH** | `` | `(ram, 0x7bc3d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2045 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x7bc45c` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x7bc464` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdbcbd8, 4)` | Signed integer less-than (<) |
| 2081 | `0x7bc464` | **CBRANCH** | `` | `(ram, 0x7bc518, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2082 | `0x7bc480` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2083 | `0x7bc488` | **COPY** | `(unique, 0x10000963, 4)` | `(ram, 0xdbcbd8, 4)` | Direct copy/assignment of a value |
| 2084 | `0x7bc48c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x7bc48c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000963, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x7bc48c` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x7bc490` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2122 | `0x7bc490` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(const, 0x0, 8), (const, 0xdbcbdc, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x7bc490` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005ab, 8), (register, 0x4098, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2124 | `0x7bc494` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2125 | `0x7bc494` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(const, 0x0, 8), (const, 0xdbcc68, 8)` | Pointer subtraction or struct field offset access |
| 2126 | `0x7bc494` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005bb, 8), (register, 0x4098, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2127 | `0x7bc49c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xb, 2), (unique, 0x10000a21, 2)` | Unsigned integer less-than (<) |
| 2128 | `0x7bc49c` | **CBRANCH** | `` | `(ram, 0x7bc4a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2129 | `0x7bc49c` | **CAST** | `(unique, 0x10000a21, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 2130 | `0x7bc4a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xb, 2), (unique, 0x10000a23, 2)` | Unsigned integer less-than (<) |
| 2131 | `0x7bc4a0` | **CAST** | `(unique, 0x10000a23, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 2132 | `0x7bc4a4` | **CBRANCH** | `` | `(ram, 0x7bc50c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2133 | `0x7bc4a4` | **COPY** | `(unique, 0x10000967, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2134 | `0x7bc4a8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 2135 | `0x7bc4a8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 2136 | `0x7bc4ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 2137 | `0x7bc4b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x1f4, 4)` | Integer addition |
| 2138 | `0x7bc4b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 2139 | `0x7bc4b8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a900, 2)` | Sign-extend integer to a larger bit-width |
| 2140 | `0x7bc4bc` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2141 | `0x7bc4c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 2142 | `0x7bc4c4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 2143 | `0x7bc4c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 2144 | `0x7bc4cc` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2145 | `0x7bc4d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 2146 | `0x7bc4d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x1f4, 4)` | Integer addition |
| 2147 | `0x7bc4d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 2148 | `0x7bc4dc` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2149 | `0x7bc4e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 2150 | `0x7bc4e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 2151 | `0x7bc4e8` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2152 | `0x7bc504` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 2153 | `0x7bc504` | **INT_ZEXT** | `(VARIABLE, 0x0, 16)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 2154 | `0x7bc504` | **INT_ZEXT** | `(VARIABLE, 0x10, 16)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 2155 | `0x7bc504` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7bc504` | **INT_ZEXT** | `(unique, 0x1000038a, 16)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 2157 | `0x7bc504` | **INT_ZEXT** | `(unique, 0x100003ee, 16)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 2158 | `0x7bc504` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x7bc504` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x7bc504` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x7bc504` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x7bc504` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x7bc504` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x7bc504` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x7bc504` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x7bc504` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x7bc504` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x7bc504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x7bc504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x7bc504` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x7bc504` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x7bc504` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x7bc504` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x7bc504` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x7bc504` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x7bc504` | **CAST** | `(unique, 0x10000a25, 16)` | `(VARIABLE, 0x10, 16)` | Type cast without changing bit representation |
| 2193 | `0x7bc504` | **CAST** | `(unique, 0x10000a35, 16)` | `(VARIABLE, 0x0, 16)` | Type cast without changing bit representation |
| 2194 | `0x7bc504` | **CAST** | `(unique, 0x10000a45, 16)` | `(unique, 0x1000038a, 16)` | Type cast without changing bit representation |
| 2195 | `0x7bc504` | **CAST** | `(unique, 0x10000a55, 16)` | `(unique, 0x100003ee, 16)` | Type cast without changing bit representation |
| 2196 | `0x7bc508` | **COPY** | `(unique, 0x1000096b, 4)` | `(ram, 0xdbcbd8, 4)` | Direct copy/assignment of a value |
| 2197 | `0x7bc50c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 2198 | `0x7bc50c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000967, 4), (unique, 0x1000096b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x7bc50c` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x7bc510` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 2235 | `0x7bc514` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 2236 | `0x7bc514` | **CBRANCH** | `` | `(ram, 0x7bc48c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2237 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x7bc518` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x7bc51c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2273 | `0x7bc51c` | **CBRANCH** | `` | `(ram, 0x7bc558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2274 | `0x7bc520` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 2275 | `0x7bc520` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x7bc520` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x7bc520` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x7bc520` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x7bc520` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x7bc520` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x7bc520` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x7bc520` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x7bc520` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x7bc520` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x7bc520` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x7bc520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x7bc520` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x7bc520` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x7bc520` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x7bc520` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x7bc520` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x7bc520` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x7bc520` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x7bc538` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000a65, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 2311 | `0x7bc538` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x7bc538` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x7bc538` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x7bc538` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x7bc538` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x7bc538` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x7bc538` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x7bc538` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x7bc538` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x7bc538` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x7bc538` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x7bc538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x7bc538` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x7bc538` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x7bc538` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x7bc538` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x7bc538` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x7bc538` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x7bc538` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x7bc538` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2347 | `0x7bc538` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2348 | `0x7bc53c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2349 | `0x7bc53c` | **CBRANCH** | `` | `(ram, 0x7bc558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2350 | `0x7bc550` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100005db, 8), (ram, 0...` | Direct function call |
| 2351 | `0x7bc550` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x7bc550` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x7bc550` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x7bc550` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x7bc550` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x7bc550` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x7bc550` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x7bc550` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x7bc550` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x7bc550` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x7bc550` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x7bc550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x7bc550` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x7bc550` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x7bc550` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x7bc550` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x7bc550` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x7bc550` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x7bc550` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x7bc550` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2387 | `0x7bc554` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 2388 | `0x7bc554` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x7bc554` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x7bc554` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x7bc554` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x7bc554` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x7bc554` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x7bc554` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x7bc554` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x7bc554` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x7bc554` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x7bc554` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x7bc554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x7bc554` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x7bc554` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x7bc554` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x7bc554` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x7bc554` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x7bc554` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x7bc554` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (ram, 0x98dfac, 4), (ram, 0x98dfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (ram, 0xcd763c, 4), (ram, 0xcd763c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (ram, 0xdbd098, 4), (ram, 0xdbd098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x7bc558` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x7bc55c` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2457 | `0x7bc560` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2458 | `0x7bc564` | **CALL** | `` | `(ram, 0x329340, 8), (const, 0x0, 1)` | Direct function call |
| 2459 | `0x7bc564` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x7bc564` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x7bc564` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x7bc564` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x7bc564` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x7bc564` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x7bc564` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x7bc564` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x7bc564` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x7bc564` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x7bc564` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x7bc564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x7bc564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x7bc564` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x7bc564` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x7bc564` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x7bc564` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x7bc564` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x7bc564` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x7bc568` | **CALL** | `` | `(ram, 0x7bca80, 8)` | Direct function call |
| 2495 | `0x7bc568` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x7bc568` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x7bc568` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x7bc568` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x7bc568` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x7bc568` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x7bc568` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x7bc568` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x7bc568` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x7bc568` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x7bc568` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x7bc568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x7bc568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x7bc568` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x7bc568` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x7bc568` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x7bc568` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x7bc568` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x7bc568` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x7bc598` | **CALL** | `` | `(ram, 0x31d4e0, 8)` | Direct function call |
| 2531 | `0x7bc598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2532 | `0x7bc598` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x7bc598` | **COPY** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4)` | Direct copy/assignment of a value |
| 2534 | `0x7bc598` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x7bc598` | **COPY** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4)` | Direct copy/assignment of a value |
| 2536 | `0x7bc598` | **INDIRECT** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x7bc598` | **COPY** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4)` | Direct copy/assignment of a value |
| 2538 | `0x7bc598` | **INDIRECT** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x7bc598` | **COPY** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4)` | Direct copy/assignment of a value |
| 2540 | `0x7bc598` | **INDIRECT** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x7bc598` | **COPY** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4)` | Direct copy/assignment of a value |
| 2542 | `0x7bc598` | **INDIRECT** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x7bc598` | **COPY** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4)` | Direct copy/assignment of a value |
| 2544 | `0x7bc598` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x7bc598` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2546 | `0x7bc598` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x7bc598` | **COPY** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4)` | Direct copy/assignment of a value |
| 2548 | `0x7bc598` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x7bc598` | **COPY** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4)` | Direct copy/assignment of a value |
| 2550 | `0x7bc598` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x7bc598` | **COPY** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4)` | Direct copy/assignment of a value |
| 2552 | `0x7bc598` | **INDIRECT** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x7bc598` | **COPY** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4)` | Direct copy/assignment of a value |
| 2554 | `0x7bc598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x7bc598` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2556 | `0x7bc598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x7bc598` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2558 | `0x7bc598` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x7bc598` | **COPY** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4)` | Direct copy/assignment of a value |
| 2560 | `0x7bc598` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x7bc598` | **COPY** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |
| 2562 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x7bc598` | **COPY** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4)` | Direct copy/assignment of a value |
| 2564 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x7bc598` | **COPY** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4)` | Direct copy/assignment of a value |
| 2566 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x7bc598` | **COPY** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4)` | Direct copy/assignment of a value |
| 2568 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x7bc598` | **COPY** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8)` | Direct copy/assignment of a value |
| 2570 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x7bc598` | **COPY** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8)` | Direct copy/assignment of a value |
| 2572 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x7bc598` | **COPY** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4)` | Direct copy/assignment of a value |
| 2574 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x7bc598` | **COPY** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4)` | Direct copy/assignment of a value |
| 2576 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x7bc598` | **COPY** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4)` | Direct copy/assignment of a value |
| 2578 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x7bc598` | **COPY** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4)` | Direct copy/assignment of a value |
| 2580 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x7bc598` | **COPY** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4)` | Direct copy/assignment of a value |
| 2582 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x7bc598` | **COPY** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4)` | Direct copy/assignment of a value |
| 2584 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x7bc598` | **COPY** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4)` | Direct copy/assignment of a value |
| 2586 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x7bc598` | **COPY** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4)` | Direct copy/assignment of a value |
| 2588 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x7bc598` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 2590 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x7bc598` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 2592 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x7bc598` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 2594 | `0x7bc598` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x7bc598` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |
| 2596 | `0x7bc598` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x7bc598` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 2598 | `0x7bc598` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x7bc598` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 2600 | `0x7bc598` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x7bc598` | **COPY** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4)` | Direct copy/assignment of a value |
| 2602 | `0x7bc5c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2603 | `0x7bc5c8` | **COPY** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4)` | Direct copy/assignment of a value |
| 2604 | `0x7bc5c8` | **COPY** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4)` | Direct copy/assignment of a value |
| 2605 | `0x7bc5c8` | **COPY** | `(ram, 0x98dfac, 4)` | `(ram, 0x98dfac, 4)` | Direct copy/assignment of a value |
| 2606 | `0x7bc5c8` | **COPY** | `(ram, 0x98dfb0, 4)` | `(ram, 0x98dfb0, 4)` | Direct copy/assignment of a value |
| 2607 | `0x7bc5c8` | **COPY** | `(ram, 0x98dfb4, 4)` | `(ram, 0x98dfb4, 4)` | Direct copy/assignment of a value |
| 2608 | `0x7bc5c8` | **COPY** | `(ram, 0x98dfb8, 4)` | `(ram, 0x98dfb8, 4)` | Direct copy/assignment of a value |
| 2609 | `0x7bc5c8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2610 | `0x7bc5c8` | **COPY** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4)` | Direct copy/assignment of a value |
| 2611 | `0x7bc5c8` | **COPY** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4)` | Direct copy/assignment of a value |
| 2612 | `0x7bc5c8` | **COPY** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4)` | Direct copy/assignment of a value |
| 2613 | `0x7bc5c8` | **COPY** | `(ram, 0xcd763c, 4)` | `(ram, 0xcd763c, 4)` | Direct copy/assignment of a value |
| 2614 | `0x7bc5c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2615 | `0x7bc5c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2616 | `0x7bc5c8` | **COPY** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4)` | Direct copy/assignment of a value |
| 2617 | `0x7bc5c8` | **COPY** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |
| 2618 | `0x7bc5c8` | **COPY** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4)` | Direct copy/assignment of a value |
| 2619 | `0x7bc5c8` | **COPY** | `(ram, 0xdbccf4, 4)` | `(ram, 0xdbccf4, 4)` | Direct copy/assignment of a value |
| 2620 | `0x7bc5c8` | **COPY** | `(ram, 0xdbccf8, 4)` | `(ram, 0xdbccf8, 4)` | Direct copy/assignment of a value |
| 2621 | `0x7bc5c8` | **COPY** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8)` | Direct copy/assignment of a value |
| 2622 | `0x7bc5c8` | **COPY** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8)` | Direct copy/assignment of a value |
| 2623 | `0x7bc5c8` | **COPY** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4)` | Direct copy/assignment of a value |
| 2624 | `0x7bc5c8` | **COPY** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4)` | Direct copy/assignment of a value |
| 2625 | `0x7bc5c8` | **COPY** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4)` | Direct copy/assignment of a value |
| 2626 | `0x7bc5c8` | **COPY** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4)` | Direct copy/assignment of a value |
| 2627 | `0x7bc5c8` | **COPY** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4)` | Direct copy/assignment of a value |
| 2628 | `0x7bc5c8` | **COPY** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4)` | Direct copy/assignment of a value |
| 2629 | `0x7bc5c8` | **COPY** | `(ram, 0xdbd098, 4)` | `(ram, 0xdbd098, 4)` | Direct copy/assignment of a value |
| 2630 | `0x7bc5c8` | **COPY** | `(ram, 0xdbd09c, 4)` | `(ram, 0xdbd09c, 4)` | Direct copy/assignment of a value |
| 2631 | `0x7bc5c8` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 2632 | `0x7bc5c8` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 2633 | `0x7bc5c8` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 2634 | `0x7bc5c8` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |
| 2635 | `0x7bc5c8` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 2636 | `0x7bc5c8` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 2637 | `0x7bc5c8` | **COPY** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_LEFT | Left bit shift |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar25 | (register, 0x5000, 4) | ? | — | 121 | 178 | 57 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1027 | 1058 | 31 |
| fVar25 | (register, 0x5020, 4) | ? | — | 671 | 787 | 116 |
| fVar25 | (register, 0x5100, 4) | ? | — | 6030 | 11952 | 5922 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 967 | 11949 | 10982 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 802 | 7864 | 7062 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 842 | 7864 | 7022 |
| fVar26 | (unique, 0x10000463, 4) | ? | — | 7698 | 11931 | 4233 |
| fVar26 | (unique, 0x10000480, 4) | ? | — | 554 | 11728 | 11174 |
| fVar26 | (unique, 0x1000093f, 4) | ? | — | 7693 | 11929 | 4236 |
| fVar26 | (unique, 0x10000947, 4) | ? | — | 7696 | 11931 | 4235 |
| fVar26 | (unique, 0x1000096f, 4) | ? | — | 9697 | 11941 | 2244 |
| fVar26 | (unique, 0x1000099b, 4) | ? | — | 7693 | 11952 | 4259 |
| fVar26 | (register, 0x5000, 4) | ? | — | 406 | 411 | 5 |
| fVar26 | (register, 0x5020, 4) | ? | — | 7696 | 11728 | 4032 |
| fVar26 | (register, 0x5020, 4) | ? | — | 7693 | 11728 | 4035 |
| fVar26 | (register, 0x5020, 4) | ? | — | 7698 | 11929 | 4231 |
| fVar26 | (register, 0x5100, 4) | ? | — | 934 | 1027 | 93 |
| fVar26 | (register, 0x5160, 4) | ? | — | 933 | 11947 | 11014 |
| fVar26 | (register, 0x5160, 4) | ? | — | 724 | 7836 | 7112 |
| fVar26 | (register, 0x5160, 4) | ? | — | 762 | 7836 | 7074 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 567 | 4204 | 3637 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 1254 | 4190 | 2936 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 1396 | 4187 | 2791 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 1588 | 4165 | 2577 |
| lVar23 | (register, 0x4098, 8) | ? | — | 1588 | 11808 | 10220 |
| lVar23 | (register, 0x4098, 8) | ? | — | 1449 | 4165 | 2716 |
| lVar23 | (register, 0x40a0, 8) | ? | — | 1254 | 4190 | 2936 |
| lVar23 | (register, 0x40a0, 8) | ? | — | 1166 | 4190 | 3024 |
| lVar23 | (register, 0x40a0, 8) | ? | — | 1396 | 4187 | 2791 |
| lVar23 | (register, 0x40a0, 8) | ? | — | 1303 | 4187 | 2884 |
| lVar23 | (register, 0x40c8, 8) | ? | — | 567 | 11782 | 11215 |
| lVar23 | (register, 0x40c8, 8) | ? | — | 324 | 4204 | 3880 |
| pbVar24 | (unique, 0x23700, 8) | ? | — | 4202 | 11787 | 7585 |
| pbVar24 | (unique, 0x23700, 8) | ? | — | 1273 | 4202 | 2929 |
| pbVar24 | (unique, 0x23700, 8) | ? | — | 4199 | 11797 | 7598 |
| pbVar24 | (unique, 0x23700, 8) | ? | — | 1415 | 4199 | 2784 |
| pbVar24 | (register, 0x40c8, 8) | ? | — | 1176 | 4202 | 3026 |
| pbVar24 | (register, 0x40c8, 8) | ? | — | 1313 | 4199 | 2886 |
| uVar21 | (register, 0x404e, 2) | ? | — | 11898 | 11910 | 12 |
| iVar22 | (unique, 0x55e00, 4) | ? | — | 1520 | 1537 | 17 |
| iVar22 | (register, 0x40a0, 4) | ? | — | 510 | 7706 | 7196 |
| uVar19 | (register, 0x404c, 1) | ? | — | 11896 | 11912 | 16 |
| uVar20 | (register, 0x404d, 1) | ? | — | 11897 | 11911 | 14 |
| pvVar17 | (register, 0x4000, 8) | ? | — | 598 | 599 | 1 |
| pvVar17 | (register, 0x4000, 8) | ? | — | 1622 | 1623 | 1 |
| IVar18 | (unique, 0x100008ff, 4) | ? | — | 7966 | 11917 | 3951 |
| IVar18 | (unique, 0x10000903, 4) | ? | — | 7982 | 11918 | 3936 |
| IVar18 | (unique, 0x1000095b, 4) | ? | — | 7965 | 11936 | 3971 |
| IVar18 | (unique, 0x1000095f, 4) | ? | — | 7981 | 11937 | 3956 |
| IVar18 | (unique, 0x10000963, 4) | ? | — | 7997 | 11938 | 3941 |
| IVar18 | (unique, 0x10000967, 4) | ? | — | 7998 | 11939 | 3941 |
| IVar18 | (unique, 0x1000096b, 4) | ? | — | 7998 | 11940 | 3942 |
| IVar18 | (register, 0x4040, 4) | ? | — | 7965 | 7966 | 1 |
| IVar18 | (register, 0x4040, 4) | ? | — | 1258 | 7966 | 6708 |
| IVar18 | (register, 0x4040, 4) | ? | — | 7981 | 7982 | 1 |
| IVar18 | (register, 0x4040, 4) | ? | — | 1400 | 7982 | 6582 |
| IVar18 | (register, 0x4040, 4) | ? | — | 7997 | 11939 | 3942 |
| IVar18 | (register, 0x4040, 4) | ? | — | 1592 | 7998 | 6406 |
| bVar15 | (unique, 0x10000409, 1) | ? | — | 9655 | 11731 | 2076 |
| bVar15 | (unique, 0x1000040d, 1) | ? | — | 9655 | 9659 | 4 |
| bVar15 | (unique, 0x1000040e, 1) | ? | — | 9660 | 11731 | 2071 |
| bVar15 | (unique, 0x10000489, 1) | ? | — | 559 | 11731 | 11172 |
| bVar15 | (register, 0x108, 1) | ? | — | 1818 | 9655 | 7837 |
| bVar15 | (register, 0x4000, 1) | ? | — | 61 | 64 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 307 | 11945 | 11638 |
| iVar16 | (unique, 0x55e00, 4) | ? | — | 1491 | 1501 | 10 |
| iVar16 | (register, 0x4000, 4) | ? | — | 971 | 989 | 18 |
| iVar16 | (register, 0x4000, 4) | ? | — | 1010 | 1011 | 1 |
| iVar16 | (register, 0x4098, 4) | ? | — | 554 | 7700 | 7146 |
| uVar13 | (unique, 0x100008fb, 4) | ? | — | 917 | 11916 | 10999 |
| RVar14 | (unique, 0x10000907, 4) | ? | — | 11187 | 11919 | 732 |
| pCVar11 | (unique, 0x1000078b, 8) | ? | — | 11829 | 11903 | 74 |
| pCVar12 | (unique, 0x1000079b, 8) | ? | — | 11831 | 11890 | 59 |
| uVar9 | (unique, 0x1000042d, 4) | ? | — | 11908 | 11975 | 67 |
| uVar10 | (unique, 0x10000431, 4) | ? | — | 11909 | 11974 | 65 |
| P3 | (unique, 0x10000366, 16) | ? | — | 1381 | 8144 | 6763 |
| uVar8 | (unique, 0x10000429, 4) | ? | — | 11907 | 11976 | 69 |
| uVar6 | (unique, 0x4c700, 2) | ? | — | 347 | 11962 | 11615 |
| bVar7 | (unique, 0x10000254, 1) | ? | — | 1843 | 7744 | 5901 |
| bVar7 | (unique, 0x10000255, 1) | ? | — | 7745 | 9696 | 1951 |
| bVar7 | (unique, 0x10000256, 1) | ? | — | 7746 | 11722 | 3976 |
| bVar7 | (unique, 0x10000259, 1) | ? | — | 7749 | 9696 | 1947 |
| bVar7 | (unique, 0x1000025b, 1) | ? | — | 7744 | 7751 | 7 |
| bVar7 | (unique, 0x10000462, 1) | ? | — | 7744 | 9696 | 1952 |
| sVar4 | (unique, 0x4c300, 2) | ? | — | 1190 | 11875 | 10685 |
| uVar5 | (unique, 0x4c700, 2) | ? | — | 341 | 11963 | 11622 |
| sVar2 | (unique, 0x4c300, 2) | ? | — | 1184 | 11869 | 10685 |
| sVar2 | (unique, 0x4c300, 2) | ? | — | 1321 | 11878 | 10557 |
| sVar3 | (unique, 0x4c300, 2) | ? | — | 1187 | 11872 | 10685 |
| sVar3 | (unique, 0x4c300, 2) | ? | — | 1327 | 11883 | 10556 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2550 | 11838 | 9288 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2547 | 11857 | 9310 |
| pCVar1 | (unique, 0x1000090f, 8) | ? | — | 2547 | 11921 | 9374 |
| pCVar1 | (unique, 0x10000917, 8) | ? | — | 2547 | 11922 | 9375 |
| pCVar1 | (unique, 0x1000091f, 8) | ? | — | 2550 | 11923 | 9373 |
| pCVar1 | (unique, 0x10000927, 8) | ? | — | 2550 | 11924 | 9374 |
| fVar33 | (unique, 0x10000470, 4) | ? | — | 7686 | 9701 | 2015 |
| fVar33 | (unique, 0x10000485, 4) | ? | — | 7686 | 11730 | 4044 |
| fVar33 | (unique, 0x1000097f, 4) | ? | — | 9701 | 11945 | 2244 |
| fVar33 | (register, 0x5100, 4) | ? | — | 870 | 905 | 35 |
| fVar33 | (register, 0x5140, 4) | ? | — | 1791 | 7689 | 5898 |
| fVar33 | (register, 0x5140, 4) | ? | — | 1753 | 7686 | 5933 |
| fVar33 | (register, 0x5140, 4) | ? | — | 7676 | 9701 | 2025 |
| fVar33 | (register, 0x5140, 4) | ? | — | 7683 | 11730 | 4047 |
| fVar34 | (unique, 0x1000025c, 4) | ? | — | 7653 | 7752 | 99 |
| fVar34 | (unique, 0x1000046b, 4) | ? | — | 7648 | 9699 | 2051 |
| fVar34 | (unique, 0x10000478, 4) | ? | — | 7648 | 11726 | 4078 |
| fVar34 | (unique, 0x10000953, 4) | ? | — | 7752 | 11934 | 4182 |
| fVar34 | (unique, 0x10000957, 4) | ? | — | 7752 | 11935 | 4183 |
| fVar34 | (unique, 0x10000977, 4) | ? | — | 9699 | 11943 | 2244 |
| fVar34 | (unique, 0x1000097b, 4) | ? | — | 9699 | 11944 | 2245 |
| fVar34 | (register, 0x5120, 4) | ? | — | 1753 | 7649 | 5896 |
| fVar34 | (register, 0x5120, 4) | ? | — | 1791 | 7648 | 5857 |
| fVar34 | (register, 0x5120, 4) | ? | — | 6220 | 11943 | 5723 |
| fVar34 | (register, 0x5120, 4) | ? | — | 7653 | 11726 | 4073 |
| fVar34 | (register, 0x5120, 4) | ? | — | 6212 | 7653 | 1441 |
| fVar34 | (register, 0x5120, 4) | ? | — | 6214 | 7653 | 1439 |
| fVar34 | (register, 0x51c0, 4) | ? | — | 7855 | 11950 | 4095 |
| fVar34 | (register, 0x51c0, 4) | ? | — | 788 | 7855 | 7067 |
| fVar34 | (register, 0x51c0, 4) | ? | — | 815 | 7855 | 7040 |
| uVar31 | (register, 0x5040, 4) | ? | — | 11861 | 11958 | 97 |
| uVar32 | (register, 0x5044, 4) | ? | — | 11862 | 11959 | 97 |
| fVar29 | (unique, 0x1000090b, 4) | ? | — | 932 | 11920 | 10988 |
| fVar29 | (register, 0x5000, 4) | ? | — | 947 | 1060 | 113 |
| fVar29 | (register, 0x5020, 4) | ? | — | 115 | 147 | 32 |
| fVar29 | (register, 0x5020, 4) | ? | — | 164 | 178 | 14 |
| fVar29 | (register, 0x5040, 4) | ? | — | 691 | 801 | 110 |
| fVar29 | (register, 0x51e0, 4) | ? | — | 317 | 11944 | 11627 |
| uVar30 | (register, 0x5020, 8) | ? | — | 390 | 11957 | 11567 |
| fVar27 | (unique, 0x1000047c, 4) | ? | — | 554 | 11727 | 11173 |
| fVar27 | (unique, 0x1000092f, 4) | ? | — | 7662 | 11925 | 4263 |
| fVar27 | (unique, 0x10000933, 4) | ? | — | 7663 | 11926 | 4263 |
| fVar27 | (register, 0x5000, 4) | ? | — | 7663 | 11727 | 4064 |
| fVar27 | (register, 0x5000, 4) | ? | — | 7666 | 11727 | 4061 |
| fVar27 | (register, 0x5000, 4) | ? | — | 4437 | 7666 | 3229 |
| fVar27 | (register, 0x5000, 4) | ? | — | 7662 | 7666 | 4 |
| fVar27 | (register, 0x5000, 4) | ? | — | 7662 | 11926 | 4264 |
| fVar27 | (register, 0x5000, 4) | ? | — | 4441 | 7666 | 3225 |
| fVar27 | (register, 0x5000, 4) | ? | — | 879 | 883 | 4 |
| fVar28 | (register, 0x5000, 4) | ? | — | 905 | 921 | 16 |
| fVar28 | (register, 0x5004, 4) | ? | — | 407 | 412 | 5 |
| fVar28 | (register, 0x5040, 4) | ? | — | 433 | 7791 | 7358 |
| fVar28 | (register, 0x5180, 4) | ? | — | 898 | 11946 | 11048 |
| fVar28 | (register, 0x5180, 4) | ? | — | 708 | 7823 | 7115 |
| fVar28 | (register, 0x5180, 4) | ? | — | 735 | 7823 | 7088 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar25 | (register, 0x51a0, 4) | 0x7bc148 | COPY@0x7bc16c, FLOAT_ADD@0x7bc1ec |
| fVar26 | (unique, 0x10000463, 4) | 0x7bbf14 | COPY@0x7bbf14, MULTIEQUAL@0x7bbf18 |
| fVar26 | (unique, 0x10000480, 4) | 0x7bbf74 | CALL@0x7bbf88, CALL@0x7bbf48 |
| fVar26 | (register, 0x5020, 4) | 0x7bbf60 | MULTIEQUAL@0x7bbf74 |
| fVar26 | (register, 0x5020, 4) | 0x7bbf30 | MULTIEQUAL@0x7bbf74 |
| fVar26 | (register, 0x5020, 4) | 0x7bbf18 | COPY@0x7bbf28 |
| fVar26 | (register, 0x5160, 4) | 0x7bc0f8 | COPY@0x7bc16c, FLOAT_ADD@0x7bc1bc |
| lVar23 | (register, 0x4098, 8) | 0x7bc48c | PTRADD@0x7bc490, PTRADD@0x7bc494, INT_ADD@0x7bc50c |
| lVar23 | (register, 0x40a0, 8) | 0x7bc320 | INT_ADD@0x7bc394 |
| lVar23 | (register, 0x40a0, 8) | 0x7bc3d4 | INT_ADD@0x7bc44c |
| lVar23 | (register, 0x40c8, 8) | 0x7bbe5c | PTRADD@0x7bbe64, PTRADD@0x7bbe68, INT_ADD@0x7bbff8 |
| pbVar24 | (register, 0x40c8, 8) | 0x7bc320 | LOAD@0x7bc320, PTRADD@0x7bc328, PTRADD@0x7bc32c, PTRADD@0x7bc330, LOAD@0x7bc384, STORE@... |
| pbVar24 | (register, 0x40c8, 8) | 0x7bc3d4 | LOAD@0x7bc3d4, PTRADD@0x7bc3dc, PTRADD@0x7bc3e0, PTRADD@0x7bc3e4, PTRADD@0x7bc3e8, LOAD... |
| IVar18 | (register, 0x4040, 4) | 0x7bc320 | MULTIEQUAL@0x7bc394 |
| IVar18 | (register, 0x4040, 4) | 0x7bc394 | MULTIEQUAL@0x7bc320, INT_SEXT@0x7bc398 |
| IVar18 | (register, 0x4040, 4) | 0x7bc3d4 | MULTIEQUAL@0x7bc44c |
| IVar18 | (register, 0x4040, 4) | 0x7bc44c | MULTIEQUAL@0x7bc3d4, INT_SEXT@0x7bc450 |
| IVar18 | (register, 0x4040, 4) | 0x7bc48c | COPY@0x7bc4a4 |
| IVar18 | (register, 0x4040, 4) | 0x7bc50c | MULTIEQUAL@0x7bc48c, INT_SEXT@0x7bc510 |
| bVar15 | (unique, 0x10000409, 1) | 0x7bbf30 | MULTIEQUAL@0x7bbf74 |
| bVar15 | (unique, 0x10000489, 1) | 0x7bbf74 | CBRANCH@0x7bbf8c, CBRANCH@0x7bbf4c |
| bVar7 | (unique, 0x10000254, 1) | 0x7bbf18 | CBRANCH@0x7bbf28 |
| bVar7 | (unique, 0x10000256, 1) | 0x7bbf60 | BOOL_NEGATE@0x7bbf64 |
| bVar7 | (unique, 0x10000462, 1) | 0x7bbf14 | MULTIEQUAL@0x7bbf60, MULTIEQUAL@0x7bbf18 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7bbd04 | PTRSUB@0x7bbd08, PTRSUB@0x7bbd48 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7bbe7c | PTRSUB@0x7bbe84, PTRSUB@0x7bbe84 |
| fVar33 | (unique, 0x10000470, 4) | 0x7bbfd4 | MULTIEQUAL@0x7bbfd8, MULTIEQUAL@0x7bbfac |
| fVar33 | (unique, 0x10000485, 4) | 0x7bbf74 | MULTIEQUAL@0x7bbfd8, MULTIEQUAL@0x7bbfac |
| fVar33 | (register, 0x5140, 4) | 0x7bbfac | CALL@0x7bbfc4 |
| fVar33 | (register, 0x5140, 4) | 0x7bbfd8 | CALL@0x7bbff0 |
| fVar34 | (unique, 0x1000025c, 4) | 0x7bbf28 | MULTIEQUAL@0x7bbf30 |
| fVar34 | (unique, 0x1000046b, 4) | 0x7bbfd4 | MULTIEQUAL@0x7bbfd8, MULTIEQUAL@0x7bbfac |
| fVar34 | (unique, 0x10000478, 4) | 0x7bbf74 | MULTIEQUAL@0x7bbfd8, MULTIEQUAL@0x7bbfac |
| fVar34 | (register, 0x5120, 4) | 0x7bbfd8 | CALL@0x7bbff0 |
| fVar34 | (register, 0x5120, 4) | 0x7bbfac | CALL@0x7bbfc4 |
| fVar34 | (register, 0x5120, 4) | 0x7bbf30 | MULTIEQUAL@0x7bbf74 |
| fVar34 | (register, 0x51c0, 4) | 0x7bc134 | COPY@0x7bc16c, COPY@0x7bc1d0 |
| fVar27 | (unique, 0x1000047c, 4) | 0x7bbf74 | CALL@0x7bbf88, CALL@0x7bbf48 |
| fVar27 | (register, 0x5000, 4) | 0x7bbf60 | MULTIEQUAL@0x7bbf74 |
| fVar27 | (register, 0x5000, 4) | 0x7bbf30 | MULTIEQUAL@0x7bbf74 |
| fVar27 | (register, 0x5000, 4) | 0x7bbf18 | MULTIEQUAL@0x7bbf30 |
| fVar28 | (register, 0x5180, 4) | 0x7bc0e4 | COPY@0x7bc16c, FLOAT_ADD@0x7bc188 |

### SSA Def-Use Graph

Nodes: 146 | Edges: 400

## Decompiler AST

Nodes: 5340 | Edges: 5339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bbca4 | — |
| block_1 | BlockNode | B1 | 0x7bc59c | — |
| block_2 | BlockNode | B2 | 0x7bbcdc | — |
| block_3 | BlockNode | B3 | 0x7bbd04 | — |
| block_4 | BlockNode | B4 | 0x7bbd04 | — |
| block_5 | BlockNode | B5 | 0x7bbe10 | — |
| block_6 | BlockNode | B6 | 0x7bbe5c | — |
| block_7 | BlockNode | B7 | 0x7bbe7c | — |
| block_8 | BlockNode | B8 | 0x7bbe7c | — |
| block_9 | BlockNode | B9 | 0x7bbeb4 | — |
| block_10 | BlockNode | B10 | 0x7bbefc | — |
| block_11 | BlockNode | B11 | 0x7bbebc | — |
| block_12 | BlockNode | B12 | 0x7bbed4 | — |
| block_13 | BlockNode | B13 | 0x7bbf0c | — |
| block_14 | BlockNode | B14 | 0x7bbedc | — |
| block_15 | BlockNode | B15 | 0x7bbf54 | — |
| block_16 | BlockNode | B16 | 0x7bbf14 | — |
| block_17 | BlockNode | B17 | 0x7bbee8 | — |
| block_18 | BlockNode | B18 | 0x7bbf60 | — |
| block_19 | BlockNode | B19 | 0x7bbf68 | — |
| block_20 | BlockNode | B20 | 0x7bbf18 | — |
| block_21 | BlockNode | B21 | 0x7bbf24 | — |
| block_22 | BlockNode | B22 | 0x7bbf28 | — |
| block_23 | BlockNode | B23 | 0x7bbf30 | — |
| block_24 | BlockNode | B24 | 0x7bbf74 | — |
| block_25 | BlockNode | B25 | 0x7bbf78 | — |
| block_26 | BlockNode | B26 | 0x7bbf38 | — |
| block_27 | BlockNode | B27 | 0x7bbf94 | — |
| block_28 | BlockNode | B28 | 0x7bbfd4 | — |
| block_29 | BlockNode | B29 | 0x7bbfd8 | — |
| block_30 | BlockNode | B30 | 0x7bbfac | — |
| block_31 | BlockNode | B31 | 0x7bbff4 | — |
| block_32 | BlockNode | B32 | 0x7bc004 | — |
| block_33 | BlockNode | B33 | 0x7bc00c | — |
| block_34 | BlockNode | B34 | 0x7bc02c | — |
| block_35 | BlockNode | B35 | 0x7bc044 | — |
| block_36 | BlockNode | B36 | 0x7bc0d8 | — |
| block_37 | BlockNode | B37 | 0x7bc0e4 | — |
| block_38 | BlockNode | B38 | 0x7bc0ec | — |
| block_39 | BlockNode | B39 | 0x7bc0f8 | — |
| block_40 | BlockNode | B40 | 0x7bc128 | — |
| block_41 | BlockNode | B41 | 0x7bc134 | — |
| block_42 | BlockNode | B42 | 0x7bc13c | — |
| block_43 | BlockNode | B43 | 0x7bc148 | — |
| block_44 | BlockNode | B44 | 0x7bc304 | — |
| block_45 | BlockNode | B45 | 0x7bc320 | — |
| block_46 | BlockNode | B46 | 0x7bc328 | — |
| block_47 | BlockNode | B47 | 0x7bc394 | — |
| block_48 | BlockNode | B48 | 0x7bc3a4 | — |
| block_49 | BlockNode | B49 | 0x7bc3b8 | — |
| block_50 | BlockNode | B50 | 0x7bc3d4 | — |
| block_51 | BlockNode | B51 | 0x7bc3dc | — |
| block_52 | BlockNode | B52 | 0x7bc44c | — |
| block_53 | BlockNode | B53 | 0x7bc45c | — |
| block_54 | BlockNode | B54 | 0x7bc468 | — |
| block_55 | BlockNode | B55 | 0x7bc48c | — |
| block_56 | BlockNode | B56 | 0x7bc4a0 | — |
| block_57 | BlockNode | B57 | 0x7bc4a8 | — |
| block_58 | BlockNode | B58 | 0x7bc50c | — |
| block_59 | BlockNode | B59 | 0x7bc518 | — |
| block_60 | BlockNode | B60 | 0x7bc520 | — |
| block_61 | BlockNode | B61 | 0x7bc540 | — |
| block_62 | BlockNode | B62 | 0x7bc558 | — |
| stmt_0 | StmtNode | call | 0x7bbcd4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321490, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bbcd4 | 1 |
| expr_3 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x3d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bbcd4 | 2 |
| expr_5 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0x3d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bbcd4 | 3 |
| expr_7 | ExprNode | (ram, 0x98dfac, 4) (ram, 0x98dfac, 4), (const, 0x3d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bbcd4 | 4 |
| expr_9 | ExprNode | (ram, 0x98dfb0, 4) (ram, 0x98dfb0, 4), (const, 0x3d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bbcd4 | 5 |
| expr_11 | ExprNode | (ram, 0x98dfb4, 4) (ram, 0x98dfb4, 4), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bbcd4 | 6 |
| expr_13 | ExprNode | (ram, 0x98dfb8, 4) (ram, 0x98dfb8, 4), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bbcd4 | 7 |
| expr_15 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bbcd4 | 8 |
| expr_17 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bbcd4 | 9 |
| expr_19 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bbcd4 | 10 |
| expr_21 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bbcd4 | 11 |
| expr_23 | ExprNode | (ram, 0xcd763c, 4) (ram, 0xcd763c, 4), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bbcd4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bbcd4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bbcd4 | 14 |
| expr_29 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bbcd4 | 15 |
| expr_31 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bbcd4 | 16 |
| expr_33 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bbcd4 | 17 |
| expr_35 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bbcd4 | 18 |
| expr_37 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bbcd4 | 19 |
| expr_39 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bbcd4 | 20 |
| expr_41 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bbcd4 | 21 |
| expr_43 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bbcd4 | 22 |
| expr_45 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bbcd4 | 23 |
| expr_47 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bbcd4 | 24 |
| expr_49 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bbcd4 | 25 |
| expr_51 | ExprNode | (ram, 0xdbd090, 4) (ram, 0xdbd090, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bbcd4 | 26 |
| expr_53 | ExprNode | (ram, 0xdbd094, 4) (ram, 0xdbd094, 4), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bbcd4 | 27 |
| expr_55 | ExprNode | (ram, 0xdbd098, 4) (ram, 0xdbd098, 4), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bbcd4 | 28 |
| expr_57 | ExprNode | (ram, 0xdbd09c, 4) (ram, 0xdbd09c, 4), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bbcd4 | 29 |
| expr_59 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bbcd4 | 30 |
| expr_61 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bbcd4 | 31 |
| expr_63 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bbcd4 | 32 |
| expr_65 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bbcd4 | 33 |
| expr_67 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bbcd4 | 34 |
| expr_69 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bbcd4 | 35 |
| expr_71 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bbcd8 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x7bbcd8 | 37 |
| expr_75 | ExprNode | None (ram, 0x7bc59c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bbcf4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000048b, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bbcf4 | 39 |
| expr_79 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x1000048b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bbcf4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005e3, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bbcf8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bbd00 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x7bbd04 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bbd04 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000091f, 8), (unique, 0x10000927, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bbd04 | 45 |
| expr_91 | ExprNode | (unique, 0x1000091f, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bbd04 | 46 |
| expr_93 | ExprNode | (unique, 0x10000927, 8) (unique, 0x1000099f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bbd04 | 47 |
| expr_95 | ExprNode | (unique, 0x1000099f, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7bbd08 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000843, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bbd08 | 49 |
| expr_99 | ExprNode | (unique, 0x100007cb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bbd08 | 50 |
| expr_101 | ExprNode | (unique, 0x10000823, 8) (unique, 0x100007cb, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bbd08 | 51 |
| expr_103 | ExprNode | (unique, 0x10000843, 8) (unique, 0x10000823, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bbd10 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x98df70, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bbd18 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bbd1c | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bbd20 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 4) (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bbd24 | 56 |
| expr_113 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bbd34 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bbd38 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bbd3c | 59 |
| expr_119 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bbd40 | 60 |
| expr_121 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | load | 0x7bbd48 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bbd48 | 62 |
| expr_125 | ExprNode | (unique, 0x100007d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bbd48 | 63 |
| expr_127 | ExprNode | (unique, 0x1000082b, 8) (unique, 0x100007d3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bbd48 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000082b, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bbd58 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bbd5c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bbd60 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bbd68 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bbd6c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bbd70 | 70 |
| expr_141 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bbd78 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bbd7c | 72 |
| expr_145 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | call | 0x7bbd84 | 73 |
| expr_147 | ExprNode | None (ram, 0x31d4e0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bbd84 | 74 |
| expr_149 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0xd0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bbd84 | 75 |
| expr_151 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0xd0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bbd84 | 76 |
| expr_153 | ExprNode | (ram, 0x98dfac, 4) (ram, 0x98dfac, 4), (const, 0xd0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bbd84 | 77 |
| expr_155 | ExprNode | (ram, 0x98dfb0, 4) (ram, 0x98dfb0, 4), (const, 0xd0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bbd84 | 78 |
| expr_157 | ExprNode | (ram, 0x98dfb4, 4) (ram, 0x98dfb4, 4), (const, 0xd0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bbd84 | 79 |
| expr_159 | ExprNode | (ram, 0x98dfb8, 4) (ram, 0x98dfb8, 4), (const, 0xd0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bbd84 | 80 |
| expr_161 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bbd84 | 81 |
| expr_163 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0xd0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bbd84 | 82 |
| expr_165 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0xd0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bbd84 | 83 |
| expr_167 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0xd0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bbd84 | 84 |
| expr_169 | ExprNode | (ram, 0xcd763c, 4) (ram, 0xcd763c, 4), (const, 0xd0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bbd84 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bbd84 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bbd84 | 87 |
| expr_175 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0xd0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bbd84 | 88 |
| expr_177 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0xd0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bbd84 | 89 |
| expr_179 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4), (const, 0xd0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bbd84 | 90 |
| expr_181 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (const, 0xd0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bbd84 | 91 |
| expr_183 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (const, 0xd0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bbd84 | 92 |
| expr_185 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0xd0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bbd84 | 93 |
| expr_187 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (const, 0xd0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bbd84 | 94 |
| expr_189 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0xd0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bbd84 | 95 |
| expr_191 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0xd0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bbd84 | 96 |
| expr_193 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0xd0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bbd84 | 97 |
| expr_195 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0xd0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bbd84 | 98 |
| expr_197 | ExprNode | (ram, 0xdbd090, 4) (ram, 0xdbd090, 4), (const, 0xd0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bbd84 | 99 |
| expr_199 | ExprNode | (ram, 0xdbd094, 4) (ram, 0xdbd094, 4), (const, 0xd0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bbd84 | 100 |
| expr_201 | ExprNode | (ram, 0xdbd098, 4) (ram, 0xdbd098, 4), (const, 0xd0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bbd84 | 101 |
| expr_203 | ExprNode | (ram, 0xdbd09c, 4) (ram, 0xdbd09c, 4), (const, 0xd0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bbd84 | 102 |
| expr_205 | ExprNode | (ram, 0xdbe8a4, 4) (unique, 0x4fd00, 4), (const, 0xd0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bbd84 | 103 |
| expr_207 | ExprNode | (ram, 0xdbe8a8, 4) (unique, 0x4fd00, 4), (const, 0xd0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bbd84 | 104 |
| expr_209 | ExprNode | (ram, 0xdbe8ac, 4) (unique, 0x4fd00, 4), (const, 0xd0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bbd84 | 105 |
| expr_211 | ExprNode | (ram, 0xdbe8b0, 4) (unique, 0x4fd00, 4), (const, 0xd0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bbd84 | 106 |
| expr_213 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xd0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bbd84 | 107 |
| expr_215 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xd0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bbd84 | 108 |
| expr_217 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0xd0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bbd9c | 109 |
| expr_219 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bbdac | 110 |
| expr_221 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | load | 0x7bbdb0 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000603, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bbdb0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000603, 8) (ram, 0xdbd070, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x7bbdb4 | 113 |
| expr_227 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bbdb4 | 114 |
| expr_229 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0xe6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bbdb4 | 115 |
| expr_231 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0xe6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bbdb4 | 116 |
| expr_233 | ExprNode | (ram, 0x98dfac, 4) (ram, 0x98dfac, 4), (const, 0xe6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bbdb4 | 117 |
| expr_235 | ExprNode | (ram, 0x98dfb0, 4) (ram, 0x98dfb0, 4), (const, 0xe6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bbdb4 | 118 |
| expr_237 | ExprNode | (ram, 0x98dfb4, 4) (ram, 0x98dfb4, 4), (const, 0xe6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bbdb4 | 119 |
| expr_239 | ExprNode | (ram, 0x98dfb8, 4) (ram, 0x98dfb8, 4), (const, 0xe6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bbdb4 | 120 |
| expr_241 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bbdb4 | 121 |
| expr_243 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0xe6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bbdb4 | 122 |
| expr_245 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0xe6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bbdb4 | 123 |
| expr_247 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0xe6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bbdb4 | 124 |
| expr_249 | ExprNode | (ram, 0xcd763c, 4) (ram, 0xcd763c, 4), (const, 0xe6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bbdb4 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bbdb4 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bbdb4 | 127 |
| expr_255 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0xe6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bbdb4 | 128 |
| expr_257 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0xe6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bbdb4 | 129 |
| expr_259 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4), (const, 0xe6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bbdb4 | 130 |
| expr_261 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (const, 0xe6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bbdb4 | 131 |
| expr_263 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (const, 0xe6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7bbdb4 | 132 |
| expr_265 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0xe6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7bbdb4 | 133 |
| expr_267 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (const, 0xe6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7bbdb4 | 134 |
| expr_269 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0xe6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7bbdb4 | 135 |
| expr_271 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0xe6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7bbdb4 | 136 |
| expr_273 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0xe6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7bbdb4 | 137 |
| expr_275 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0xe6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7bbdb4 | 138 |
| expr_277 | ExprNode | (ram, 0xdbd090, 4) (ram, 0xdbd090, 4), (const, 0xe6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7bbdb4 | 139 |
| expr_279 | ExprNode | (ram, 0xdbd094, 4) (ram, 0xdbd094, 4), (const, 0xe6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7bbdb4 | 140 |
| expr_281 | ExprNode | (ram, 0xdbd098, 4) (ram, 0xdbd098, 4), (const, 0xe6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bbdb4 | 141 |
| expr_283 | ExprNode | (ram, 0xdbd09c, 4) (ram, 0xdbd09c, 4), (const, 0xe6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7bbdb4 | 142 |
| expr_285 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0xe6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7bbdb4 | 143 |
| expr_287 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0xe6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7bbdb4 | 144 |
| expr_289 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0xe6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bbdb4 | 145 |
| expr_291 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0xe6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7bbdb4 | 146 |
| expr_293 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xe6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7bbdb4 | 147 |
| expr_295 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xe6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7bbdb4 | 148 |
| expr_297 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0xe6, 4) | — | — |
| stmt_298 | StmtNode | call | 0x7bbdc0 | 149 |
| expr_299 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bbdc0 | 150 |
| expr_301 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0xec, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bbdc0 | 151 |
| expr_303 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0xec, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7bbdc0 | 152 |
| expr_305 | ExprNode | (ram, 0x98dfac, 4) (ram, 0x98dfac, 4), (const, 0xec, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7bbdc0 | 153 |
| expr_307 | ExprNode | (ram, 0x98dfb0, 4) (ram, 0x98dfb0, 4), (const, 0xec, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7bbdc0 | 154 |
| expr_309 | ExprNode | (ram, 0x98dfb4, 4) (ram, 0x98dfb4, 4), (const, 0xec, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7bbdc0 | 155 |
| expr_311 | ExprNode | (ram, 0x98dfb8, 4) (ram, 0x98dfb8, 4), (const, 0xec, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7bbdc0 | 156 |
| expr_313 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xec, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7bbdc0 | 157 |
| expr_315 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0xec, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7bbdc0 | 158 |
| expr_317 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0xec, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7bbdc0 | 159 |
| expr_319 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0xec, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7bbdc0 | 160 |
| expr_321 | ExprNode | (ram, 0xcd763c, 4) (ram, 0xcd763c, 4), (const, 0xec, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7bbdc0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xec, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7bbdc0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xec, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7bbdc0 | 163 |
| expr_327 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0xec, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bbdc0 | 164 |
| expr_329 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0xec, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bbdc0 | 165 |
| expr_331 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4), (const, 0xec, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7bbdc0 | 166 |
| expr_333 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (const, 0xec, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7bbdc0 | 167 |
| expr_335 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (const, 0xec, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bbdc0 | 168 |
| expr_337 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0xec, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7bbdc0 | 169 |
| expr_339 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (const, 0xec, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bbdc0 | 170 |
| expr_341 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0xec, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bbdc0 | 171 |
| expr_343 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0xec, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7bbdc0 | 172 |
| expr_345 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0xec, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7bbdc0 | 173 |
| expr_347 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0xec, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7bbdc0 | 174 |
| expr_349 | ExprNode | (ram, 0xdbd090, 4) (ram, 0xdbd090, 4), (const, 0xec, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bbdc0 | 175 |
| expr_351 | ExprNode | (ram, 0xdbd094, 4) (ram, 0xdbd094, 4), (const, 0xec, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7bbdc0 | 176 |
| expr_353 | ExprNode | (ram, 0xdbd098, 4) (ram, 0xdbd098, 4), (const, 0xec, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7bbdc0 | 177 |
| expr_355 | ExprNode | (ram, 0xdbd09c, 4) (ram, 0xdbd09c, 4), (const, 0xec, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7bbdc0 | 178 |
| expr_357 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0xec, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bbdc0 | 179 |
| expr_359 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0xec, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7bbdc0 | 180 |
| expr_361 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0xec, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7bbdc0 | 181 |
| expr_363 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0xec, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7bbdc0 | 182 |
| expr_365 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xec, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7bbdc0 | 183 |
| expr_367 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xec, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7bbdc0 | 184 |
| expr_369 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0xec, 4) | — | — |
| stmt_370 | StmtNode | call | 0x7bbdcc | 185 |
| expr_371 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bbdcc | 186 |
| expr_373 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0xf0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7bbdcc | 187 |
| expr_375 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0xf0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bbdcc | 188 |
| expr_377 | ExprNode | (ram, 0x98dfac, 4) (ram, 0x98dfac, 4), (const, 0xf0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bbdcc | 189 |
| expr_379 | ExprNode | (ram, 0x98dfb0, 4) (ram, 0x98dfb0, 4), (const, 0xf0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7bbdcc | 190 |
| expr_381 | ExprNode | (ram, 0x98dfb4, 4) (ram, 0x98dfb4, 4), (const, 0xf0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bbdcc | 191 |
| expr_383 | ExprNode | (ram, 0x98dfb8, 4) (ram, 0x98dfb8, 4), (const, 0xf0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7bbdcc | 192 |
| expr_385 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bbdcc | 193 |
| expr_387 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0xf0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bbdcc | 194 |
| expr_389 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0xf0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7bbdcc | 195 |
| expr_391 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0xf0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bbdcc | 196 |
| expr_393 | ExprNode | (ram, 0xcd763c, 4) (ram, 0xcd763c, 4), (const, 0xf0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bbdcc | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7bbdcc | 198 |
| expr_397 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bbdcc | 199 |
| expr_399 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0xf0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bbdcc | 200 |
| expr_401 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0xf0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bbdcc | 201 |
| expr_403 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4), (const, 0xf0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7bbdcc | 202 |
| expr_405 | ExprNode | (ram, 0xdbccf4, 4) (ram, 0xdbccf4, 4), (const, 0xf0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bbdcc | 203 |
| expr_407 | ExprNode | (ram, 0xdbccf8, 4) (ram, 0xdbccf8, 4), (const, 0xf0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bbdcc | 204 |
| expr_409 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0xf0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bbdcc | 205 |
| expr_411 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (const, 0xf0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bbdcc | 206 |
| expr_413 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0xf0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7bbdcc | 207 |
| expr_415 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0xf0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bbdcc | 208 |
| expr_417 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0xf0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bbdcc | 209 |
| expr_419 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0xf0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7bbdcc | 210 |
| expr_421 | ExprNode | (ram, 0xdbd090, 4) (ram, 0xdbd090, 4), (const, 0xf0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7bbdcc | 211 |
| expr_423 | ExprNode | (ram, 0xdbd094, 4) (ram, 0xdbd094, 4), (const, 0xf0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bbdcc | 212 |
| expr_425 | ExprNode | (ram, 0xdbd098, 4) (ram, 0xdbd098, 4), (const, 0xf0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7bbdcc | 213 |
| expr_427 | ExprNode | (ram, 0xdbd09c, 4) (ram, 0xdbd09c, 4), (const, 0xf0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bbdcc | 214 |
| expr_429 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0xf0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7bbdcc | 215 |
| expr_431 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0xf0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7bbdcc | 216 |
| expr_433 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0xf0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bbdcc | 217 |
| expr_435 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0xf0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bbcd4 | (register, 0x4000, 1) = (ram, 0x321490, 8)() | (register, 0x4000, 1) | (ram, 0x321490, 8) | inferred |
| 1 | 0x7bbcd4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x3d, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x3d, 4) | inferred |
| 2 | 0x7bbcd4 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x3d, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x3d, 4) | inferred |
| 3 | 0x7bbcd4 | (ram, 0x98dfac, 4) = indirect((ram, 0x98dfac, 4), (const, 0x3d, 4)) | (ram, 0x98dfac, 4) | (ram, 0x98dfac, 4), (const, 0x3d, 4) | inferred |
| 4 | 0x7bbcd4 | (ram, 0x98dfb0, 4) = indirect((ram, 0x98dfb0, 4), (const, 0x3d, 4)) | (ram, 0x98dfb0, 4) | (ram, 0x98dfb0, 4), (const, 0x3d, 4) | inferred |
| 5 | 0x7bbcd4 | (ram, 0x98dfb4, 4) = indirect((ram, 0x98dfb4, 4), (const, 0x3d, 4)) | (ram, 0x98dfb4, 4) | (ram, 0x98dfb4, 4), (const, 0x3d, 4) | inferred |
| 6 | 0x7bbcd4 | (ram, 0x98dfb8, 4) = indirect((ram, 0x98dfb8, 4), (const, 0x3d, 4)) | (ram, 0x98dfb8, 4) | (ram, 0x98dfb8, 4), (const, 0x3d, 4) | inferred |
| 7 | 0x7bbcd4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3d, 4) | inferred |
| 8 | 0x7bbcd4 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x3d, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x3d, 4) | inferred |
| 9 | 0x7bbcd4 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x3d, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x3d, 4) | inferred |
| 10 | 0x7bbcd4 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x3d, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x3d, 4) | inferred |
| 11 | 0x7bbcd4 | (ram, 0xcd763c, 4) = indirect((ram, 0xcd763c, 4), (const, 0x3d, 4)) | (ram, 0xcd763c, 4) | (ram, 0xcd763c, 4), (const, 0x3d, 4) | inferred |
| 12 | 0x7bbcd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x7bbcd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 14 | 0x7bbcd4 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x3d, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x7bbcd4 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x3d, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x7bbcd4 | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0x3d, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0x3d, 4) | inferred |
| 17 | 0x7bbcd4 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0x3d, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0x3d, 4) | inferred |
| 18 | 0x7bbcd4 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0x3d, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x7bbcd4 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x3d, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x7bbcd4 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0x3d, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0x3d, 4) | inferred |
| 21 | 0x7bbcd4 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x3d, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x7bbcd4 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x3d, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x7bbcd4 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x3d, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x7bbcd4 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x3d, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x7bbcd4 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x3d, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x7bbcd4 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x3d, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x3d, 4) | inferred |
| 27 | 0x7bbcd4 | (ram, 0xdbd098, 4) = indirect((ram, 0xdbd098, 4), (const, 0x3d, 4)) | (ram, 0xdbd098, 4) | (ram, 0xdbd098, 4), (const, 0x3d, 4) | inferred |
| 28 | 0x7bbcd4 | (ram, 0xdbd09c, 4) = indirect((ram, 0xdbd09c, 4), (const, 0x3d, 4)) | (ram, 0xdbd09c, 4) | (ram, 0xdbd09c, 4), (const, 0x3d, 4) | inferred |
| 29 | 0x7bbcd4 | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0x3d, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0x3d, 4) | inferred |
| 30 | 0x7bbcd4 | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0x3d, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0x3d, 4) | inferred |
| 31 | 0x7bbcd4 | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0x3d, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0x3d, 4) | inferred |
| 32 | 0x7bbcd4 | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0x3d, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0x3d, 4) | inferred |
| 33 | 0x7bbcd4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3d, 4) | inferred |
| 34 | 0x7bbcd4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3d, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3d, 4) | inferred |
| 35 | 0x7bbcd4 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x3d, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x3d, 4) | inferred |
| 36 | 0x7bbcd8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 37 | 0x7bbcd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7bc59c, 1) |  | (ram, 0x7bc59c, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x7bbcf4 | (unique, 0x1000048b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000048b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 39 | 0x7bbcf4 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7bbcf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005e3, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7bbcf8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7bbd00 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 43 | 0x7bbd04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x7bbd04 | (unique, 0x3b500, 8) = phi((unique, 0x1000091f, 8), (unique, 0x10000927, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000091f, 8), (unique, 0x10000927, 8) | inferred |
| 45 | 0x7bbd04 | (unique, 0x1000091f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000091f, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x7bbd04 | (unique, 0x10000927, 8) = copy((unique, 0x1000099f, 8)) | (unique, 0x10000927, 8) | (unique, 0x1000099f, 8) | inferred |
| 47 | 0x7bbd04 | (unique, 0x1000099f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000099f, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x7bbd08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000843, 8) | exact |
| 49 | 0x7bbd08 | (unique, 0x100007cb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007cb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7bbd08 | (unique, 0x10000823, 8) = ptrsub((unique, 0x100007cb, 8), (const, 0x0, 8)) | (unique, 0x10000823, 8) | (unique, 0x100007cb, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7bbd08 | (unique, 0x10000843, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x0, 8)) | (unique, 0x10000843, 8) | (unique, 0x10000823, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7bbd10 | (register, 0x5000, 4) = int2float((ram, 0x98df70, 4)) | (register, 0x5000, 4) | (ram, 0x98df70, 4) | inferred |
| 53 | 0x7bbd18 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x7bbd1c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 55 | 0x7bbd20 | (register, 0x4050, 4) = trunc((register, 0x5060, 4)) | (register, 0x4050, 4) | (register, 0x5060, 4) | inferred |
| 56 | 0x7bbd24 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 57 | 0x7bbd34 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x7bbd38 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 59 | 0x7bbd3c | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 60 | 0x7bbd40 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 61 | 0x7bbd48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x7bbd48 | (unique, 0x100007d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7bbd48 | (unique, 0x1000082b, 8) = ptrsub((unique, 0x100007d3, 8), (const, 0x0, 8)) | (unique, 0x1000082b, 8) | (unique, 0x100007d3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7bbd48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000082b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000082b, 8), (const, 0x4, 8) | inferred |
| 65 | 0x7bbd58 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x7bbd5c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x7bbd60 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 68 | 0x7bbd68 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 69 | 0x7bbd6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 70 | 0x7bbd70 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 71 | 0x7bbd78 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 72 | 0x7bbd7c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 73 | 0x7bbd84 | (ram, 0x31d4e0, 8)() |  | (ram, 0x31d4e0, 8) | inferred |
| 74 | 0x7bbd84 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0xd0, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0xd0, 4) | inferred |
| 75 | 0x7bbd84 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0xd0, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0xd0, 4) | inferred |
| 76 | 0x7bbd84 | (ram, 0x98dfac, 4) = indirect((ram, 0x98dfac, 4), (const, 0xd0, 4)) | (ram, 0x98dfac, 4) | (ram, 0x98dfac, 4), (const, 0xd0, 4) | inferred |
| 77 | 0x7bbd84 | (ram, 0x98dfb0, 4) = indirect((ram, 0x98dfb0, 4), (const, 0xd0, 4)) | (ram, 0x98dfb0, 4) | (ram, 0x98dfb0, 4), (const, 0xd0, 4) | inferred |
| 78 | 0x7bbd84 | (ram, 0x98dfb4, 4) = indirect((ram, 0x98dfb4, 4), (const, 0xd0, 4)) | (ram, 0x98dfb4, 4) | (ram, 0x98dfb4, 4), (const, 0xd0, 4) | inferred |
| 79 | 0x7bbd84 | (ram, 0x98dfb8, 4) = indirect((ram, 0x98dfb8, 4), (const, 0xd0, 4)) | (ram, 0x98dfb8, 4) | (ram, 0x98dfb8, 4), (const, 0xd0, 4) | inferred |
| 80 | 0x7bbd84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd0, 4) | inferred |
| 81 | 0x7bbd84 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xd0, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xd0, 4) | inferred |
| 82 | 0x7bbd84 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xd0, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xd0, 4) | inferred |
| 83 | 0x7bbd84 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xd0, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xd0, 4) | inferred |
| 84 | 0x7bbd84 | (ram, 0xcd763c, 4) = indirect((ram, 0xcd763c, 4), (const, 0xd0, 4)) | (ram, 0xcd763c, 4) | (ram, 0xcd763c, 4), (const, 0xd0, 4) | inferred |
| 85 | 0x7bbd84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 86 | 0x7bbd84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd0, 4) | inferred |
| 87 | 0x7bbd84 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0xd0, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0xd0, 4) | inferred |
| 88 | 0x7bbd84 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0xd0, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0xd0, 4) | inferred |
| 89 | 0x7bbd84 | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0xd0, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0xd0, 4) | inferred |
| 90 | 0x7bbd84 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0xd0, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0xd0, 4) | inferred |
| 91 | 0x7bbd84 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0xd0, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0xd0, 4) | inferred |
| 92 | 0x7bbd84 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xd0, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xd0, 4) | inferred |
| 93 | 0x7bbd84 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0xd0, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0xd0, 4) | inferred |
| 94 | 0x7bbd84 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0xd0, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0xd0, 4) | inferred |
| 95 | 0x7bbd84 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0xd0, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0xd0, 4) | inferred |
| 96 | 0x7bbd84 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0xd0, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0xd0, 4) | inferred |
| 97 | 0x7bbd84 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0xd0, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0xd0, 4) | inferred |
| 98 | 0x7bbd84 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0xd0, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0xd0, 4) | inferred |
| 99 | 0x7bbd84 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0xd0, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0xd0, 4) | inferred |
| 100 | 0x7bbd84 | (ram, 0xdbd098, 4) = indirect((ram, 0xdbd098, 4), (const, 0xd0, 4)) | (ram, 0xdbd098, 4) | (ram, 0xdbd098, 4), (const, 0xd0, 4) | inferred |
| 101 | 0x7bbd84 | (ram, 0xdbd09c, 4) = indirect((ram, 0xdbd09c, 4), (const, 0xd0, 4)) | (ram, 0xdbd09c, 4) | (ram, 0xdbd09c, 4), (const, 0xd0, 4) | inferred |
| 102 | 0x7bbd84 | (ram, 0xdbe8a4, 4) = indirect((unique, 0x4fd00, 4), (const, 0xd0, 4)) | (ram, 0xdbe8a4, 4) | (unique, 0x4fd00, 4), (const, 0xd0, 4) | inferred |
| 103 | 0x7bbd84 | (ram, 0xdbe8a8, 4) = indirect((unique, 0x4fd00, 4), (const, 0xd0, 4)) | (ram, 0xdbe8a8, 4) | (unique, 0x4fd00, 4), (const, 0xd0, 4) | inferred |
| 104 | 0x7bbd84 | (ram, 0xdbe8ac, 4) = indirect((unique, 0x4fd00, 4), (const, 0xd0, 4)) | (ram, 0xdbe8ac, 4) | (unique, 0x4fd00, 4), (const, 0xd0, 4) | inferred |
| 105 | 0x7bbd84 | (ram, 0xdbe8b0, 4) = indirect((unique, 0x4fd00, 4), (const, 0xd0, 4)) | (ram, 0xdbe8b0, 4) | (unique, 0x4fd00, 4), (const, 0xd0, 4) | inferred |
| 106 | 0x7bbd84 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xd0, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xd0, 4) | inferred |
| 107 | 0x7bbd84 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xd0, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xd0, 4) | inferred |
| 108 | 0x7bbd84 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0xd0, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0xd0, 4) | inferred |
| 109 | 0x7bbd9c | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x7bbdac | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x7bbdb0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000603, 8) | exact |
| 112 | 0x7bbdb0 | (unique, 0x10000603, 8) = ptrsub((ram, 0xdbd070, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (ram, 0xdbd070, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7bbdb4 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 114 | 0x7bbdb4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0xe6, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0xe6, 4) | inferred |
| 115 | 0x7bbdb4 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0xe6, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0xe6, 4) | inferred |
| 116 | 0x7bbdb4 | (ram, 0x98dfac, 4) = indirect((ram, 0x98dfac, 4), (const, 0xe6, 4)) | (ram, 0x98dfac, 4) | (ram, 0x98dfac, 4), (const, 0xe6, 4) | inferred |
| 117 | 0x7bbdb4 | (ram, 0x98dfb0, 4) = indirect((ram, 0x98dfb0, 4), (const, 0xe6, 4)) | (ram, 0x98dfb0, 4) | (ram, 0x98dfb0, 4), (const, 0xe6, 4) | inferred |
| 118 | 0x7bbdb4 | (ram, 0x98dfb4, 4) = indirect((ram, 0x98dfb4, 4), (const, 0xe6, 4)) | (ram, 0x98dfb4, 4) | (ram, 0x98dfb4, 4), (const, 0xe6, 4) | inferred |
| 119 | 0x7bbdb4 | (ram, 0x98dfb8, 4) = indirect((ram, 0x98dfb8, 4), (const, 0xe6, 4)) | (ram, 0x98dfb8, 4) | (ram, 0x98dfb8, 4), (const, 0xe6, 4) | inferred |
| 120 | 0x7bbdb4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe6, 4) | inferred |
| 121 | 0x7bbdb4 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xe6, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xe6, 4) | inferred |
| 122 | 0x7bbdb4 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xe6, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xe6, 4) | inferred |
| 123 | 0x7bbdb4 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xe6, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xe6, 4) | inferred |
| 124 | 0x7bbdb4 | (ram, 0xcd763c, 4) = indirect((ram, 0xcd763c, 4), (const, 0xe6, 4)) | (ram, 0xcd763c, 4) | (ram, 0xcd763c, 4), (const, 0xe6, 4) | inferred |
| 125 | 0x7bbdb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 126 | 0x7bbdb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe6, 4) | inferred |
| 127 | 0x7bbdb4 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0xe6, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0xe6, 4) | inferred |
| 128 | 0x7bbdb4 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0xe6, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0xe6, 4) | inferred |
| 129 | 0x7bbdb4 | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0xe6, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0xe6, 4) | inferred |
| 130 | 0x7bbdb4 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0xe6, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0xe6, 4) | inferred |
| 131 | 0x7bbdb4 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0xe6, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0xe6, 4) | inferred |
| 132 | 0x7bbdb4 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xe6, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xe6, 4) | inferred |
| 133 | 0x7bbdb4 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0xe6, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0xe6, 4) | inferred |
| 134 | 0x7bbdb4 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0xe6, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0xe6, 4) | inferred |
| 135 | 0x7bbdb4 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0xe6, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0xe6, 4) | inferred |
| 136 | 0x7bbdb4 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0xe6, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0xe6, 4) | inferred |
| 137 | 0x7bbdb4 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0xe6, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0xe6, 4) | inferred |
| 138 | 0x7bbdb4 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0xe6, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0xe6, 4) | inferred |
| 139 | 0x7bbdb4 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0xe6, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0xe6, 4) | inferred |
| 140 | 0x7bbdb4 | (ram, 0xdbd098, 4) = indirect((ram, 0xdbd098, 4), (const, 0xe6, 4)) | (ram, 0xdbd098, 4) | (ram, 0xdbd098, 4), (const, 0xe6, 4) | inferred |
| 141 | 0x7bbdb4 | (ram, 0xdbd09c, 4) = indirect((ram, 0xdbd09c, 4), (const, 0xe6, 4)) | (ram, 0xdbd09c, 4) | (ram, 0xdbd09c, 4), (const, 0xe6, 4) | inferred |
| 142 | 0x7bbdb4 | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0xe6, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0xe6, 4) | inferred |
| 143 | 0x7bbdb4 | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0xe6, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0xe6, 4) | inferred |
| 144 | 0x7bbdb4 | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0xe6, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0xe6, 4) | inferred |
| 145 | 0x7bbdb4 | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0xe6, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0xe6, 4) | inferred |
| 146 | 0x7bbdb4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xe6, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xe6, 4) | inferred |
| 147 | 0x7bbdb4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xe6, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xe6, 4) | inferred |
| 148 | 0x7bbdb4 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0xe6, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0xe6, 4) | inferred |
| 149 | 0x7bbdc0 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 150 | 0x7bbdc0 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0xec, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0xec, 4) | inferred |
| 151 | 0x7bbdc0 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0xec, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0xec, 4) | inferred |
| 152 | 0x7bbdc0 | (ram, 0x98dfac, 4) = indirect((ram, 0x98dfac, 4), (const, 0xec, 4)) | (ram, 0x98dfac, 4) | (ram, 0x98dfac, 4), (const, 0xec, 4) | inferred |
| 153 | 0x7bbdc0 | (ram, 0x98dfb0, 4) = indirect((ram, 0x98dfb0, 4), (const, 0xec, 4)) | (ram, 0x98dfb0, 4) | (ram, 0x98dfb0, 4), (const, 0xec, 4) | inferred |
| 154 | 0x7bbdc0 | (ram, 0x98dfb4, 4) = indirect((ram, 0x98dfb4, 4), (const, 0xec, 4)) | (ram, 0x98dfb4, 4) | (ram, 0x98dfb4, 4), (const, 0xec, 4) | inferred |
| 155 | 0x7bbdc0 | (ram, 0x98dfb8, 4) = indirect((ram, 0x98dfb8, 4), (const, 0xec, 4)) | (ram, 0x98dfb8, 4) | (ram, 0x98dfb8, 4), (const, 0xec, 4) | inferred |
| 156 | 0x7bbdc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xec, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xec, 4) | inferred |
| 157 | 0x7bbdc0 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xec, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xec, 4) | inferred |
| 158 | 0x7bbdc0 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xec, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xec, 4) | inferred |
| 159 | 0x7bbdc0 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xec, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xec, 4) | inferred |
| 160 | 0x7bbdc0 | (ram, 0xcd763c, 4) = indirect((ram, 0xcd763c, 4), (const, 0xec, 4)) | (ram, 0xcd763c, 4) | (ram, 0xcd763c, 4), (const, 0xec, 4) | inferred |
| 161 | 0x7bbdc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 162 | 0x7bbdc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xec, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xec, 4) | inferred |
| 163 | 0x7bbdc0 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0xec, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0xec, 4) | inferred |
| 164 | 0x7bbdc0 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0xec, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0xec, 4) | inferred |
| 165 | 0x7bbdc0 | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0xec, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0xec, 4) | inferred |
| 166 | 0x7bbdc0 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0xec, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0xec, 4) | inferred |
| 167 | 0x7bbdc0 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0xec, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0xec, 4) | inferred |
| 168 | 0x7bbdc0 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xec, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xec, 4) | inferred |
| 169 | 0x7bbdc0 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0xec, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0xec, 4) | inferred |
| 170 | 0x7bbdc0 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0xec, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0xec, 4) | inferred |
| 171 | 0x7bbdc0 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0xec, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0xec, 4) | inferred |
| 172 | 0x7bbdc0 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0xec, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0xec, 4) | inferred |
| 173 | 0x7bbdc0 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0xec, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0xec, 4) | inferred |
| 174 | 0x7bbdc0 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0xec, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0xec, 4) | inferred |
| 175 | 0x7bbdc0 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0xec, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0xec, 4) | inferred |
| 176 | 0x7bbdc0 | (ram, 0xdbd098, 4) = indirect((ram, 0xdbd098, 4), (const, 0xec, 4)) | (ram, 0xdbd098, 4) | (ram, 0xdbd098, 4), (const, 0xec, 4) | inferred |
| 177 | 0x7bbdc0 | (ram, 0xdbd09c, 4) = indirect((ram, 0xdbd09c, 4), (const, 0xec, 4)) | (ram, 0xdbd09c, 4) | (ram, 0xdbd09c, 4), (const, 0xec, 4) | inferred |
| 178 | 0x7bbdc0 | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0xec, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0xec, 4) | inferred |
| 179 | 0x7bbdc0 | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0xec, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0xec, 4) | inferred |
| 180 | 0x7bbdc0 | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0xec, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0xec, 4) | inferred |
| 181 | 0x7bbdc0 | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0xec, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0xec, 4) | inferred |
| 182 | 0x7bbdc0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xec, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xec, 4) | inferred |
| 183 | 0x7bbdc0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xec, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xec, 4) | inferred |
| 184 | 0x7bbdc0 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0xec, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0xec, 4) | inferred |
| 185 | 0x7bbdcc | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 186 | 0x7bbdcc | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0xf0, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0xf0, 4) | inferred |
| 187 | 0x7bbdcc | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0xf0, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0xf0, 4) | inferred |
| 188 | 0x7bbdcc | (ram, 0x98dfac, 4) = indirect((ram, 0x98dfac, 4), (const, 0xf0, 4)) | (ram, 0x98dfac, 4) | (ram, 0x98dfac, 4), (const, 0xf0, 4) | inferred |
| 189 | 0x7bbdcc | (ram, 0x98dfb0, 4) = indirect((ram, 0x98dfb0, 4), (const, 0xf0, 4)) | (ram, 0x98dfb0, 4) | (ram, 0x98dfb0, 4), (const, 0xf0, 4) | inferred |
| 190 | 0x7bbdcc | (ram, 0x98dfb4, 4) = indirect((ram, 0x98dfb4, 4), (const, 0xf0, 4)) | (ram, 0x98dfb4, 4) | (ram, 0x98dfb4, 4), (const, 0xf0, 4) | inferred |
| 191 | 0x7bbdcc | (ram, 0x98dfb8, 4) = indirect((ram, 0x98dfb8, 4), (const, 0xf0, 4)) | (ram, 0x98dfb8, 4) | (ram, 0x98dfb8, 4), (const, 0xf0, 4) | inferred |
| 192 | 0x7bbdcc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf0, 4) | inferred |
| 193 | 0x7bbdcc | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xf0, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xf0, 4) | inferred |
| 194 | 0x7bbdcc | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xf0, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xf0, 4) | inferred |
| 195 | 0x7bbdcc | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xf0, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xf0, 4) | inferred |
| 196 | 0x7bbdcc | (ram, 0xcd763c, 4) = indirect((ram, 0xcd763c, 4), (const, 0xf0, 4)) | (ram, 0xcd763c, 4) | (ram, 0xcd763c, 4), (const, 0xf0, 4) | inferred |
| 197 | 0x7bbdcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 198 | 0x7bbdcc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf0, 4) | inferred |
| 199 | 0x7bbdcc | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0xf0, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0xf0, 4) | inferred |
| 200 | 0x7bbdcc | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0xf0, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0xf0, 4) | inferred |
| 201 | 0x7bbdcc | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0xf0, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0xf0, 4) | inferred |
| 202 | 0x7bbdcc | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0xf0, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0xf0, 4) | inferred |
| 203 | 0x7bbdcc | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0xf0, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0xf0, 4) | inferred |
| 204 | 0x7bbdcc | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xf0, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xf0, 4) | inferred |
| 205 | 0x7bbdcc | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0xf0, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0xf0, 4) | inferred |
| 206 | 0x7bbdcc | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0xf0, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0xf0, 4) | inferred |
| 207 | 0x7bbdcc | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0xf0, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0xf0, 4) | inferred |
| 208 | 0x7bbdcc | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0xf0, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0xf0, 4) | inferred |
| 209 | 0x7bbdcc | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0xf0, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0xf0, 4) | inferred |
| 210 | 0x7bbdcc | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0xf0, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0xf0, 4) | inferred |
| 211 | 0x7bbdcc | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0xf0, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0xf0, 4) | inferred |
| 212 | 0x7bbdcc | (ram, 0xdbd098, 4) = indirect((ram, 0xdbd098, 4), (const, 0xf0, 4)) | (ram, 0xdbd098, 4) | (ram, 0xdbd098, 4), (const, 0xf0, 4) | inferred |
| 213 | 0x7bbdcc | (ram, 0xdbd09c, 4) = indirect((ram, 0xdbd09c, 4), (const, 0xf0, 4)) | (ram, 0xdbd09c, 4) | (ram, 0xdbd09c, 4), (const, 0xf0, 4) | inferred |
| 214 | 0x7bbdcc | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0xf0, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0xf0, 4) | inferred |
| 215 | 0x7bbdcc | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0xf0, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0xf0, 4) | inferred |
| 216 | 0x7bbdcc | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0xf0, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0xf0, 4) | inferred |
| 217 | 0x7bbdcc | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0xf0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0xf0, 4) | inferred |
| 218 | 0x7bbdcc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xf0, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xf0, 4) | inferred |
| 219 | 0x7bbdcc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xf0, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xf0, 4) | inferred |
| 220 | 0x7bbdcc | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0xf0, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0xf0, 4) | inferred |
| 221 | 0x7bbdd8 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 222 | 0x7bbdd8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0xf6, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0xf6, 4) | inferred |
| 223 | 0x7bbdd8 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0xf6, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0xf6, 4) | inferred |
| 224 | 0x7bbdd8 | (ram, 0x98dfac, 4) = indirect((ram, 0x98dfac, 4), (const, 0xf6, 4)) | (ram, 0x98dfac, 4) | (ram, 0x98dfac, 4), (const, 0xf6, 4) | inferred |
| 225 | 0x7bbdd8 | (ram, 0x98dfb0, 4) = indirect((ram, 0x98dfb0, 4), (const, 0xf6, 4)) | (ram, 0x98dfb0, 4) | (ram, 0x98dfb0, 4), (const, 0xf6, 4) | inferred |
| 226 | 0x7bbdd8 | (ram, 0x98dfb4, 4) = indirect((ram, 0x98dfb4, 4), (const, 0xf6, 4)) | (ram, 0x98dfb4, 4) | (ram, 0x98dfb4, 4), (const, 0xf6, 4) | inferred |
| 227 | 0x7bbdd8 | (ram, 0x98dfb8, 4) = indirect((ram, 0x98dfb8, 4), (const, 0xf6, 4)) | (ram, 0x98dfb8, 4) | (ram, 0x98dfb8, 4), (const, 0xf6, 4) | inferred |
| 228 | 0x7bbdd8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf6, 4) | inferred |
| 229 | 0x7bbdd8 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xf6, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xf6, 4) | inferred |
| 230 | 0x7bbdd8 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xf6, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xf6, 4) | inferred |
| 231 | 0x7bbdd8 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xf6, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xf6, 4) | inferred |
| 232 | 0x7bbdd8 | (ram, 0xcd763c, 4) = indirect((ram, 0xcd763c, 4), (const, 0xf6, 4)) | (ram, 0xcd763c, 4) | (ram, 0xcd763c, 4), (const, 0xf6, 4) | inferred |
| 233 | 0x7bbdd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 234 | 0x7bbdd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf6, 4) | inferred |
| 235 | 0x7bbdd8 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0xf6, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0xf6, 4) | inferred |
| 236 | 0x7bbdd8 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0xf6, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0xf6, 4) | inferred |
| 237 | 0x7bbdd8 | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0xf6, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0xf6, 4) | inferred |
| 238 | 0x7bbdd8 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0xf6, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0xf6, 4) | inferred |
| 239 | 0x7bbdd8 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0xf6, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0xf6, 4) | inferred |
| 240 | 0x7bbdd8 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xf6, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xf6, 4) | inferred |
| 241 | 0x7bbdd8 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0xf6, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0xf6, 4) | inferred |
| 242 | 0x7bbdd8 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0xf6, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0xf6, 4) | inferred |
| 243 | 0x7bbdd8 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0xf6, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0xf6, 4) | inferred |
| 244 | 0x7bbdd8 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0xf6, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0xf6, 4) | inferred |
| 245 | 0x7bbdd8 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0xf6, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0xf6, 4) | inferred |
| 246 | 0x7bbdd8 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0xf6, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0xf6, 4) | inferred |
| 247 | 0x7bbdd8 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0xf6, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0xf6, 4) | inferred |
| 248 | 0x7bbdd8 | (ram, 0xdbd098, 4) = indirect((ram, 0xdbd098, 4), (const, 0xf6, 4)) | (ram, 0xdbd098, 4) | (ram, 0xdbd098, 4), (const, 0xf6, 4) | inferred |
| 249 | 0x7bbdd8 | (ram, 0xdbd09c, 4) = indirect((ram, 0xdbd09c, 4), (const, 0xf6, 4)) | (ram, 0xdbd09c, 4) | (ram, 0xdbd09c, 4), (const, 0xf6, 4) | inferred |
| 250 | 0x7bbdd8 | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0xf6, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0xf6, 4) | inferred |
| 251 | 0x7bbdd8 | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0xf6, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0xf6, 4) | inferred |
| 252 | 0x7bbdd8 | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0xf6, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0xf6, 4) | inferred |
| 253 | 0x7bbdd8 | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0xf6, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0xf6, 4) | inferred |
| 254 | 0x7bbdd8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xf6, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xf6, 4) | inferred |
| 255 | 0x7bbdd8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xf6, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xf6, 4) | inferred |
| 256 | 0x7bbdd8 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0xf6, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0xf6, 4) | inferred |
| 257 | 0x7bbde4 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 258 | 0x7bbde4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0xfc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0xfc, 4) | inferred |
| 259 | 0x7bbde4 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0xfc, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0xfc, 4) | inferred |
| 260 | 0x7bbde4 | (ram, 0x98dfac, 4) = indirect((ram, 0x98dfac, 4), (const, 0xfc, 4)) | (ram, 0x98dfac, 4) | (ram, 0x98dfac, 4), (const, 0xfc, 4) | inferred |
| 261 | 0x7bbde4 | (ram, 0x98dfb0, 4) = indirect((ram, 0x98dfb0, 4), (const, 0xfc, 4)) | (ram, 0x98dfb0, 4) | (ram, 0x98dfb0, 4), (const, 0xfc, 4) | inferred |
| 262 | 0x7bbde4 | (ram, 0x98dfb4, 4) = indirect((ram, 0x98dfb4, 4), (const, 0xfc, 4)) | (ram, 0x98dfb4, 4) | (ram, 0x98dfb4, 4), (const, 0xfc, 4) | inferred |
| 263 | 0x7bbde4 | (ram, 0x98dfb8, 4) = indirect((ram, 0x98dfb8, 4), (const, 0xfc, 4)) | (ram, 0x98dfb8, 4) | (ram, 0x98dfb8, 4), (const, 0xfc, 4) | inferred |
| 264 | 0x7bbde4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xfc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xfc, 4) | inferred |
| 265 | 0x7bbde4 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xfc, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xfc, 4) | inferred |
| 266 | 0x7bbde4 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xfc, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xfc, 4) | inferred |
| 267 | 0x7bbde4 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xfc, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xfc, 4) | inferred |
| 268 | 0x7bbde4 | (ram, 0xcd763c, 4) = indirect((ram, 0xcd763c, 4), (const, 0xfc, 4)) | (ram, 0xcd763c, 4) | (ram, 0xcd763c, 4), (const, 0xfc, 4) | inferred |
| 269 | 0x7bbde4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 270 | 0x7bbde4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfc, 4) | inferred |
| 271 | 0x7bbde4 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0xfc, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0xfc, 4) | inferred |
| 272 | 0x7bbde4 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0xfc, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0xfc, 4) | inferred |
| 273 | 0x7bbde4 | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0xfc, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0xfc, 4) | inferred |
| 274 | 0x7bbde4 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0xfc, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0xfc, 4) | inferred |
| 275 | 0x7bbde4 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0xfc, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0xfc, 4) | inferred |
| 276 | 0x7bbde4 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0xfc, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0xfc, 4) | inferred |
| 277 | 0x7bbde4 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0xfc, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0xfc, 4) | inferred |
| 278 | 0x7bbde4 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0xfc, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0xfc, 4) | inferred |
| 279 | 0x7bbde4 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0xfc, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0xfc, 4) | inferred |
| 280 | 0x7bbde4 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0xfc, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0xfc, 4) | inferred |
| 281 | 0x7bbde4 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0xfc, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0xfc, 4) | inferred |
| 282 | 0x7bbde4 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0xfc, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0xfc, 4) | inferred |
| 283 | 0x7bbde4 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0xfc, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0xfc, 4) | inferred |
| 284 | 0x7bbde4 | (ram, 0xdbd098, 4) = indirect((ram, 0xdbd098, 4), (const, 0xfc, 4)) | (ram, 0xdbd098, 4) | (ram, 0xdbd098, 4), (const, 0xfc, 4) | inferred |
| 285 | 0x7bbde4 | (ram, 0xdbd09c, 4) = indirect((ram, 0xdbd09c, 4), (const, 0xfc, 4)) | (ram, 0xdbd09c, 4) | (ram, 0xdbd09c, 4), (const, 0xfc, 4) | inferred |
| 286 | 0x7bbde4 | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0xfc, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0xfc, 4) | inferred |
| 287 | 0x7bbde4 | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0xfc, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0xfc, 4) | inferred |
| 288 | 0x7bbde4 | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0xfc, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0xfc, 4) | inferred |
| 289 | 0x7bbde4 | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0xfc, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0xfc, 4) | inferred |
| 290 | 0x7bbde4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xfc, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xfc, 4) | inferred |
| 291 | 0x7bbde4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xfc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xfc, 4) | inferred |
| 292 | 0x7bbde4 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0xfc, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0xfc, 4) | inferred |
| 293 | 0x7bbdf0 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 294 | 0x7bbdf0 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x102, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x102, 4) | inferred |
| 295 | 0x7bbdf0 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x102, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x102, 4) | inferred |
| 296 | 0x7bbdf0 | (ram, 0x98dfac, 4) = indirect((ram, 0x98dfac, 4), (const, 0x102, 4)) | (ram, 0x98dfac, 4) | (ram, 0x98dfac, 4), (const, 0x102, 4) | inferred |
| 297 | 0x7bbdf0 | (ram, 0x98dfb0, 4) = indirect((ram, 0x98dfb0, 4), (const, 0x102, 4)) | (ram, 0x98dfb0, 4) | (ram, 0x98dfb0, 4), (const, 0x102, 4) | inferred |
| 298 | 0x7bbdf0 | (ram, 0x98dfb4, 4) = indirect((ram, 0x98dfb4, 4), (const, 0x102, 4)) | (ram, 0x98dfb4, 4) | (ram, 0x98dfb4, 4), (const, 0x102, 4) | inferred |
| 299 | 0x7bbdf0 | (ram, 0x98dfb8, 4) = indirect((ram, 0x98dfb8, 4), (const, 0x102, 4)) | (ram, 0x98dfb8, 4) | (ram, 0x98dfb8, 4), (const, 0x102, 4) | inferred |
| 300 | 0x7bbdf0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x102, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x102, 4) | inferred |
| 301 | 0x7bbdf0 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x102, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x102, 4) | inferred |
| 302 | 0x7bbdf0 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x102, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x102, 4) | inferred |
| 303 | 0x7bbdf0 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x102, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x102, 4) | inferred |
| 304 | 0x7bbdf0 | (ram, 0xcd763c, 4) = indirect((ram, 0xcd763c, 4), (const, 0x102, 4)) | (ram, 0xcd763c, 4) | (ram, 0xcd763c, 4), (const, 0x102, 4) | inferred |
| 305 | 0x7bbdf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 306 | 0x7bbdf0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x102, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x102, 4) | inferred |
| 307 | 0x7bbdf0 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x102, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x102, 4) | inferred |
| 308 | 0x7bbdf0 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x102, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x102, 4) | inferred |
| 309 | 0x7bbdf0 | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0x102, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0x102, 4) | inferred |
| 310 | 0x7bbdf0 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0x102, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0x102, 4) | inferred |
| 311 | 0x7bbdf0 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0x102, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0x102, 4) | inferred |
| 312 | 0x7bbdf0 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x102, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x102, 4) | inferred |
| 313 | 0x7bbdf0 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0x102, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0x102, 4) | inferred |
| 314 | 0x7bbdf0 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x102, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x102, 4) | inferred |
| 315 | 0x7bbdf0 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x102, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x102, 4) | inferred |
| 316 | 0x7bbdf0 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x102, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x102, 4) | inferred |
| 317 | 0x7bbdf0 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x102, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x102, 4) | inferred |
| 318 | 0x7bbdf0 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x102, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x102, 4) | inferred |
| 319 | 0x7bbdf0 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x102, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x102, 4) | inferred |
| 320 | 0x7bbdf0 | (ram, 0xdbd098, 4) = indirect((ram, 0xdbd098, 4), (const, 0x102, 4)) | (ram, 0xdbd098, 4) | (ram, 0xdbd098, 4), (const, 0x102, 4) | inferred |
| 321 | 0x7bbdf0 | (ram, 0xdbd09c, 4) = indirect((ram, 0xdbd09c, 4), (const, 0x102, 4)) | (ram, 0xdbd09c, 4) | (ram, 0xdbd09c, 4), (const, 0x102, 4) | inferred |
| 322 | 0x7bbdf0 | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0x102, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0x102, 4) | inferred |
| 323 | 0x7bbdf0 | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0x102, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0x102, 4) | inferred |
| 324 | 0x7bbdf0 | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0x102, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0x102, 4) | inferred |
| 325 | 0x7bbdf0 | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0x102, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0x102, 4) | inferred |
| 326 | 0x7bbdf0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x102, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x102, 4) | inferred |
| 327 | 0x7bbdf0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x102, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x102, 4) | inferred |
| 328 | 0x7bbdf0 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x102, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x102, 4) | inferred |
| 329 | 0x7bbdf8 | (ram, 0x329340, 8)((const, 0x1, 1)) |  | (ram, 0x329340, 8), (const, 0x1, 1) | inferred |
| 330 | 0x7bbdf8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x105, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x105, 4) | inferred |
| 331 | 0x7bbdf8 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x105, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x105, 4) | inferred |
| 332 | 0x7bbdf8 | (ram, 0x98dfac, 4) = indirect((ram, 0x98dfac, 4), (const, 0x105, 4)) | (ram, 0x98dfac, 4) | (ram, 0x98dfac, 4), (const, 0x105, 4) | inferred |
| 333 | 0x7bbdf8 | (ram, 0x98dfb0, 4) = indirect((ram, 0x98dfb0, 4), (const, 0x105, 4)) | (ram, 0x98dfb0, 4) | (ram, 0x98dfb0, 4), (const, 0x105, 4) | inferred |
| 334 | 0x7bbdf8 | (ram, 0x98dfb4, 4) = indirect((ram, 0x98dfb4, 4), (const, 0x105, 4)) | (ram, 0x98dfb4, 4) | (ram, 0x98dfb4, 4), (const, 0x105, 4) | inferred |
| 335 | 0x7bbdf8 | (ram, 0x98dfb8, 4) = indirect((ram, 0x98dfb8, 4), (const, 0x105, 4)) | (ram, 0x98dfb8, 4) | (ram, 0x98dfb8, 4), (const, 0x105, 4) | inferred |
| 336 | 0x7bbdf8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x105, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x105, 4) | inferred |
| 337 | 0x7bbdf8 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x105, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x105, 4) | inferred |
| 338 | 0x7bbdf8 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x105, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x105, 4) | inferred |
| 339 | 0x7bbdf8 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x105, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x105, 4) | inferred |
| 340 | 0x7bbdf8 | (ram, 0xcd763c, 4) = indirect((ram, 0xcd763c, 4), (const, 0x105, 4)) | (ram, 0xcd763c, 4) | (ram, 0xcd763c, 4), (const, 0x105, 4) | inferred |
| 341 | 0x7bbdf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 342 | 0x7bbdf8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x105, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x105, 4) | inferred |
| 343 | 0x7bbdf8 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x105, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x105, 4) | inferred |
| 344 | 0x7bbdf8 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x105, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x105, 4) | inferred |
| 345 | 0x7bbdf8 | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0x105, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0x105, 4) | inferred |
| 346 | 0x7bbdf8 | (ram, 0xdbccf4, 4) = indirect((ram, 0xdbccf4, 4), (const, 0x105, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (const, 0x105, 4) | inferred |
| 347 | 0x7bbdf8 | (ram, 0xdbccf8, 4) = indirect((ram, 0xdbccf8, 4), (const, 0x105, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (const, 0x105, 4) | inferred |
| 348 | 0x7bbdf8 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x105, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x105, 4) | inferred |
| 349 | 0x7bbdf8 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0x105, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0x105, 4) | inferred |
| 350 | 0x7bbdf8 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x105, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x105, 4) | inferred |
| 351 | 0x7bbdf8 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x105, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x105, 4) | inferred |
| 352 | 0x7bbdf8 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x105, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x105, 4) | inferred |
| 353 | 0x7bbdf8 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x105, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x105, 4) | inferred |
| 354 | 0x7bbdf8 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x105, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x105, 4) | inferred |
| 355 | 0x7bbdf8 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x105, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x105, 4) | inferred |
| 356 | 0x7bbdf8 | (ram, 0xdbd098, 4) = indirect((ram, 0xdbd098, 4), (const, 0x105, 4)) | (ram, 0xdbd098, 4) | (ram, 0xdbd098, 4), (const, 0x105, 4) | inferred |
| 357 | 0x7bbdf8 | (ram, 0xdbd09c, 4) = indirect((ram, 0xdbd09c, 4), (const, 0x105, 4)) | (ram, 0xdbd09c, 4) | (ram, 0xdbd09c, 4), (const, 0x105, 4) | inferred |
| 358 | 0x7bbdf8 | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0x105, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0x105, 4) | inferred |
| 359 | 0x7bbdf8 | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0x105, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0x105, 4) | inferred |
| 360 | 0x7bbdf8 | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0x105, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0x105, 4) | inferred |
| 361 | 0x7bbdf8 | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0x105, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0x105, 4) | inferred |
| 362 | 0x7bbdf8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x105, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x105, 4) | inferred |
| 363 | 0x7bbdf8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x105, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x105, 4) | inferred |
| 364 | 0x7bbdf8 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x105, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x105, 4) | inferred |
| 365 | 0x7bbe0c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdbcbd8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdbcbd8, 4) | inferred |
| 366 | 0x7bbe0c | if ((unique, 0x2400, 1)) goto (ram, 0x7bc004, 1) |  | (ram, 0x7bc004, 1), (unique, 0x2400, 1) | inferred |
| 367 | 0x7bbe38 | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x3d23d70a, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x3d23d70a, 4) | inferred |
| 368 | 0x7bbe48 | (register, 0x51e0, 4) = copy((const, 0x3f75c28f, 4)) | (register, 0x51e0, 4) | (const, 0x3f75c28f, 4) | inferred |
| 369 | 0x7bbe50 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 370 | 0x7bbe58 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 371 | 0x7bbe5c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 372 | 0x7bbe5c | (ram, 0x98dfbc, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | inferred |
| 373 | 0x7bbe5c | (ram, 0x98df70, 4) = phi((ram, 0x98df70, 4), (ram, 0x98df70, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (ram, 0x98df70, 4) | inferred |
| 374 | 0x7bbe5c | (ram, 0x98dfac, 4) = phi((ram, 0x98dfac, 4), (ram, 0x98dfac, 4)) | (ram, 0x98dfac, 4) | (ram, 0x98dfac, 4), (ram, 0x98dfac, 4) | inferred |
| 375 | 0x7bbe5c | (ram, 0x98dfb0, 4) = phi((ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4)) | (ram, 0x98dfb0, 4) | (ram, 0x98dfb0, 4), (ram, 0x98dfb0, 4) | inferred |
| 376 | 0x7bbe5c | (ram, 0x98dfb4, 4) = phi((ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4)) | (ram, 0x98dfb4, 4) | (ram, 0x98dfb4, 4), (ram, 0x98dfb4, 4) | inferred |
| 377 | 0x7bbe5c | (ram, 0x98dfb8, 4) = phi((ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4)) | (ram, 0x98dfb8, 4) | (ram, 0x98dfb8, 4), (ram, 0x98dfb8, 4) | inferred |
| 378 | 0x7bbe5c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 379 | 0x7bbe5c | (ram, 0xcd7630, 4) = phi((ram, 0xcd7630, 4), (ram, 0xcd7630, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | inferred |
| 380 | 0x7bbe5c | (ram, 0xcd7634, 4) = phi((ram, 0xcd7634, 4), (ram, 0xcd7634, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | inferred |
| 381 | 0x7bbe5c | (ram, 0xcd7638, 4) = phi((ram, 0xcd7638, 4), (ram, 0xcd7638, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | inferred |
| 382 | 0x7bbe5c | (ram, 0xcd763c, 4) = phi((ram, 0xcd763c, 4), (ram, 0xcd763c, 4)) | (ram, 0xcd763c, 4) | (ram, 0xcd763c, 4), (ram, 0xcd763c, 4) | inferred |
| 383 | 0x7bbe5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 384 | 0x7bbe5c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 385 | 0x7bbe5c | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | inferred |
| 386 | 0x7bbe5c | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | inferred |
| 387 | 0x7bbe5c | (ram, 0xdbcbd8, 4) = phi((ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (ram, 0xdbcbd8, 4) | inferred |
| 388 | 0x7bbe5c | (ram, 0xdbccf4, 4) = phi((ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4)) | (ram, 0xdbccf4, 4) | (ram, 0xdbccf4, 4), (ram, 0xdbccf4, 4) | inferred |
| 389 | 0x7bbe5c | (ram, 0xdbccf8, 4) = phi((ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4)) | (ram, 0xdbccf8, 4) | (ram, 0xdbccf8, 4), (ram, 0xdbccf8, 4) | inferred |
| 390 | 0x7bbe5c | (ram, 0xdbd068, 8) = phi((ram, 0xdbd068, 8), (ram, 0xdbd068, 8)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | inferred |
| 391 | 0x7bbe5c | (ram, 0xdbd070, 8) = phi((ram, 0xdbd070, 8), (ram, 0xdbd070, 8)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (ram, 0xdbd070, 8) | inferred |
| 392 | 0x7bbe5c | (ram, 0xdbd080, 4) = phi((ram, 0xdbd080, 4), (ram, 0xdbd080, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (ram, 0xdbd080, 4) | inferred |
| 393 | 0x7bbe5c | (ram, 0xdbd084, 4) = phi((ram, 0xdbd084, 4), (ram, 0xdbd084, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (ram, 0xdbd084, 4) | inferred |
| 394 | 0x7bbe5c | (ram, 0xdbd088, 4) = phi((ram, 0xdbd088, 4), (ram, 0xdbd088, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (ram, 0xdbd088, 4) | inferred |
| 395 | 0x7bbe5c | (ram, 0xdbd08c, 4) = phi((ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4) | inferred |
| 396 | 0x7bbe5c | (ram, 0xdbd090, 4) = phi((ram, 0xdbd090, 4), (ram, 0xdbd090, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (ram, 0xdbd090, 4) | inferred |
| 397 | 0x7bbe5c | (ram, 0xdbd094, 4) = phi((ram, 0xdbd094, 4), (ram, 0xdbd094, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (ram, 0xdbd094, 4) | inferred |
| 398 | 0x7bbe5c | (ram, 0xdbd098, 4) = phi((ram, 0xdbd098, 4), (ram, 0xdbd098, 4)) | (ram, 0xdbd098, 4) | (ram, 0xdbd098, 4), (ram, 0xdbd098, 4) | inferred |
| 399 | 0x7bbe5c | (ram, 0xdbd09c, 4) = phi((ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4)) | (ram, 0xdbd09c, 4) | (ram, 0xdbd09c, 4), (ram, 0xdbd09c, 4) | inferred |
| 400 | 0x7bbe5c | (ram, 0xdbe8a4, 4) = phi((ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4) | inferred |
| 401 | 0x7bbe5c | (ram, 0xdbe8a8, 4) = phi((ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4) | inferred |
| 402 | 0x7bbe5c | (ram, 0xdbe8ac, 4) = phi((ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4) | inferred |
| 403 | 0x7bbe5c | (ram, 0xdbe8b0, 4) = phi((ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4) | inferred |
| 404 | 0x7bbe5c | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 405 | 0x7bbe5c | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 406 | 0x7bbe5c | (ram, 0xe2173c, 4) = phi((ram, 0xe2173c, 4), (ram, 0xe2173c, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (ram, 0xe2173c, 4) | inferred |
| 407 | 0x7bbe64 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 408 | 0x7bbe64 | (unique, 0x100005a3, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcbdc, 8)) | (unique, 0x100005a3, 8) | (const, 0x0, 8), (const, 0xdbcbdc, 8) | inferred |
| 409 | 0x7bbe64 | (unique, 0xe300, 8) = ptradd((unique, 0x100005a3, 8), (register, 0x40c8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005a3, 8), (register, 0x40c8, 8), (const, 0x2, 8) | inferred |
| 410 | 0x7bbe68 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 411 | 0x7bbe68 | (unique, 0x100005b3, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcc68, 8)) | (unique, 0x100005b3, 8) | (const, 0x0, 8), (const, 0xdbcc68, 8) | inferred |
| 412 | 0x7bbe68 | (unique, 0xe300, 8) = ptradd((unique, 0x100005b3, 8), (register, 0x40c8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005b3, 8), (register, 0x40c8, 8), (const, 0x2, 8) | inferred |
| 413 | 0x7bbe6c | (unique, 0x10000493, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000493, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 414 | 0x7bbe6c | (unique, 0x1000061b, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 415 | 0x7bbe6c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000061b, 8), (const, 0x8, 8) | inferred |
| 416 | 0x7bbe70 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 417 | 0x7bbe74 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 418 | 0x7bbe78 | (register, 0x4098, 4) = int_sext((unique, 0x100009a7, 2)) | (register, 0x4098, 4) | (unique, 0x100009a7, 2) | inferred |
| 419 | 0x7bbe78 | (unique, 0x100009a7, 2) = cast((unique, 0x4c700, 2)) | (unique, 0x100009a7, 2) | (unique, 0x4c700, 2) | inferred |
| 420 | 0x7bbe7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 421 | 0x7bbe7c | (unique, 0x3b500, 8) = phi((unique, 0x1000090f, 8), (unique, 0x10000917, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000090f, 8), (unique, 0x10000917, 8) | inferred |
| 422 | 0x7bbe7c | (unique, 0x1000090f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000090f, 8) | (unique, 0x23700, 8) | inferred |
| 423 | 0x7bbe7c | (unique, 0x10000917, 8) = copy((unique, 0x100009a9, 8)) | (unique, 0x10000917, 8) | (unique, 0x100009a9, 8) | inferred |
| 424 | 0x7bbe7c | (unique, 0x100009a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009a9, 8) | (unique, 0x23700, 8) | inferred |
| 425 | 0x7bbe80 | (register, 0x40a0, 4) = int_sext((unique, 0x100009b1, 2)) | (register, 0x40a0, 4) | (unique, 0x100009b1, 2) | inferred |
| 426 | 0x7bbe80 | (register, 0x5020, 8) = piece((register, 0x40a0, 4), (register, 0x4098, 4)) | (register, 0x5020, 8) | (register, 0x40a0, 4), (register, 0x4098, 4) | inferred |
| 427 | 0x7bbe80 | (unique, 0x100009b1, 2) = cast((unique, 0x4c700, 2)) | (unique, 0x100009b1, 2) | (unique, 0x4c700, 2) | inferred |
| 428 | 0x7bbe84 | (unique, 0x10000853, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000853, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 429 | 0x7bbe84 | (unique, 0x1000085b, 8) = ptrsub((unique, 0x10000853, 8), (const, 0x0, 8)) | (unique, 0x1000085b, 8) | (unique, 0x10000853, 8), (const, 0x0, 8) | inferred |
| 430 | 0x7bbe84 | (unique, 0x10000863, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x0, 8)) | (unique, 0x10000863, 8) | (unique, 0x1000085b, 8), (const, 0x0, 8) | inferred |
| 431 | 0x7bbe84 | (unique, 0x1000086b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000086b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 432 | 0x7bbe84 | (unique, 0x10000873, 8) = ptrsub((unique, 0x1000086b, 8), (const, 0x0, 8)) | (unique, 0x10000873, 8) | (unique, 0x1000086b, 8), (const, 0x0, 8) | inferred |
| 433 | 0x7bbe84 | (unique, 0x1000087b, 8) = ptrsub((unique, 0x10000873, 8), (const, 0x4, 8)) | (unique, 0x1000087b, 8) | (unique, 0x10000873, 8), (const, 0x4, 8) | inferred |
| 434 | 0x7bbe84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000863, 8) | exact |
| 435 | 0x7bbe84 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000087b, 8) | exact |
| 436 | 0x7bbe88 | (register, 0x5020, 8) = (const, 0xc8, 4)((register, 0x5020, 8), (const, 0x4, 1)) | (register, 0x5020, 8) | (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | inferred |
| 437 | 0x7bbe90 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 438 | 0x7bbe90 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (const, 0x3f000000, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (const, 0x3f000000, 4) | inferred |
| 439 | 0x7bbe90 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 440 | 0x7bbe90 | (register, 0x5024, 4) = subpiece((unique, 0x10000883, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000883, 8), (const, 0x0, 4) | inferred |
| 441 | 0x7bbe90 | (unique, 0x10000883, 8) = int_right((unique, 0x100009b3, 8), (const, 0x20, 4)) | (unique, 0x10000883, 8) | (unique, 0x100009b3, 8), (const, 0x20, 4) | inferred |
| 442 | 0x7bbe90 | (unique, 0x100009b3, 8) = cast((register, 0x5020, 8)) | (unique, 0x100009b3, 8) | (register, 0x5020, 8) | inferred |
| 443 | 0x7bbe94 | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (const, 0x43fa0000, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (const, 0x43fa0000, 4) | inferred |
| 444 | 0x7bbe94 | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (const, 0x43fa0000, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (const, 0x43fa0000, 4) | inferred |
| 445 | 0x7bbe94 | (register, 0x5000, 4) = float_add((register, 0x4800, 4), (const, 0xc53b8000, 4)) | (register, 0x5000, 4) | (register, 0x4800, 4), (const, 0xc53b8000, 4) | inferred |
| 446 | 0x7bbe94 | (register, 0x5004, 4) = float_add((register, 0x4804, 4), (const, 0xc53b8000, 4)) | (register, 0x5004, 4) | (register, 0x4804, 4), (const, 0xc53b8000, 4) | inferred |
| 447 | 0x7bbe98 | (register, 0x5000, 4) = float_sub((unique, 0x100009bb, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100009bb, 4), (register, 0x5000, 4) | inferred |
| 448 | 0x7bbe98 | (register, 0x5004, 4) = float_sub((unique, 0x100009bf, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (unique, 0x100009bf, 4), (register, 0x5004, 4) | inferred |
| 449 | 0x7bbe98 | (unique, 0x100009bb, 4) = cast((register, 0x5040, 4)) | (unique, 0x100009bb, 4) | (register, 0x5040, 4) | inferred |
| 450 | 0x7bbe98 | (unique, 0x100009bf, 4) = cast((register, 0x5044, 4)) | (unique, 0x100009bf, 4) | (register, 0x5044, 4) | inferred |
| 451 | 0x7bbe9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 452 | 0x7bbe9c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 453 | 0x7bbea0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 454 | 0x7bbea4 | (unique, 0x1000040d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000040d, 1) | (const, 0x0, 1) | inferred |
| 455 | 0x7bbea8 | (register, 0x40a0, 4) = int_sext((unique, 0x100009c3, 2)) | (register, 0x40a0, 4) | (unique, 0x100009c3, 2) | inferred |
| 456 | 0x7bbea8 | (unique, 0x100009c3, 2) = cast((unique, 0x4c700, 2)) | (unique, 0x100009c3, 2) | (unique, 0x4c700, 2) | inferred |
| 457 | 0x7bbeac | (register, 0x5040, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 458 | 0x7bbeb0 | (unique, 0x2800, 1) = int_sless((register, 0x40a0, 4), (const, 0xc, 4)) | (unique, 0x2800, 1) | (register, 0x40a0, 4), (const, 0xc, 4) | inferred |
| 459 | 0x7bbeb0 | if ((unique, 0x2800, 1)) goto (ram, 0x7bbefc, 1) |  | (ram, 0x7bbefc, 1), (unique, 0x2800, 1) | inferred |
| 460 | 0x7bbeb0 | (register, 0x4098, 4) = int_sext((unique, 0x100009c5, 2)) | (register, 0x4098, 4) | (unique, 0x100009c5, 2) | inferred |
| 461 | 0x7bbeb0 | (register, 0x40a0, 4) = int_sext((unique, 0x100009c7, 2)) | (register, 0x40a0, 4) | (unique, 0x100009c7, 2) | inferred |
| 462 | 0x7bbeb0 | (unique, 0x1000099b, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000099b, 4) | (register, 0x5100, 4) | inferred |
| 463 | 0x7bbeb0 | (unique, 0x100009c5, 2) = cast((unique, 0x4c700, 2)) | (unique, 0x100009c5, 2) | (unique, 0x4c700, 2) | inferred |
| 464 | 0x7bbeb0 | (unique, 0x100009c7, 2) = cast((unique, 0x4c700, 2)) | (unique, 0x100009c7, 2) | (unique, 0x4c700, 2) | inferred |
| 465 | 0x7bbeb8 | (unique, 0x2800, 1) = int_sless((unique, 0x100009c9, 2), (const, 0xc, 2)) | (unique, 0x2800, 1) | (unique, 0x100009c9, 2), (const, 0xc, 2) | inferred |
| 466 | 0x7bbeb8 | if ((unique, 0x2800, 1)) goto (ram, 0x7bbefc, 1) |  | (ram, 0x7bbefc, 1), (unique, 0x2800, 1) | inferred |
| 467 | 0x7bbeb8 | (unique, 0x100009c9, 2) = cast((unique, 0x4c700, 2)) | (unique, 0x100009c9, 2) | (unique, 0x4c700, 2) | inferred |
| 468 | 0x7bbebc | (unique, 0x10000200, 2) = int_or((unique, 0x4c700, 2), (unique, 0x4c700, 2)) | (unique, 0x10000200, 2) | (unique, 0x4c700, 2), (unique, 0x4c700, 2) | inferred |
| 469 | 0x7bbec0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 470 | 0x7bbec8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 471 | 0x7bbed0 | (unique, 0x30c00, 1) = int_sless((unique, 0x100009cb, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100009cb, 2), (const, 0x0, 2) | inferred |
| 472 | 0x7bbed0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7bbf30, 1) |  | (ram, 0x7bbf30, 1), (unique, 0x30c00, 1) | inferred |
| 473 | 0x7bbed0 | (unique, 0x100009cb, 2) = cast((unique, 0x10000200, 2)) | (unique, 0x100009cb, 2) | (unique, 0x10000200, 2) | inferred |
| 474 | 0x7bbed4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 475 | 0x7bbed8 | (unique, 0x31500, 1) = int_equal((unique, 0x4c700, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4c700, 2), (const, 0x0, 2) | inferred |
| 476 | 0x7bbed8 | if ((unique, 0x31500, 1)) goto (ram, 0x7bbf0c, 1) |  | (ram, 0x7bbf0c, 1), (unique, 0x31500, 1) | inferred |
| 477 | 0x7bbee0 | (register, 0x108, 1) = int_notequal((unique, 0x4c700, 2), (const, 0xb, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0xb, 2) | inferred |
| 478 | 0x7bbee4 | if ((register, 0x108, 1)) goto (ram, 0x7bbf54, 1) |  | (ram, 0x7bbf54, 1), (register, 0x108, 1) | inferred |
| 479 | 0x7bbee8 | (unique, 0x1000025b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000025b, 1) | (const, 0x1, 1) | inferred |
| 480 | 0x7bbef4 | (unique, 0x31300, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 481 | 0x7bbef4 | if ((unique, 0x31300, 1)) goto (ram, 0x7bbf18, 1) |  | (ram, 0x7bbf18, 1), (unique, 0x31300, 1) | inferred |
| 482 | 0x7bbef4 | (unique, 0x1000092f, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000092f, 4) | (register, 0x51e0, 4) | inferred |
| 483 | 0x7bbefc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 484 | 0x7bbf04 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 485 | 0x7bbf08 | branch((ram, 0x7bbf2c, 1)) |  | (ram, 0x7bbf2c, 1) | inferred |
| 486 | 0x7bbf10 | (unique, 0x10000255, 1) = copy((const, 0x1, 1)) | (unique, 0x10000255, 1) | (const, 0x1, 1) | inferred |
| 487 | 0x7bbf14 | (unique, 0x10000461, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x10000461, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 488 | 0x7bbf14 | if ((unique, 0x10000461, 1)) goto (ram, 0x7bbf60, 1) |  | (ram, 0x7bbf60, 1), (unique, 0x10000461, 1) | inferred |
| 489 | 0x7bbf14 | (unique, 0x10000462, 1) = phi((unique, 0x10000255, 1), (unique, 0x10000259, 1)) | (unique, 0x10000462, 1) | (unique, 0x10000255, 1), (unique, 0x10000259, 1) | inferred |
| 490 | 0x7bbf14 | (unique, 0x10000463, 4) = phi((unique, 0x1000096f, 4), (unique, 0x1000099b, 4)) | (unique, 0x10000463, 4) | (unique, 0x1000096f, 4), (unique, 0x1000099b, 4) | inferred |
| 491 | 0x7bbf14 | (unique, 0x10000933, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000933, 4) | (register, 0x5000, 4) | inferred |
| 492 | 0x7bbf14 | (unique, 0x10000947, 4) = copy((unique, 0x10000463, 4)) | (unique, 0x10000947, 4) | (unique, 0x10000463, 4) | inferred |
| 493 | 0x7bbf14 | (unique, 0x1000096f, 4) = copy((stack, 0xffffffffffffff5c, 4)) | (unique, 0x1000096f, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 494 | 0x7bbf18 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0xb, 4) | inferred |
| 495 | 0x7bbf18 | (register, 0x5000, 4) = phi((unique, 0x1000092f, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000092f, 4), (register, 0x5000, 4) | inferred |
| 496 | 0x7bbf18 | (register, 0x5020, 4) = phi((unique, 0x1000099b, 4), (unique, 0x10000463, 4)) | (register, 0x5020, 4) | (unique, 0x1000099b, 4), (unique, 0x10000463, 4) | inferred |
| 497 | 0x7bbf18 | (unique, 0x10000254, 1) = phi((unique, 0x1000025b, 1), (unique, 0x10000462, 1)) | (unique, 0x10000254, 1) | (unique, 0x1000025b, 1), (unique, 0x10000462, 1) | inferred |
| 498 | 0x7bbf1c | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 499 | 0x7bbf24 | if ((unique, 0x10000403, 1)) goto (ram, 0x7bbf28, 1) |  | (ram, 0x7bbf28, 1), (unique, 0x10000403, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 63 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x7bbca4\n0x7bbcd8"]
    BB1["Block 1\n0x7bc59c\n0x7bc5c8"]
    BB2["Block 2\n0x7bbcdc\n0x7bbd04"]
    BB3["Block 3\n0x7bbd04\n0x7bbd04"]
    BB4["Block 4\n0x7bbd04\n0x7bbe0c"]
    BB5["Block 5\n0x7bbe10\n0x7bbe58"]
    BB6["Block 6\n0x7bbe5c\n0x7bbe7c"]
    BB7["Block 7\n0x7bbe7c\n0x7bbe7c"]
    BB8["Block 8\n0x7bbe7c\n0x7bbeb0"]
    BB9["Block 9\n0x7bbeb4\n0x7bbeb8"]
    BB10["Block 10\n0x7bbefc\n0x7bbf08"]
    BB11["Block 11\n0x7bbebc\n0x7bbed0"]
    BB12["Block 12\n0x7bbed4\n0x7bbed8"]
    BB13["Block 13\n0x7bbf0c\n0x7bbf14"]
    BB14["Block 14\n0x7bbedc\n0x7bbee4"]
    BB15["Block 15\n0x7bbf54\n0x7bbf5c"]
    BB16["Block 16\n0x7bbf14\n0x7bbf14"]
    BB17["Block 17\n0x7bbee8\n0x7bbef4"]
    BB18["Block 18\n0x7bbf60\n0x7bbf64"]
    BB19["Block 19\n0x7bbf68\n0x7bbf70"]
    BB20["Block 20\n0x7bbf18\n0x7bbf24"]
    BB21["Block 21\n0x7bbf24\n0x7bbf24"]
    BB22["Block 22\n0x7bbf28\n0x7bbf28"]
    BB23["Block 23\n0x7bbf30\n0x7bbf30"]
    BB24["Block 24\n0x7bbf74\n0x7bbf74"]
    BB25["Block 25\n0x7bbf78\n0x7bbf8c"]
    BB26["Block 26\n0x7bbf38\n0x7bbf4c"]
    BB27["Block 27\n0x7bbf94\n0x7bbfa0"]
    BB28["Block 28\n0x7bbfd4\n0x7bbfd4"]
    BB29["Block 29\n0x7bbfd8\n0x7bbff0"]
    BB30["Block 30\n0x7bbfac\n0x7bbfc8"]
    BB31["Block 31\n0x7bbff4\n0x7bc000"]
    BB32["Block 32\n0x7bc004\n0x7bc008"]
    BB33["Block 33\n0x7bc00c\n0x7bc028"]
    BB34["Block 34\n0x7bc02c\n0x7bc040"]
    BB35["Block 35\n0x7bc044\n0x7bc0d4"]
    BB36["Block 36\n0x7bc0d8\n0x7bc0e0"]
    BB37["Block 37\n0x7bc0e4\n0x7bc0e8"]
    BB38["Block 38\n0x7bc0ec\n0x7bc0f4"]
    BB39["Block 39\n0x7bc0f8\n0x7bc124"]
    BB40["Block 40\n0x7bc128\n0x7bc130"]
    BB41["Block 41\n0x7bc134\n0x7bc138"]
    BB42["Block 42\n0x7bc13c\n0x7bc144"]
    BB43["Block 43\n0x7bc148\n0x7bc300"]
    BB44["Block 44\n0x7bc304\n0x7bc31c"]
    BB45["Block 45\n0x7bc320\n0x7bc324"]
    BB46["Block 46\n0x7bc328\n0x7bc390"]
    BB47["Block 47\n0x7bc394\n0x7bc3a0"]
    BB48["Block 48\n0x7bc3a4\n0x7bc3b4"]
    BB49["Block 49\n0x7bc3b8\n0x7bc3d0"]
    BB50["Block 50\n0x7bc3d4\n0x7bc3d8"]
    BB51["Block 51\n0x7bc3dc\n0x7bc448"]
    BB52["Block 52\n0x7bc44c\n0x7bc458"]
    BB53["Block 53\n0x7bc45c\n0x7bc464"]
    BB54["Block 54\n0x7bc468\n0x7bc488"]
    BB55["Block 55\n0x7bc48c\n0x7bc49c"]
    BB56["Block 56\n0x7bc4a0\n0x7bc4a4"]
    BB57["Block 57\n0x7bc4a8\n0x7bc508"]
    BB58["Block 58\n0x7bc50c\n0x7bc514"]
    BB59["Block 59\n0x7bc518\n0x7bc51c"]
    BB60["Block 60\n0x7bc520\n0x7bc53c"]
    BB61["Block 61\n0x7bc540\n0x7bc554"]
    BB62["Block 62\n0x7bc558\n0x7bc598"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB6
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB45
    BB48 -->|"branch false"| BB53
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB50
    BB53 -->|"branch false"| BB59
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB55
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bbca4 | 0x7bbcd8 | 0 | 2 |
| 1 | 0x7bc59c | 0x7bc5c8 | 1 | 0 |
| 2 | 0x7bbcdc | 0x7bbd04 | 1 | 2 |
| 3 | 0x7bbd04 | 0x7bbd04 | 1 | 1 |
| 4 | 0x7bbd04 | 0x7bbe0c | 2 | 2 |
| 5 | 0x7bbe10 | 0x7bbe58 | 1 | 1 |
| 6 | 0x7bbe5c | 0x7bbe7c | 2 | 2 |
| 7 | 0x7bbe7c | 0x7bbe7c | 1 | 1 |
| 8 | 0x7bbe7c | 0x7bbeb0 | 2 | 2 |
| 9 | 0x7bbeb4 | 0x7bbeb8 | 1 | 2 |
| 10 | 0x7bbefc | 0x7bbf08 | 2 | 1 |
| 11 | 0x7bbebc | 0x7bbed0 | 1 | 2 |
| 12 | 0x7bbed4 | 0x7bbed8 | 1 | 2 |
| 13 | 0x7bbf0c | 0x7bbf14 | 1 | 1 |
| 14 | 0x7bbedc | 0x7bbee4 | 1 | 2 |
| 15 | 0x7bbf54 | 0x7bbf5c | 1 | 1 |
| 16 | 0x7bbf14 | 0x7bbf14 | 2 | 2 |
| 17 | 0x7bbee8 | 0x7bbef4 | 1 | 2 |
| 18 | 0x7bbf60 | 0x7bbf64 | 2 | 2 |
| 19 | 0x7bbf68 | 0x7bbf70 | 1 | 1 |
| 20 | 0x7bbf18 | 0x7bbf24 | 2 | 2 |
| 21 | 0x7bbf24 | 0x7bbf24 | 1 | 1 |
| 22 | 0x7bbf28 | 0x7bbf28 | 2 | 2 |
| 23 | 0x7bbf30 | 0x7bbf30 | 3 | 1 |
| 24 | 0x7bbf74 | 0x7bbf74 | 2 | 2 |
| 25 | 0x7bbf78 | 0x7bbf8c | 1 | 2 |
| 26 | 0x7bbf38 | 0x7bbf4c | 1 | 2 |
| 27 | 0x7bbf94 | 0x7bbfa0 | 1 | 2 |
| 28 | 0x7bbfd4 | 0x7bbfd4 | 2 | 2 |
| 29 | 0x7bbfd8 | 0x7bbff0 | 2 | 1 |
| 30 | 0x7bbfac | 0x7bbfc8 | 2 | 1 |
| 31 | 0x7bbff4 | 0x7bc000 | 5 | 2 |
| 32 | 0x7bc004 | 0x7bc008 | 2 | 2 |
| 33 | 0x7bc00c | 0x7bc028 | 1 | 2 |
| 34 | 0x7bc02c | 0x7bc040 | 1 | 1 |
| 35 | 0x7bc044 | 0x7bc0d4 | 3 | 2 |
| 36 | 0x7bc0d8 | 0x7bc0e0 | 1 | 1 |
| 37 | 0x7bc0e4 | 0x7bc0e8 | 2 | 2 |
| 38 | 0x7bc0ec | 0x7bc0f4 | 1 | 1 |
| 39 | 0x7bc0f8 | 0x7bc124 | 2 | 2 |
| 40 | 0x7bc128 | 0x7bc130 | 1 | 1 |
| 41 | 0x7bc134 | 0x7bc138 | 2 | 2 |
| 42 | 0x7bc13c | 0x7bc144 | 1 | 1 |
| 43 | 0x7bc148 | 0x7bc300 | 2 | 2 |
| 44 | 0x7bc304 | 0x7bc31c | 1 | 1 |
| 45 | 0x7bc320 | 0x7bc324 | 2 | 2 |
| 46 | 0x7bc328 | 0x7bc390 | 1 | 1 |
| 47 | 0x7bc394 | 0x7bc3a0 | 2 | 2 |
| 48 | 0x7bc3a4 | 0x7bc3b4 | 2 | 2 |
| 49 | 0x7bc3b8 | 0x7bc3d0 | 1 | 1 |
| 50 | 0x7bc3d4 | 0x7bc3d8 | 2 | 2 |
| 51 | 0x7bc3dc | 0x7bc448 | 1 | 1 |
| 52 | 0x7bc44c | 0x7bc458 | 2 | 2 |
| 53 | 0x7bc45c | 0x7bc464 | 2 | 2 |
| 54 | 0x7bc468 | 0x7bc488 | 1 | 1 |
| 55 | 0x7bc48c | 0x7bc49c | 2 | 2 |
| 56 | 0x7bc4a0 | 0x7bc4a4 | 1 | 2 |
| 57 | 0x7bc4a8 | 0x7bc508 | 2 | 1 |
| 58 | 0x7bc50c | 0x7bc514 | 2 | 2 |
| 59 | 0x7bc518 | 0x7bc51c | 2 | 2 |
| 60 | 0x7bc520 | 0x7bc53c | 1 | 2 |
| 61 | 0x7bc540 | 0x7bc554 | 1 | 1 |
| 62 | 0x7bc558 | 0x7bc598 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 60 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x7bbca4\n0x7bbcdb"]
    BB1["Block 1\n0x7bbcdc\n0x7bbe0f"]
    BB2["Block 2\n0x7bbe10\n0x7bbe5b"]
    BB3["Block 3\n0x7bbe5c\n0x7bbeb3"]
    BB4["Block 4\n0x7bbeb4\n0x7bbebb"]
    BB5["Block 5\n0x7bbebc\n0x7bbed3"]
    BB6["Block 6\n0x7bbed4\n0x7bbedb"]
    BB7["Block 7\n0x7bbedc\n0x7bbee7"]
    BB8["Block 8\n0x7bbee8\n0x7bbef7"]
    BB9["Block 9\n0x7bbef8\n0x7bbefb"]
    BB10["Block 10\n0x7bbefc\n0x7bbf0b"]
    BB11["Block 11\n0x7bbf0c\n0x7bbf17"]
    BB12["Block 12\n0x7bbf18\n0x7bbf2b"]
    BB13["Block 13\n0x7bbf2c\n0x7bbf2f"]
    BB14["Block 14\n0x7bbf30\n0x7bbf37"]
    BB15["Block 15\n0x7bbf38\n0x7bbf4f"]
    BB16["Block 16\n0x7bbf50\n0x7bbf53"]
    BB17["Block 17\n0x7bbf54\n0x7bbf5f"]
    BB18["Block 18\n0x7bbf60\n0x7bbf67"]
    BB19["Block 19\n0x7bbf68\n0x7bbf77"]
    BB20["Block 20\n0x7bbf78\n0x7bbf8f"]
    BB21["Block 21\n0x7bbf90\n0x7bbf93"]
    BB22["Block 22\n0x7bbf94\n0x7bbfa3"]
    BB23["Block 23\n0x7bbfa4\n0x7bbfab"]
    BB24["Block 24\n0x7bbfac\n0x7bbfcb"]
    BB25["Block 25\n0x7bbfcc\n0x7bbfd7"]
    BB26["Block 26\n0x7bbfd8\n0x7bbff3"]
    BB27["Block 27\n0x7bbff4\n0x7bc003"]
    BB28["Block 28\n0x7bc004\n0x7bc00b"]
    BB29["Block 29\n0x7bc00c\n0x7bc02b"]
    BB30["Block 30\n0x7bc02c\n0x7bc043"]
    BB31["Block 31\n0x7bc044\n0x7bc0d7"]
    BB32["Block 32\n0x7bc0d8\n0x7bc0e3"]
    BB33["Block 33\n0x7bc0e4\n0x7bc0eb"]
    BB34["Block 34\n0x7bc0ec\n0x7bc0f7"]
    BB35["Block 35\n0x7bc0f8\n0x7bc127"]
    BB36["Block 36\n0x7bc128\n0x7bc133"]
    BB37["Block 37\n0x7bc134\n0x7bc13b"]
    BB38["Block 38\n0x7bc13c\n0x7bc147"]
    BB39["Block 39\n0x7bc148\n0x7bc303"]
    BB40["Block 40\n0x7bc304\n0x7bc31f"]
    BB41["Block 41\n0x7bc320\n0x7bc327"]
    BB42["Block 42\n0x7bc328\n0x7bc393"]
    BB43["Block 43\n0x7bc394\n0x7bc3a3"]
    BB44["Block 44\n0x7bc3a4\n0x7bc3b7"]
    BB45["Block 45\n0x7bc3b8\n0x7bc3d3"]
    BB46["Block 46\n0x7bc3d4\n0x7bc3db"]
    BB47["Block 47\n0x7bc3dc\n0x7bc44b"]
    BB48["Block 48\n0x7bc44c\n0x7bc45b"]
    BB49["Block 49\n0x7bc45c\n0x7bc467"]
    BB50["Block 50\n0x7bc468\n0x7bc48b"]
    BB51["Block 51\n0x7bc48c\n0x7bc49f"]
    BB52["Block 52\n0x7bc4a0\n0x7bc4a7"]
    BB53["Block 53\n0x7bc4a8\n0x7bc50b"]
    BB54["Block 54\n0x7bc50c\n0x7bc517"]
    BB55["Block 55\n0x7bc518\n0x7bc51f"]
    BB56["Block 56\n0x7bc520\n0x7bc53f"]
    BB57["Block 57\n0x7bc540\n0x7bc557"]
    BB58["Block 58\n0x7bc558\n0x7bc59b"]
    BB59["Block 59\n0x7bc59c\n0x7bc5cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB59
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB28
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB27
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB3
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB41
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB49
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB46
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB51
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bbca4 | 0x7bbcdb | 14 |
| 1 | 0x7bbcdc | 0x7bbe0f | 77 |
| 2 | 0x7bbe10 | 0x7bbe5b | 19 |
| 3 | 0x7bbe5c | 0x7bbeb3 | 22 |
| 4 | 0x7bbeb4 | 0x7bbebb | 2 |
| 5 | 0x7bbebc | 0x7bbed3 | 6 |
| 6 | 0x7bbed4 | 0x7bbedb | 2 |
| 7 | 0x7bbedc | 0x7bbee7 | 3 |
| 8 | 0x7bbee8 | 0x7bbef7 | 4 |
| 9 | 0x7bbef8 | 0x7bbefb | 1 |
| 10 | 0x7bbefc | 0x7bbf0b | 4 |
| 11 | 0x7bbf0c | 0x7bbf17 | 3 |
| 12 | 0x7bbf18 | 0x7bbf2b | 5 |
| 13 | 0x7bbf2c | 0x7bbf2f | 1 |
| 14 | 0x7bbf30 | 0x7bbf37 | 2 |
| 15 | 0x7bbf38 | 0x7bbf4f | 6 |
| 16 | 0x7bbf50 | 0x7bbf53 | 1 |
| 17 | 0x7bbf54 | 0x7bbf5f | 3 |
| 18 | 0x7bbf60 | 0x7bbf67 | 2 |
| 19 | 0x7bbf68 | 0x7bbf77 | 4 |
| 20 | 0x7bbf78 | 0x7bbf8f | 6 |
| 21 | 0x7bbf90 | 0x7bbf93 | 1 |
| 22 | 0x7bbf94 | 0x7bbfa3 | 4 |
| 23 | 0x7bbfa4 | 0x7bbfab | 2 |
| 24 | 0x7bbfac | 0x7bbfcb | 8 |
| 25 | 0x7bbfcc | 0x7bbfd7 | 3 |
| 26 | 0x7bbfd8 | 0x7bbff3 | 7 |
| 27 | 0x7bbff4 | 0x7bc003 | 4 |
| 28 | 0x7bc004 | 0x7bc00b | 2 |
| 29 | 0x7bc00c | 0x7bc02b | 8 |
| 30 | 0x7bc02c | 0x7bc043 | 6 |
| 31 | 0x7bc044 | 0x7bc0d7 | 37 |
| 32 | 0x7bc0d8 | 0x7bc0e3 | 3 |
| 33 | 0x7bc0e4 | 0x7bc0eb | 2 |
| 34 | 0x7bc0ec | 0x7bc0f7 | 3 |
| 35 | 0x7bc0f8 | 0x7bc127 | 12 |
| 36 | 0x7bc128 | 0x7bc133 | 3 |
| 37 | 0x7bc134 | 0x7bc13b | 2 |
| 38 | 0x7bc13c | 0x7bc147 | 3 |
| 39 | 0x7bc148 | 0x7bc303 | 111 |
| 40 | 0x7bc304 | 0x7bc31f | 7 |
| 41 | 0x7bc320 | 0x7bc327 | 2 |
| 42 | 0x7bc328 | 0x7bc393 | 27 |
| 43 | 0x7bc394 | 0x7bc3a3 | 4 |
| 44 | 0x7bc3a4 | 0x7bc3b7 | 5 |
| 45 | 0x7bc3b8 | 0x7bc3d3 | 7 |
| 46 | 0x7bc3d4 | 0x7bc3db | 2 |
| 47 | 0x7bc3dc | 0x7bc44b | 28 |
| 48 | 0x7bc44c | 0x7bc45b | 4 |
| 49 | 0x7bc45c | 0x7bc467 | 3 |
| 50 | 0x7bc468 | 0x7bc48b | 9 |
| 51 | 0x7bc48c | 0x7bc49f | 5 |
| 52 | 0x7bc4a0 | 0x7bc4a7 | 2 |
| 53 | 0x7bc4a8 | 0x7bc50b | 25 |
| 54 | 0x7bc50c | 0x7bc517 | 3 |
| 55 | 0x7bc518 | 0x7bc51f | 2 |
| 56 | 0x7bc520 | 0x7bc53f | 8 |
| 57 | 0x7bc540 | 0x7bc557 | 6 |
| 58 | 0x7bc558 | 0x7bc59b | 17 |
| 59 | 0x7bc59c | 0x7bc5cb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 12 | 16 |
| 14 | 17 |
| 12 | 18 |
| 18 | 19 |
| 12 | 20 |
| 20 | 21 |
| 20 | 22 |
| 8 | 23 |
| 8 | 24 |
| 24 | 25 |
| 24 | 26 |
| 22 | 27 |
| 12 | 28 |
| 8 | 29 |
| 8 | 30 |
| 8 | 31 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 43 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 48 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 55 | 58 |
| 53 | 59 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321490, 8) |
| call_arg | callee: (ram, 0x31d4e0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x329340, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x7bbabc, 8) |
| call_arg | callee: (ram, 0x7bb994, 8) |
| call_arg | callee: (ram, 0x7bbabc, 8) |
| call_arg | callee: (ram, 0x7bb994, 8) |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderWater["RenderWater"]
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> RenderWater
    CanSeeWaterFromCurrArea_callee["CanSeeWaterFromCurrArea"]
    RenderWater -->|"call"| CanSeeWaterFromCurrArea_callee
    DefinedState_callee["DefinedState"]
    RenderWater -->|"call"| DefinedState_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    emu_SetWater_callee["emu_SetWater"]
    RenderWater -->|"call"| emu_SetWater_callee
    None_callee[""]
    RenderWater -->|"call"| None_callee
    RenderDetailedSeaBedSegment_callee["RenderDetailedSeaBedSegment"]
    RenderWater -->|"call"| RenderDetailedSeaBedSegment_callee
    RenderSeaBedSegment_callee["RenderSeaBedSegment"]
    RenderWater -->|"call"| RenderSeaBedSegment_callee
    RenderDetailedSeaBedSegment_callee["RenderDetailedSeaBedSegment"]
    RenderWater -->|"call"| RenderDetailedSeaBedSegment_callee
    RenderSeaBedSegment_callee["RenderSeaBedSegment"]
    RenderWater -->|"call"| RenderSeaBedSegment_callee
    LittleTest_callee["LittleTest"]
    RenderWater -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderWater -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderWater -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderWater -->|"call"| RwIm3DEnd_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    sinf_callee["sinf"]
    RenderWater -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderWater -->|"call"| cosf_callee
    cosf_callee["cosf"]
    RenderWater -->|"call"| cosf_callee
    rand_callee["rand"]
    RenderWater -->|"call"| rand_callee
    rand_callee["rand"]
    RenderWater -->|"call"| rand_callee
    sinf_callee["sinf"]
    RenderWater -->|"call"| sinf_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderWater -->|"call"| RwRenderStateSet_callee
    RenderWaterTriangle_callee["RenderWaterTriangle"]
    RenderWater -->|"call"| RenderWaterTriangle_callee
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    RenderWater -->|"call"| RenderWaterRectangle_callee
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    RenderWater -->|"call"| RenderWaterRectangle_callee
    LittleTest_callee["LittleTest"]
    RenderWater -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderWater -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderWater -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderWater -->|"call"| RwIm3DEnd_callee
    emu_SetWater_callee["emu_SetWater"]
    RenderWater -->|"call"| emu_SetWater_callee
    RenderBoatWakes_callee["RenderBoatWakes"]
    RenderWater -->|"call"| RenderBoatWakes_callee
    DefinedState_callee["DefinedState"]
    RenderWater -->|"call"| DefinedState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWater` | `CWaterLevel` | `0x322db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanSeeWaterFromCurrArea` | `CGame` | `0x321490` | `0x7bbcd4` | No | Yes | CanSeeWaterFromCurrArea |
| `DefinedState` | `—` | `0x31d4e0` | `0x7bbd84` | No | Yes | DefinedState |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bbdb4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bbdc0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bbdcc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bbdd8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bbde4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bbdf0` | No | Yes | RwRenderStateSet |
| `emu_SetWater` | `—` | `0x329340` | `0x7bbdf8` | No | Yes | emu_SetWater |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7bbe88` | No | No |  |
| `RenderDetailedSeaBedSegment` | `CWaterLevel` | `0x7bbabc` | `0x7bbf48` | No | No |  |
| `RenderSeaBedSegment` | `CWaterLevel` | `0x7bb994` | `0x7bbf88` | No | No |  |
| `RenderDetailedSeaBedSegment` | `CWaterLevel` | `0x7bbabc` | `0x7bbfc4` | No | No |  |
| `RenderSeaBedSegment` | `CWaterLevel` | `0x7bb994` | `0x7bbff0` | No | No |  |
| `LittleTest` | `—` | `0x31e480` | `0x7bc00c` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7bc024` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7bc03c` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7bc040` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bc054` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bc060` | No | Yes | RwRenderStateSet |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7bc16c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7bc194` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7bc1d0` | No | Yes | cosf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7bc1f4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7bc224` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7bc238` | No | Yes | sinf |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bc2c8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bc2d4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bc2e0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bc2ec` | No | Yes | RwRenderStateSet |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` | `0x7bc380` | No | No |  |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7bc438` | No | No |  |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7bc504` | No | No |  |
| `LittleTest` | `—` | `0x31e480` | `0x7bc520` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7bc538` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7bc550` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7bc554` | No | Yes | RwIm3DEnd |
| `emu_SetWater` | `—` | `0x329340` | `0x7bc564` | No | Yes | emu_SetWater |
| `RenderBoatWakes` | `CWaterLevel` | `0x7bca80` | `0x7bc568` | No | No |  |
| `DefinedState` | `—` | `0x31d4e0` | `0x7bc598` | No | Yes | DefinedState |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942788` | — | — | DATA | No | Yes |
| `0x322dbc` | CWaterLevel::RenderWater | CWaterLevel | COMPUTED_CALL | Yes | Yes |
| `0x885e28` | — | — | INDIRECTION | No | Yes |
| `0x908390` | — | — | DATA | No | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

