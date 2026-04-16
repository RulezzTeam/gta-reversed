_Part 1 of 2_ | [Next part](CPostEffects_HeatHazeFX_0x7d9284_2.md)

---

# Function: `HeatHazeFX`

> **Qualified Name:** `CPostEffects::HeatHazeFX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d9284` |
| **Signature** | `void HeatHazeFX(float fIntensity, bool bAlphaMaskMode)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 692 |
| **Body Range** | `0x7d9284` .. `0x7d9d53` |

## Function Metadata

**Comment:**

PostEffects.cpp:4233
DWARF DIE: 1260651
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d9284
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void HeatHazeFX(float fIntensity, bool bAlphaMaskMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: RwCameraClear @ 0x320220 | (global)
 * CALLEE: ImmediateModeRenderStatesStore @ 0x7d6ea8 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesSet @ 0x7d6f3c | CPostEffects
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: Render @ 0x323ca0 | Fx_c
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x7d6fc0 | CPostEffects
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: HeatHazeFXInit @ 0x7d6bc8 | CPostEffects
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * CALLEE: RwRasterPushContext @ 0x31f0a0 | (global)
 * CALLEE: RwRasterRenderFast @ 0x324210 | (global)
 * CALLEE: RwRasterPopContext @ 0x320a90 | (global)
 * CALLEE: RsCameraBeginUpdate @ 0x328a70 | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwRaster * | RwRaster
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: RwCamera * | RwCamera
 * TYPE: uchar | uchar
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PostEffects.cpp:4233
   DWARF DIE: 1260651
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::HeatHazeFX(float fIntensity,bool bAlphaMaskMode)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uchar uVar7;
  int iVar8;
  int iVar9;
  Int32 IVar10;
  Int32 IVar11;
  RwCamera *pRVar12;
  Int32 IVar13;
  Int32 IVar14;
  Int32 IVar15;
  Int32 IVar16;
  RwRaster *pRVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  RwReal RVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  CRGBA aCStack_a8 [2];
  
                    /* Unresolved local var: bool bStencil@[???]
                       Unresolved local var: Int32 intensity@[???]
                       Unresolved local var: float u@[???]
                       Unresolved local var: float v@[???] */
  iVar6 = (Scene.camera)->frameBuffer->depth;
  if (bAlphaMaskMode) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CRGBA colDummy@[???] */
    CRGBA::CRGBA(aCStack_a8,'\0','\0','\0','\0');
    RwCameraClear(Scene.camera,&aCStack_a8[0].super_RwRGBA,2);
    ImmediateModeRenderStatesStore();
    ImmediateModeRenderStatesSet();
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
    if (iVar6 == 0x10) {
                    /* Begin: inline void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal
                       ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster) */
      fVar26 = (float)RsGlobal.screenWidth;
      fVar27 = (float)RsGlobal.screenHeight;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
      ms_imf.quad[0].x = 0.0;
      ms_imf.quad[0].y = 0.0;
      ms_imf.quad[0].r = '\0';
      ms_imf.quad[0].g = '\0';
      ms_imf.quad[0].b = '\0';
      ms_imf.quad[0].a = 0xff;
      ms_imf.quad[1].r = '\0';
      ms_imf.quad[1].g = '\0';
      ms_imf.quad[1].b = '\0';
      ms_imf.quad[1].a = 0xff;
      ms_imf.quad[2].x = 0.0;
      ms_imf.quad[2].r = '\0';
      ms_imf.quad[2].g = '\0';
      ms_imf.quad[2].b = '\0';
      ms_imf.quad[2].a = 0xff;
      ms_imf.quad[0].z = ms_imf.screenZ;
      ms_imf.quad[1].y = 0.0;
      ms_imf.quad[1].z = ms_imf.screenZ;
      ms_imf.quad[2].z = ms_imf.screenZ;
      ms_imf.quad[3].z = ms_imf.screenZ;
      ms_imf.quad[3].r = '\0';
      ms_imf.quad[3].g = '\0';
      ms_imf.quad[3].b = '\0';
      ms_imf.quad[3].a = 0xff;
      ms_imf.quad[1].x = fVar26;
      ms_imf.quad[2].y = fVar27;
      ms_imf.quad[3].x = fVar26;
      ms_imf.quad[3].y = fVar27;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
    }
    else {
      RwRenderStateSet(rwRENDERSTATESTENCILENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATESTENCILFAIL,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATESTENCILZFAIL,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATESTENCILPASS,(void *)0x3);
      RwRenderStateSet(rwRENDERSTATESTENCILFUNCTIONREF,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATESTENCILFUNCTION,&DAT_00000008);
                    /* Begin: inline void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal
                       ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster) */
      fVar26 = (float)RsGlobal.screenWidth;
      fVar27 = (float)RsGlobal.screenHeight;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
      ms_imf.quad[0].x = 0.0;
      ms_imf.quad[0].y = 0.0;
      ms_imf.quad[0].r = '\0';
      ms_imf.quad[0].g = '\0';
      ms_imf.quad[0].b = '\0';
      ms_imf.quad[0].a = 0xff;
      ms_imf.quad[1].r = '\0';
      ms_imf.quad[1].g = '\0';
      ms_imf.quad[1].b = '\0';
      ms_imf.quad[1].a = 0xff;
      ms_imf.quad[2].x = 0.0;
      ms_imf.quad[2].r = '\0';
      ms_imf.quad[2].g = '\0';
      ms_imf.quad[2].b = '\0';
      ms_imf.quad[2].a = 0xff;
      ms_imf.quad[0].z = ms_imf.screenZ;
      ms_imf.quad[1].y = 0.0;
      ms_imf.quad[1].z = ms_imf.screenZ;
      ms_imf.quad[2].z = ms_imf.screenZ;
      ms_imf.quad[3].z = ms_imf.screenZ;
      ms_imf.quad[3].r = '\0';
      ms_imf.quad[3].g = '\0';
      ms_imf.quad[3].b = '\0';
      ms_imf.quad[3].a = 0xff;
      ms_imf.quad[1].x = fVar26;
      ms_imf.quad[2].y = fVar27;
      ms_imf.quad[3].x = fVar26;
      ms_imf.quad[3].y = fVar27;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,ms_imf.quad,4);
      RwRenderStateSet(rwRENDERSTATESTENCILFUNCTIONREF,(void *)0x1);
    }
    Fx_c::Render(&g_fx,TheCamera.m_pRwCamera,'\x01');
    ImmediateModeRenderStatesReStore();
  }
  else {
    m_bHeatHazeMaskModeTest = false;
  }
  fVar27 = (float)NEON_fminnm(fIntensity,0x3f800000);
  HeatHazeFXInit();
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
  RwCameraEndUpdate(Scene.camera);
  RwRasterPushContext(pRasterFrontBuffer);
  RwRasterRenderFast((Scene.camera)->frameBuffer,0,0);
  RwRasterPopContext();
  RsCameraBeginUpdate(Scene.camera);
  TempBufferVerticesStored = 0;
  TempBufferIndicesStored = 0;
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  TempBufferVerticesStored = 0;
  fVar26 = (float)m_HeatHazeFXIntensity;
  if (iVar6 != 0x10) {
    RwRenderStateSet(rwRENDERSTATESTENCILPASS,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESTENCILFUNCTIONREF,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESTENCILFUNCTION,(void *)0x3);
  }
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRasterFrontBuffer);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  IVar16 = m_HeatHazeFXRenderSizeY;
  IVar15 = m_HeatHazeFXRenderSizeX;
  IVar14 = m_HeatHazeFXScanSizeY;
  IVar13 = m_HeatHazeFXScanSizeX;
  uVar7 = (uchar)(int)(fVar27 * fVar26);
  if (m_bHeatHazeMaskModeTest == false) {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 numHeatParticles@[???]
                       Unresolved local var: Int32 scanSizeX@[???]
                       Unresolved local var: Int32 scanSizeY@[???]
                       Unresolved local var: Int32 renderSizeX@[???]
                       Unresolved local var: Int32 renderSizeY@[???]
                       Unresolved local var: Int32 renderCenterShiftX@[???]
                       Unresolved local var: Int32 renderCenterShiftY@[???] */
    iVar22 = m_HeatHazeFXRenderSizeX - m_HeatHazeFXScanSizeX;
    iVar23 = m_HeatHazeFXRenderSizeY - m_HeatHazeFXScanSizeY;
    if (iVar22 < 0) {
      iVar22 = iVar22 + 1;
    }
    uVar1 = iVar22 >> 1;
    if (iVar23 < 0) {
      iVar23 = iVar23 + 1;
    }
    uVar2 = iVar23 >> 1;
    lVar19 = 0;
    do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: Int32 i@[???]
                       Begin: lexical_block_2_0_0
                       Unresolved local var: Int32 scanX@[???]
                       Unresolved local var: Int32 scanY@[???]
                       Unresolved local var: Int32 renderX@[???]
                       Unresolved local var: Int32 renderY@[???] */
      IVar10 = m_HeatHazeFXRandomShift;
      iVar24 = *(int *)((long)hpX + lVar19);
      iVar25 = *(int *)((long)hpY + lVar19);
      iVar22 = iVar24 - uVar1;
      iVar23 = iVar25 - uVar2;
      if (0 < m_HeatHazeFXRandomShift) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar18 = rand();
        IVar11 = m_HeatHazeFXRandomShift;
        iVar22 = (iVar22 - IVar10) +
                 (int)((float)(uVar18 & 0xffff) * 1.5258789e-05 * (float)(IVar10 << 1));
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar18 = rand();
        iVar23 = (iVar23 - IVar11) +
                 (int)((float)(uVar18 & 0xffff) * 1.5258789e-05 * (float)(IVar11 << 1));
      }
      iVar5 = pRasterFrontBuffer->height;
      lVar20 = (long)TempBufferVerticesStored;
      iVar8 = pRasterFrontBuffer->width - IVar15;
      iVar3 = 0;
      if (-1 < iVar22) {
        iVar3 = iVar22;
      }
      iVar9 = iVar5 - IVar16;
      iVar4 = -uVar1;
      if (iVar3 <= iVar8) {
        iVar4 = 0;
      }
      iVar4 = (uVar1 & iVar22 >> 0x1f) + iVar24 + iVar4;
      if (iVar3 <= iVar8) {
        iVar8 = iVar3;
      }
      iVar22 = 0;
      if (-1 < iVar23) {
        iVar22 = iVar23;
      }
      iVar24 = -uVar2;
      if (iVar22 <= iVar9) {
        iVar24 = 0;
      }
      iVar24 = (uVar2 & iVar23 >> 0x1f) + iVar25 + iVar24;
      fVar26 = (float)iVar4;
      if (iVar22 <= iVar9) {
        iVar9 = iVar22;
      }
      fVar27 = (float)iVar24;
      TempVertexBuffer.m_2d[lVar20].s = fVar26 / (float)pRasterFrontBuffer->width;
      TempVertexBuffer.m_2d[lVar20].t = fVar27 / (float)iVar5;
      TempVertexBuffer.m_2d[lVar20].x = (float)iVar8;
      TempVertexBuffer.m_2d[lVar20].y = (float)iVar9;
      RVar21 = RwIm2DGetNearScreenZ();
      lVar20 = (long)TempBufferVerticesStored;
      TempVertexBuffer.m_2d[lVar20].z = RVar21;
      pRVar17 = pRasterFrontBuffer;
      TempVertexBuffer.m_2d[lVar20].rhw = 1.0 / (Scene.camera)->nearPlane;
      iVar22 = pRVar17->height;
      fVar30 = (float)(iVar4 + IVar13);
      fVar28 = (float)(iVar8 + IVar15);
      TempVertexBuffer.m_2d[lVar20 + 1].s = fVar30 / (float)pRVar17->width;
      TempVertexBuffer.m_2d[lVar20 + 1].t = fVar27 / (float)iVar22;
      TempVertexBuffer.m_2d[lVar20 + 1].x = fVar28;
      TempVertexBuffer.m_2d[lVar20 + 1].y = (float)iVar9;
      RVar21 = RwIm2DGetNearScreenZ();
      IVar10 = TempBufferVerticesStored;
      pRVar12 = Scene.camera;
      iVar22 = TempBufferVerticesStored + 1;
      TempVertexBuffer.m_2d[iVar22].z = RVar21;
      pRVar17 = pRasterFrontBuffer;
      fVar29 = (float)(iVar24 + IVar14);
      TempVertexBuffer.m_2d[iVar22].rhw = 1.0 / pRVar12->nearPlane;
      iVar23 = pRVar17->height;
      iVar22 = IVar10 + 2;
      fVar27 = (float)(iVar9 + IVar16);
      TempVertexBuffer.m_2d[iVar22].s = fVar26 / (float)pRVar17->width;
      TempVertexBuffer.m_2d[iVar22].t = fVar29 / (float)iVar23;
      TempVertexBuffer.m_2d[iVar22].x = (float)iVar8;
      TempVertexBuffer.m_2d[iVar22].y = fVar27;
      RVar21 = RwIm2DGetNearScreenZ();
      IVar10 = TempBufferVerticesStored;
      pRVar12 = Scene.camera;
      iVar22 = TempBufferVerticesStored + 2;
      TempVertexBuffer.m_2d[iVar22].z = RVar21;
      pRVar17 = pRasterFrontBuffer;
      iVar23 = IVar10 + 3;
      TempVertexBuffer.m_2d[iVar22].rhw = 1.0 / pRVar12->nearPlane;
      iVar22 = pRVar17->width;
      iVar24 = pRVar17->height;
      TempVertexBuffer.m_2d[iVar23].x = fVar28;
      TempVertexBuffer.m_2d[iVar23].y = fVar27;
      TempVertexBuffer.m_2d[iVar23].s = fVar30 / (float)iVar22;
      TempVertexBuffer.m_2d[iVar23].t = fVar29 / (float)iVar24;
      RVar21 = RwIm2DGetNearScreenZ();
      pRVar12 = Scene.camera;
      fVar26 = CTimer::ms_fTimeStep;
      iVar25 = *(int *)((long)hpS + lVar19);
                    /* Begin: inline float GetTimeStep(void) */
      lVar20 = (long)TempBufferVerticesStored;
      iVar22 = TempBufferVerticesStored + 3;
      TempVertexBuffer.m_2d[iVar22].z = RVar21;
      fVar27 = pRVar12->nearPlane;
      iVar23 = TempBufferVerticesStored + 2;
      iVar24 = TempBufferVerticesStored + 1;
      TempBufferRenderIndexList[TempBufferIndicesStored] = (RwImVertexIndex)TempBufferVerticesStored
      ;
      TempBufferRenderIndexList[TempBufferIndicesStored + 1] = (RwImVertexIndex)iVar23;
      TempBufferRenderIndexList[TempBufferIndicesStored + 2] = (RwImVertexIndex)iVar24;
      TempBufferRenderIndexList[TempBufferIndicesStored + 3] = (RwImVertexIndex)iVar24;
      TempBufferRenderIndexList[TempBufferIndicesStored + 4] = (RwImVertexIndex)iVar23;
      TempBufferRenderIndexList[TempBufferIndicesStored + 5] = (RwImVertexIndex)iVar22;
      TempBufferVerticesStored = TempBufferVerticesStored + 4;
      TempBufferIndicesStored = TempBufferIndicesStored + 6;
      iVar25 = *(int *)((long)hpY + lVar19) - (int)(fVar26 * 0.5 * (float)iVar25);
      TempVertexBuffer.m_2d[iVar22].rhw = 1.0 / fVar27;
      TempVertexBuffer.m_2d[lVar20].r = 0xff;
      TempVertexBuffer.m_2d[lVar20].g = 0xff;
      TempVertexBuffer.m_2d[lVar20].b = 0xff;
      TempVertexBuffer.m_2d[lVar20].a = uVar7;
      TempVertexBuffer.m_2d[iVar24].r = 0xff;
      TempVertexBuffer.m_2d[iVar24].g = 0xff;
      TempVertexBuffer.m_2d[iVar24].b = 0xff;
      TempVertexBuffer.m_2d[iVar24].a = uVar7;
      TempVertexBuffer.m_2d[iVar23].r = 0xff;
      TempVertexBuffer.m_2d[iVar23].g = 0xff;
      TempVertexBuffer.m_2d[iVar23].b = 0xff;
      TempVertexBuffer.m_2d[iVar23].a = uVar7;
      TempVertexBuffer.m_2d[iVar22].r = 0xff;
      TempVertexBuffer.m_2d[iVar22].g = 0xff;
      TempVertexBuffer.m_2d[iVar22].b = 0xff;
      TempVertexBuffer.m_2d[iVar22].a = uVar7;
      *(int *)((long)hpY + lVar19) = iVar25;
      if (iVar25 < 0) {
        iVar22 = pRasterFrontBuffer->width;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar18 = rand();
        pRVar17 = pRasterFrontBuffer;
        *(int *)((long)hpX + lVar19) =
             (int)((float)(uVar18 & 0xffff) * 1.5258789e-05 * (float)(iVar22 - IVar13));
        IVar11 = m_HeatHazeFXSpeedMax;
        IVar10 = m_HeatHazeFXSpeedMin;
        *(RwInt32 *)((long)hpY + lVar19) = pRVar17->height - IVar14;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar18 = rand();
        *(Int32 *)((long)hpS + lVar19) =
             IVar10 + (int)((float)(uVar18 & 0xffff) * 1.5258789e-05 * (float)(IVar11 - IVar10));
      }
      lVar19 = lVar19 + 4;
    } while (lVar19 != 0x2d0);
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 debugR@[???]
                       Unresolved local var: Int32 debugG@[???]
                       Unresolved local var: Int32 debugB@[???] */
    lVar19 = (long)TempBufferVerticesStored;
    TempVertexBuffer.m_2d[lVar19].x = 0.0;
    TempVertexBuffer.m_2d[lVar19].y = 0.0;
    RVar21 = RwIm2DGetNearScreenZ();
    pRVar12 = Scene.camera;
    lVar19 = (long)TempBufferVerticesStored;
    TempVertexBuffer.m_2d[lVar19].z = RVar21;
    TempVertexBuffer.m_2d[lVar19].rhw = 1.0 / pRVar12->nearPlane;
    iVar22 = pRasterFrontBuffer->width;
    TempVertexBuffer.m_2d[lVar19 + 1].y = 0.0;
    TempVertexBuffer.m_2d[lVar19 + 1].x = (float)iVar22;
    RVar21 = RwIm2DGetNearScreenZ();
    IVar13 = TempBufferVerticesStored;
    pRVar12 = Scene.camera;
    iVar22 = TempBufferVerticesStored + 1;
    TempVertexBuffer.m_2d[iVar22].z = RVar21;
    pRVar17 = pRasterFrontBuffer;
    TempVertexBuffer.m_2d[iVar22].rhw = 1.0 / pRVar12->nearPlane;
    TempVertexBuffer.m_2d[IVar13 + 2].x = 0.0;
    TempVertexBuffer.m_2d[IVar13 + 2].y = (float)pRVar17->height;
    RVar21 = RwIm2DGetNearScreenZ();
    IVar13 = TempBufferVerticesStored;
    pRVar12 = Scene.camera;
    lVar19 = (long)TempBufferVerticesStored;
    TempVertexBuffer.m_2d[TempBufferVerticesStored + 2].z = RVar21;
    pRVar17 = pRasterFrontBuffer;
    TempVertexBuffer.m_2d[lVar19].rhw = 1.0 / pRVar12->nearPlane;
    TempVertexBuffer.m_2d[IVar13 + 3].x = (float)pRVar17->width;
    TempVertexBuffer.m_2d[IVar13 + 3].y = (float)pRVar17->height;
    RVar21 = RwIm2DGetNearScreenZ();
    pRVar12 = Scene.camera;
    lVar19 = (long)TempBufferVerticesStored;
    iVar22 = TempBufferVerticesStored + 3;
    TempVertexBuffer.m_2d[iVar22].z = RVar21;
    iVar23 = TempBufferVerticesStored + 2;
    fVar26 = pRVar12->nearPlane;
    iVar24 = TempBufferVerticesStored + 1;
    TempBufferRenderIndexList[TempBufferIndicesStored] = (RwImVertexIndex)TempBufferVerticesStored;
    TempBufferRenderIndexList[TempBufferIndicesStored + 1] = (RwImVertexIndex)iVar23;
    TempBufferRenderIndexList[TempBufferIndicesStored + 2] = (RwImVertexIndex)iVar24;
    TempBufferRenderIndexList[TempBufferIndicesStored + 3] = (RwImVertexIndex)iVar24;
    TempBufferRenderIndexList[TempBufferIndicesStored + 4] = (RwImVertexIndex)iVar23;
    TempBufferRenderIndexList[TempBufferIndicesStored + 5] = (RwImVertexIndex)iVar22;
    TempBufferVerticesStored = TempBufferVerticesStored + 4;
    TempBufferIndicesStored = TempBufferIndicesStored + 6;
    TempVertexBuffer.m_2d[iVar24].rhw = 1.0 / fVar26;
    TempVertexBuffer.m_2d[lVar19].r = 0xff;
    TempVertexBuffer.m_2d[lVar19].g = '\0';
    TempVertexBuffer.m_2d[lVar19].b = '\0';
    TempVertexBuffer.m_2d[lVar19].a = uVar7;
    TempVertexBuffer.m_2d[iVar24].r = 0xff;
    TempVertexBuffer.m_2d[iVar24].g = '\0';
    TempVertexBuffer.m_2d[iVar24].b = '\0';
    TempVertexBuffer.m_2d[iVar24].a = uVar7;
    TempVertexBuffer.m_2d[iVar23].r = 0xff;
    TempVertexBuffer.m_2d[iVar23].g = '\0';
    TempVertexBuffer.m_2d[iVar23].b = '\0';
    TempVertexBuffer.m_2d[iVar23].a = uVar7;
    TempVertexBuffer.m_2d[iVar22].r = 0xff;
    TempVertexBuffer.m_2d[iVar22].g = '\0';
    TempVertexBuffer.m_2d[iVar22].b = '\0';
    TempVertexBuffer.m_2d[iVar22].a = uVar7;
  }
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRasterFrontBuffer);
  if (TempBufferVerticesStored != 0) {
    RwIm2DRenderIndexedPrimitive_BUGFIX
              (rwPRIMTYPETRILIST,TempVertexBuffer.m_2d,TempBufferVerticesStored,
               TempBufferRenderIndexList,TempBufferIndicesStored);
  }
  TempBufferVerticesStored = 0;
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  if (iVar6 != 0x10) {
    RwRenderStateSet(rwRENDERSTATESTENCILENABLE,(void *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d92c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7d92c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7d92c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7d92c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d92cc` | **CBRANCH** | `` | `(ram, 0x7d93f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7d92d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d92e4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 7 | `0x7d92e4` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d92e4` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d92e4` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d92e4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d92e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d92e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d92e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d92e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d92e4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d92e4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d92e4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d92f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7d92fc` | **CALL** | `` | `(ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x10001771, 8), (con...` | Direct function call |
| 42 | `0x7d92fc` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d92fc` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d92fc` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d92fc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d92fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d92fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d92fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d92fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d92fc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d92fc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d92fc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d92fc` | **PTRSUB** | `(unique, 0x10001771, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x7d9300` | **CALL** | `` | `(ram, 0x7d6ea8, 8)` | Direct function call |
| 77 | `0x7d9300` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d9300` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d9300` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d9300` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d9300` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d9300` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d9300` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d9300` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d9300` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d9300` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d9300` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d9304` | **CALL** | `` | `(ram, 0x7d6f3c, 8)` | Direct function call |
| 111 | `0x7d9304` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d9304` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d9304` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7d9304` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d9304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d9304` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d9304` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d9304` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d9304` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7d9304` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d9304` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d9310` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 145 | `0x7d9310` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d9310` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d9310` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d9310` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d9310` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d9310` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d9310` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d9310` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7d9310` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7d9310` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7d9310` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7d931c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 179 | `0x7d931c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7d931c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7d931c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7d931c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7d931c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7d931c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7d931c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d931c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7d931c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7d931c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7d931c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7d9320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 213 | `0x7d9324` | **CBRANCH** | `` | `(ram, 0x7d9404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x7d9330` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x15, 4), (const, 0x1, 8)` | Direct function call |
| 215 | `0x7d9330` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d9330` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7d9330` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7d9330` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7d9330` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7d9330` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7d9330` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7d9330` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7d9330` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7d9330` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7d9330` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7d933c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x16, 4), (const, 0x1, 8)` | Direct function call |
| 249 | `0x7d933c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7d933c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d933c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7d933c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7d933c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7d933c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7d933c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7d933c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d933c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d933c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7d933c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d9348` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x17, 4), (const, 0x1, 8)` | Direct function call |
| 283 | `0x7d9348` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7d9348` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7d9348` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7d9348` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7d9348` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7d9348` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7d9348` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7d9348` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7d9348` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7d9348` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7d9348` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7d9354` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x18, 4), (const, 0x3, 8)` | Direct function call |
| 317 | `0x7d9354` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7d9354` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7d9354` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7d9354` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7d9354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7d9354` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7d9354` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7d9354` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7d9354` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7d9354` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7d9354` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7d9360` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1a, 4), (const, 0x0, 8)` | Direct function call |
| 351 | `0x7d9360` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7d9360` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7d9360` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7d9360` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7d9360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7d9360` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7d9360` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7d9360` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7d9360` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7d9360` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7d9360` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7d936c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x19, 4), (unique, 0x1000029d, 8)` | Direct function call |
| 385 | `0x7d936c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7d936c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7d936c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7d936c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7d936c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7d936c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7d936c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7d936c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7d936c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7d936c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7d936c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7d936c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(const, 0x0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7d9384` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 420 | `0x7d9388` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 421 | `0x7d938c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 422 | `0x7d938c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7d938c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7d938c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7d938c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7d938c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7d938c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7d938c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7d938c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7d938c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7d938c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7d938c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7d93a8` | **PIECE** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)` | Concatenate two values into a larger one |
| 456 | `0x7d93a8` | **COPY** | `(ram, 0xdea5cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 457 | `0x7d93a8` | **COPY** | `(ram, 0xdea5d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 458 | `0x7d93b0` | **PIECE** | `(ram, 0xdea5de, 2)` | `(ram, 0xdea5df, 1), (ram, 0xdea5de, 1)` | Concatenate two values into a larger one |
| 459 | `0x7d93b0` | **PIECE** | `(ram, 0xdea5dd, 3)` | `(ram, 0xdea5de, 2), (ram, 0xdea5dd, 1)` | Concatenate two values into a larger one |
| 460 | `0x7d93b0` | **PIECE** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1)` | Concatenate two values into a larger one |
| 461 | `0x7d93b0` | **COPY** | `(ram, 0xdea5dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 462 | `0x7d93b0` | **COPY** | `(ram, 0xdea5dd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 463 | `0x7d93b0` | **COPY** | `(ram, 0xdea5de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 464 | `0x7d93b0` | **COPY** | `(ram, 0xdea5df, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 465 | `0x7d93b8` | **PIECE** | `(ram, 0xdea5fa, 2)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1)` | Concatenate two values into a larger one |
| 466 | `0x7d93b8` | **PIECE** | `(ram, 0xdea5f9, 3)` | `(ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1)` | Concatenate two values into a larger one |
| 467 | `0x7d93b8` | **PIECE** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1)` | Concatenate two values into a larger one |
| 468 | `0x7d93b8` | **COPY** | `(ram, 0xdea5f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 469 | `0x7d93b8` | **COPY** | `(ram, 0xdea5f9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 470 | `0x7d93b8` | **COPY** | `(ram, 0xdea5fa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 471 | `0x7d93b8` | **COPY** | `(ram, 0xdea5fb, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 472 | `0x7d93bc` | **COPY** | `(ram, 0xdea604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 473 | `0x7d93c4` | **PIECE** | `(ram, 0xdea616, 2)` | `(ram, 0xdea617, 1), (ram, 0xdea616, 1)` | Concatenate two values into a larger one |
| 474 | `0x7d93c4` | **PIECE** | `(ram, 0xdea615, 3)` | `(ram, 0xdea616, 2), (ram, 0xdea615, 1)` | Concatenate two values into a larger one |
| 475 | `0x7d93c4` | **PIECE** | `(ram, 0xdea614, 4)` | `(ram, 0xdea615, 3), (ram, 0xdea614, 1)` | Concatenate two values into a larger one |
| 476 | `0x7d93c4` | **COPY** | `(ram, 0xdea614, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 477 | `0x7d93c4` | **COPY** | `(ram, 0xdea615, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 478 | `0x7d93c4` | **COPY** | `(ram, 0xdea616, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 479 | `0x7d93c4` | **COPY** | `(ram, 0xdea617, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 480 | `0x7d93cc` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 481 | `0x7d93d0` | **COPY** | `(ram, 0xdea5ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 482 | `0x7d93d0` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 483 | `0x7d93d4` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 484 | `0x7d93d8` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 485 | `0x7d93dc` | **PIECE** | `(ram, 0xdea632, 2)` | `(ram, 0xdea633, 1), (ram, 0xdea632, 1)` | Concatenate two values into a larger one |
| 486 | `0x7d93dc` | **PIECE** | `(ram, 0xdea631, 3)` | `(ram, 0xdea632, 2), (ram, 0xdea631, 1)` | Concatenate two values into a larger one |
| 487 | `0x7d93dc` | **PIECE** | `(ram, 0xdea630, 4)` | `(ram, 0xdea631, 3), (ram, 0xdea630, 1)` | Concatenate two values into a larger one |
| 488 | `0x7d93dc` | **COPY** | `(ram, 0xdea630, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 489 | `0x7d93dc` | **COPY** | `(ram, 0xdea631, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 490 | `0x7d93dc` | **COPY** | `(ram, 0xdea632, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 491 | `0x7d93dc` | **COPY** | `(ram, 0xdea633, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 492 | `0x7d93e0` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100002b5, 8), (const,...` | Direct function call |
| 493 | `0x7d93e0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7d93e0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7d93e0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7d93e0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7d93e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7d93e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7d93e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7d93e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(unique, 0x10001755, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(unique, 0x1000175d, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x10001765, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x1000176d, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7d93e0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7d93e0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7d93e0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7d93e0` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7d93e0` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7d93e0` | **COPY** | `(unique, 0x10001755, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 529 | `0x7d93e0` | **COPY** | `(unique, 0x1000175d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 530 | `0x7d93e0` | **COPY** | `(unique, 0x10001765, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 531 | `0x7d93e0` | **COPY** | `(unique, 0x1000176d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 532 | `0x7d93ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1a, 4), (const, 0x1, 8)` | Direct function call |
| 533 | `0x7d93ec` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7d93ec` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7d93ec` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7d93ec` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7d93ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7d93ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7d93ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7d93ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7d93ec` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7d93ec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7d93ec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7d93f0` | **BRANCH** | `` | `(ram, 0x7d9478, 1)` | Unconditional jump to target address |
| 567 | `0x7d93fc` | **COPY** | `(ram, 0xdea6be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 568 | `0x7d9400` | **BRANCH** | `` | `(ram, 0x7d9498, 1)` | Unconditional jump to target address |
| 569 | `0x7d9418` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 570 | `0x7d941c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 571 | `0x7d9420` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 572 | `0x7d9420` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7d9420` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7d9420` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7d9420` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7d9420` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7d9420` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7d9420` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7d9420` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7d9420` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7d9420` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7d9420` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7d943c` | **PIECE** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5d0, 4), (ram, 0xdea5cc, 4)` | Concatenate two values into a larger one |
| 606 | `0x7d943c` | **COPY** | `(ram, 0xdea5cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 607 | `0x7d943c` | **COPY** | `(ram, 0xdea5d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 608 | `0x7d9444` | **PIECE** | `(ram, 0xdea5de, 2)` | `(ram, 0xdea5df, 1), (ram, 0xdea5de, 1)` | Concatenate two values into a larger one |
| 609 | `0x7d9444` | **PIECE** | `(ram, 0xdea5dd, 3)` | `(ram, 0xdea5de, 2), (ram, 0xdea5dd, 1)` | Concatenate two values into a larger one |
| 610 | `0x7d9444` | **PIECE** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dd, 3), (ram, 0xdea5dc, 1)` | Concatenate two values into a larger one |
| 611 | `0x7d9444` | **COPY** | `(ram, 0xdea5dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 612 | `0x7d9444` | **COPY** | `(ram, 0xdea5dd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 613 | `0x7d9444` | **COPY** | `(ram, 0xdea5de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 614 | `0x7d9444` | **COPY** | `(ram, 0xdea5df, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 615 | `0x7d944c` | **PIECE** | `(ram, 0xdea5fa, 2)` | `(ram, 0xdea5fb, 1), (ram, 0xdea5fa, 1)` | Concatenate two values into a larger one |
| 616 | `0x7d944c` | **PIECE** | `(ram, 0xdea5f9, 3)` | `(ram, 0xdea5fa, 2), (ram, 0xdea5f9, 1)` | Concatenate two values into a larger one |
| 617 | `0x7d944c` | **PIECE** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f9, 3), (ram, 0xdea5f8, 1)` | Concatenate two values into a larger one |
| 618 | `0x7d944c` | **COPY** | `(ram, 0xdea5f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 619 | `0x7d944c` | **COPY** | `(ram, 0xdea5f9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 620 | `0x7d944c` | **COPY** | `(ram, 0xdea5fa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 621 | `0x7d944c` | **COPY** | `(ram, 0xdea5fb, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 622 | `0x7d9450` | **COPY** | `(ram, 0xdea604, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 623 | `0x7d9458` | **PIECE** | `(ram, 0xdea616, 2)` | `(ram, 0xdea617, 1), (ram, 0xdea616, 1)` | Concatenate two values into a larger one |
| 624 | `0x7d9458` | **PIECE** | `(ram, 0xdea615, 3)` | `(ram, 0xdea616, 2), (ram, 0xdea615, 1)` | Concatenate two values into a larger one |
| 625 | `0x7d9458` | **PIECE** | `(ram, 0xdea614, 4)` | `(ram, 0xdea615, 3), (ram, 0xdea614, 1)` | Concatenate two values into a larger one |
| 626 | `0x7d9458` | **COPY** | `(ram, 0xdea614, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 627 | `0x7d9458` | **COPY** | `(ram, 0xdea615, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 628 | `0x7d9458` | **COPY** | `(ram, 0xdea616, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 629 | `0x7d9458` | **COPY** | `(ram, 0xdea617, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 630 | `0x7d9460` | **COPY** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 631 | `0x7d9464` | **COPY** | `(ram, 0xdea5ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 632 | `0x7d9464` | **COPY** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 633 | `0x7d9468` | **COPY** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 634 | `0x7d946c` | **COPY** | `(ram, 0xdea628, 4)` | `(ram, 0xdea540, 4)` | Direct copy/assignment of a value |
| 635 | `0x7d9470` | **PIECE** | `(ram, 0xdea632, 2)` | `(ram, 0xdea633, 1), (ram, 0xdea632, 1)` | Concatenate two values into a larger one |
| 636 | `0x7d9470` | **PIECE** | `(ram, 0xdea631, 3)` | `(ram, 0xdea632, 2), (ram, 0xdea631, 1)` | Concatenate two values into a larger one |
| 637 | `0x7d9470` | **PIECE** | `(ram, 0xdea630, 4)` | `(ram, 0xdea631, 3), (ram, 0xdea630, 1)` | Concatenate two values into a larger one |
| 638 | `0x7d9470` | **COPY** | `(ram, 0xdea630, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 639 | `0x7d9470` | **COPY** | `(ram, 0xdea631, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 640 | `0x7d9470` | **COPY** | `(ram, 0xdea632, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 641 | `0x7d9470` | **COPY** | `(ram, 0xdea633, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 642 | `0x7d9474` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100002c5, 8), (const,...` | Direct function call |
| 643 | `0x7d9474` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7d9474` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7d9474` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7d9474` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7d9474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7d9474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7d9474` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7d9474` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(unique, 0x10001751, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(unique, 0x10001759, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(unique, 0x10001761, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(unique, 0x10001769, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7d9474` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7d9474` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7d9474` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7d9474` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x7d9474` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x7d9474` | **COPY** | `(unique, 0x10001751, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 679 | `0x7d9474` | **COPY** | `(unique, 0x10001759, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 680 | `0x7d9474` | **COPY** | `(unique, 0x10001761, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 681 | `0x7d9474` | **COPY** | `(unique, 0x10001769, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 682 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (ram, 0xdea6be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7d9478` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x7d9490` | **CALL** | `` | `(ram, 0x323ca0, 8), (unique, 0x100002a5, 8), (ram, 0xcbb200, 8), (con...` | Direct function call |
| 716 | `0x7d9490` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7d9490` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7d9490` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7d9490` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7d9490` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7d9490` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7d9490` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7d9490` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7d9490` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7d9490` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7d9490` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7d9490` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7d9494` | **CALL** | `` | `(ram, 0x7d6fc0, 8)` | Direct function call |
| 751 | `0x7d9494` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7d9494` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7d9494` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7d9494` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7d9494` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7d9494` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7d9494` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7d9494` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7d9494` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7d9494` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7d9494` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (ram, 0xdea6be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7d9498` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7d94a4` | **CALLOTHER** | `(unique, 0x10001779, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 818 | `0x7d94a4` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10001779, 4)` | Type cast without changing bit representation |
| 819 | `0x7d94a8` | **CALL** | `` | `(ram, 0x7d6bc8, 8)` | Direct function call |
| 820 | `0x7d94a8` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7d94a8` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7d94a8` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7d94a8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7d94a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7d94a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7d94a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7d94a8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7d94a8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7d94a8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7d94a8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7d94b4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 854 | `0x7d94b4` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7d94b4` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7d94b4` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7d94b4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7d94b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7d94b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7d94b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7d94b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7d94b4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7d94b4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7d94b4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7d94c8` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 888 | `0x7d94c8` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7d94c8` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7d94c8` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7d94c8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7d94c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7d94c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7d94c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7d94c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7d94c8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7d94c8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7d94c8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7d94d8` | **CALL** | `` | `(ram, 0x31f0a0, 8), (ram, 0xdea718, 8)` | Direct function call |
| 922 | `0x7d94d8` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7d94d8` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7d94d8` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7d94d8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7d94d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7d94d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7d94d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7d94d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7d94d8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7d94d8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7d94d8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7d94e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 956 | `0x7d94e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x7d94ec` | **CALL** | `` | `(ram, 0x324210, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 958 | `0x7d94ec` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7d94ec` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7d94ec` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7d94ec` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7d94ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7d94ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7d94ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7d94ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7d94ec` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7d94ec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7d94ec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7d94f0` | **CALL** | `` | `(ram, 0x320a90, 8)` | Direct function call |
| 992 | `0x7d94f0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7d94f0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7d94f0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7d94f0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7d94f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7d94f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7d94f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7d94f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7d94f0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7d94f0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7d94f0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7d94f8` | **CALL** | `` | `(ram, 0x328a70, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 1026 | `0x7d94f8` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7d94f8` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7d94f8` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7d94f8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7d94f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7d94f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7d94f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7d94f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7d94f8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7d94f8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7d94f8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7d9514` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1060 | `0x7d9518` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1061 | `0x7d951c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 1062 | `0x7d951c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7d951c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7d951c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7d951c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7d951c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7d951c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7d951c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7d951c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7d951c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7d951c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7d951c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7d9528` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 1096 | `0x7d9528` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7d9528` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7d9528` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7d9528` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7d9528` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7d9528` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7d9528` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7d9528` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7d9528` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7d9528` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7d9528` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7d9534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 1130 | `0x7d9538` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1131 | `0x7d9540` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x98ebc8, 4)` | P-code operation |
| 1132 | `0x7d9544` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1133 | `0x7d9548` | **CBRANCH** | `` | `(ram, 0x7d9570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x7d9554` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x18, 4), (const, 0x1, 8)` | Direct function call |
| 1135 | `0x7d9554` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7d9554` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7d9554` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7d9554` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7d9554` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7d9554` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7d9554` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7d9554` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7d9554` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7d9554` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7d9554` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7d9560` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1a, 4), (const, 0x1, 8)` | Direct function call |
| 1169 | `0x7d9560` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7d9560` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7d9560` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7d9560` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7d9560` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7d9560` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7d9560` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7d9560` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7d9560` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7d9560` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7d9560` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7d956c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x19, 4), (const, 0x3, 8)` | Direct function call |
| 1203 | `0x7d956c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7d956c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7d956c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7d956c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7d956c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7d956c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7d956c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7d956c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7d956c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7d956c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7d956c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (ram, 0xdea6be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x7d9570` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x7d9578` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5120, 4)` | P-code operation |
| 1270 | `0x7d957c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 1271 | `0x7d957c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7d957c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7d957c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7d957c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7d957c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7d957c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7d957c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7d957c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7d957c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7d957c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7d957c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7d9588` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 1305 | `0x7d9588` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7d9588` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7d9588` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7d9588` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7d9588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7d9588` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7d9588` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7d9588` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7d9588` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7d9588` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7d9588` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7d959c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8)` | Direct function call |
| 1339 | `0x7d959c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7d959c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7d959c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7d959c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7d959c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7d959c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7d959c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7d959c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7d959c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7d959c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7d959c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7d95a8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 1373 | `0x7d95a8` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7d95a8` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7d95a8` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7d95a8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7d95a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7d95a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7d95a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7d95a8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7d95a8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7d95a8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7d95a8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7d95b4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 1407 | `0x7d95b4` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7d95b4` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7d95b4` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7d95b4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7d95b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7d95b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7d95b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7d95b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7d95b4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7d95b4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7d95b4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7d95c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 1441 | `0x7d95c0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7d95c0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7d95c0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7d95c0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7d95c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7d95c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7d95c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7d95c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7d95c0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7d95c0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7d95c0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7d95c0` | **COPY** | `(unique, 0x100016d9, 4)` | `(ram, 0xdea6c8, 4)` | Direct copy/assignment of a value |
| 1475 | `0x7d95c0` | **COPY** | `(unique, 0x100016dd, 4)` | `(ram, 0xdea6cc, 4)` | Direct copy/assignment of a value |
| 1476 | `0x7d95c0` | **COPY** | `(unique, 0x100016e1, 4)` | `(ram, 0xdea6d0, 4)` | Direct copy/assignment of a value |
| 1477 | `0x7d95c0` | **COPY** | `(unique, 0x100016e5, 4)` | `(ram, 0xdea6d4, 4)` | Direct copy/assignment of a value |
| 1478 | `0x7d95d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdea6be, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1479 | `0x7d95d4` | **CBRANCH** | `` | `(ram, 0x7d97a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1480 | `0x7d95d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1481 | `0x7d95e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 1482 | `0x7d95f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 1483 | `0x7d95f8` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7d95f8` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7d95f8` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7d95f8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7d95f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7d95f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7d95f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7d95f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7d95f8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7d95f8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7d95f8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7d95f8` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x7d95f8` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x1000030d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x7d95f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ac5, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1519 | `0x7d95f8` | **PTRSUB** | `(unique, 0x100014bd, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x7d95f8` | **PTRSUB** | `(unique, 0x100014c5, 8)` | `(unique, 0xe300, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x7d95f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014c5, 8), (const, 0x0, 4)` | Store value to memory address |
| 1522 | `0x7d95fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 1523 | `0x7d95fc` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7d95fc` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7d95fc` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7d95fc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7d95fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7d95fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7d95fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7d95fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7d95fc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7d95fc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7d95fc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7d95fc` | **COPY** | `(unique, 0x10001699, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 1557 | `0x7d9604` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 1558 | `0x7d961c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1559 | `0x7d961c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7d961c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7d961c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7d961c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7d961c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7d961c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7d961c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7d961c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x7d961c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x7d961c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x7d961c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7d961c` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x7d961c` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0x100003dd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x7d961c` | **PTRADD** | `(unique, 0x100010ad, 8)` | `(unique, 0x10000add, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1595 | `0x7d961c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x7d9620` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1597 | `0x7d9620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001699, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x7d962c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1599 | `0x7d9630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1600 | `0x7d9630` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7d9630` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7d9630` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7d9630` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7d9630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7d9630` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7d9630` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7d9630` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7d9630` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7d9630` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7d9630` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7d9630` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x7d9630` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x1000045d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x7d9630` | **PTRADD** | `(unique, 0x100010bd, 8)` | `(unique, 0x10000af5, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1636 | `0x7d9630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x7d963c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1638 | `0x7d963c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xdea718, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x7d9640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1640 | `0x7d9640` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7d9640` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7d9640` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7d9640` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7d9640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7d9640` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7d9640` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7d9640` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7d9640` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7d9640` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7d9640` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7d9640` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x7d9640` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(unique, 0x100006cd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x7d9640` | **INT_ADD** | `(unique, 0x100010cd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1676 | `0x7d9640` | **PTRADD** | `(unique, 0x100010d5, 8)` | `(unique, 0x10000b0d, 8), (unique, 0x100010cd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1677 | `0x7d9640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x7d9644` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1679 | `0x7d9648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001485, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1680 | `0x7d9648` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7d9648` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7d9648` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7d9648` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7d9648` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7d9648` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7d9648` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7d9648` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7d9648` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x7d9648` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x7d9648` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x7d9648` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x7d9648` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x100006ad, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x7d9648` | **INT_ADD** | `(unique, 0x100010e5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1716 | `0x7d9648` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b25, 8), (unique, 0x100010e5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1717 | `0x7d9648` | **PTRSUB** | `(unique, 0x10001485, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x7d964c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 1719 | `0x7d964c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x7d964c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x7d964c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x7d964c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x7d964c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x7d964c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x7d964c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x7d964c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7d964c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7d964c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7d964c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7d964c` | **COPY** | `(unique, 0x100016a1, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 1753 | `0x7d964c` | **COPY** | `(unique, 0x10001719, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 1754 | `0x7d9658` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x1, 4)` | Integer addition |
| 1755 | `0x7d965c` | **INT_SEXT** | `(unique, 0x100014cd, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 1756 | `0x7d965c` | **INT_SEXT** | `(unique, 0x100014d5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 1757 | `0x7d9660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1758 | `0x7d9660` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7d9660` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7d9660` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7d9660` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7d9660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7d9660` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7d9660` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7d9660` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x7d9660` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x7d9660` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x7d9660` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7d9660` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x7d9660` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(unique, 0x100003ed, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x7d9660` | **PTRADD** | `(unique, 0x100010f5, 8)` | `(unique, 0x10000b3d, 8), (unique, 0x100014cd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1794 | `0x7d9660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x7d9660` | **COPY** | `(unique, 0x100016e9, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 1796 | `0x7d9664` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1797 | `0x7d9664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016a1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x7d966c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001719, 4), (const, 0x2, 4)` | Integer addition |
| 1799 | `0x7d9670` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x7d9670` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x1000031d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x7d9670` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000b55, 8), (unique, 0x100014dd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1802 | `0x7d9670` | **INT_SEXT** | `(unique, 0x100014dd, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 1803 | `0x7d9670` | **INT_SEXT** | `(unique, 0x100014e5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 1804 | `0x7d9674` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1805 | `0x7d9678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1806 | `0x7d9678` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7d9678` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7d9678` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7d9678` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7d9678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7d9678` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7d9678` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7d9678` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7d9678` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7d9678` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x7d9678` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x7d9678` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x7d9678` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(unique, 0x1000046d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x7d9678` | **PTRADD** | `(unique, 0x1000110d, 8)` | `(unique, 0x10000b6d, 8), (unique, 0x100014d5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1842 | `0x7d9678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000110d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x7d967c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000148d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1844 | `0x7d967c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7d967c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7d967c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7d967c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7d967c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7d967c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x7d967c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x7d967c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7d967c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7d967c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7d967c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7d967c` | **PTRSUB** | `(unique, 0x1000148d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1878 | `0x7d9680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1879 | `0x7d9680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016e9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x7d9684` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1881 | `0x7d9688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1882 | `0x7d9688` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7d9688` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7d9688` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7d9688` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7d9688` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7d9688` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7d9688` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7d9688` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x7d9688` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x7d9688` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7d9688` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7d9688` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x7d9688` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0x1000037d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x7d9688` | **PTRADD** | `(unique, 0x1000111d, 8)` | `(unique, 0x10000b85, 8), (unique, 0x100014e5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1918 | `0x7d9688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000111d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x7d968c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 1920 | `0x7d968c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x7d968c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7d968c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x7d968c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x7d968c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x7d968c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x7d968c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x7d968c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7d968c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7d968c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x7d968c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x7d968c` | **COPY** | `(unique, 0x100016a9, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 1954 | `0x7d968c` | **COPY** | `(unique, 0x1000171d, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 1955 | `0x7d9690` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 1956 | `0x7d9698` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 1957 | `0x7d969c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 1958 | `0x7d96a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1959 | `0x7d96a0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7d96a0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7d96a0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7d96a0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7d96a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7d96a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7d96a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7d96a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x7d96a0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x7d96a0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x7d96a0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x7d96a0` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x7d96a0` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(unique, 0x100003cd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x7d96a0` | **PTRADD** | `(unique, 0x1000112d, 8)` | `(unique, 0x10000b9d, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1995 | `0x7d96a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000112d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1996 | `0x7d96a0` | **COPY** | `(unique, 0x100016f1, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 1997 | `0x7d96a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1998 | `0x7d96a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016a9, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x7d96b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000171d, 4), (const, 0x3, 4)` | Integer addition |
| 2000 | `0x7d96b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 2001 | `0x7d96bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2002 | `0x7d96bc` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x7d96bc` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7d96bc` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x7d96bc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x7d96bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x7d96bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7d96bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7d96bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x7d96bc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x7d96bc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x7d96bc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7d96bc` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x7d96bc` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(unique, 0x1000044d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x7d96bc` | **PTRADD** | `(unique, 0x1000113d, 8)` | `(unique, 0x10000bb5, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2038 | `0x7d96bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000113d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2039 | `0x7d96c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2040 | `0x7d96c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x7d96c8` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x7d96c8` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(unique, 0x1000032d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2043 | `0x7d96c8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000bcd, 8), (unique, 0x100014ed, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2044 | `0x7d96c8` | **INT_SEXT** | `(unique, 0x100014ed, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2045 | `0x7d96c8` | **INT_SEXT** | `(unique, 0x100014f5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2046 | `0x7d96cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2047 | `0x7d96d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001495, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2048 | `0x7d96d0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x7d96d0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x7d96d0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x7d96d0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x7d96d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x7d96d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x7d96d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x7d96d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x7d96d0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x7d96d0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x7d96d0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x7d96d0` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x7d96d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2083 | `0x7d96d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016f1, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2084 | `0x7d96d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2085 | `0x7d96dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2086 | `0x7d96dc` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7d96dc` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7d96dc` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7d96dc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7d96dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7d96dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7d96dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7d96dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x7d96dc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x7d96dc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x7d96dc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x7d96dc` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x7d96dc` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(unique, 0x1000038d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x7d96dc` | **PTRADD** | `(unique, 0x10001155, 8)` | `(unique, 0x10000be5, 8), (unique, 0x100014f5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2122 | `0x7d96dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001155, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x7d96e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 2124 | `0x7d96e0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x7d96e0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x7d96e0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7d96e0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7d96e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7d96e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7d96e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7d96e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x7d96e0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x7d96e0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7d96e0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x7d96e0` | **COPY** | `(unique, 0x100016b1, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2158 | `0x7d96e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 2159 | `0x7d96f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x3, 4)` | Integer addition |
| 2160 | `0x7d96fc` | **INT_SEXT** | `(unique, 0x100014fd, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2161 | `0x7d96fc` | **INT_SEXT** | `(unique, 0x10001505, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2162 | `0x7d96fc` | **INT_SEXT** | `(unique, 0x1000150d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2163 | `0x7d96fc` | **INT_SEXT** | `(unique, 0x10001515, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2164 | `0x7d9704` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 2165 | `0x7d970c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2166 | `0x7d970c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x7d970c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x7d970c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x7d970c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x7d970c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x7d970c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7d970c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7d970c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x7d970c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x7d970c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x7d970c` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(unique, 0x100003fd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x7d970c` | **PTRADD** | `(unique, 0x10001165, 8)` | `(unique, 0x10000bfd, 8), (unique, 0x100014fd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2200 | `0x7d970c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x7d9710` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 2202 | `0x7d9714` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2203 | `0x7d9714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016b1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2204 | `0x7d9718` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1, 4)` | Integer addition |
| 2205 | `0x7d971c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x1, 4)` | Integer addition |
| 2206 | `0x7d9720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 2207 | `0x7d9720` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2208 | `0x7d9720` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x7d9720` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x7d9720` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x7d9720` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x7d9720` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7d9720` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7d9720` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x7d9720` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x7d9720` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x7d9720` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2240 | `0x7d9720` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000070d, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2241 | `0x7d9724` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2242 | `0x7d9724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 2243 | `0x7d9724` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2244 | `0x7d9724` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x7d9724` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x7d9724` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7d9724` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x7d9724` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x7d9724` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x7d9724` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x7d9724` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x7d9724` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x7d9724` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2276 | `0x7d9724` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000715, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2277 | `0x7d9728` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 2278 | `0x7d972c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2279 | `0x7d972c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 2280 | `0x7d972c` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2281 | `0x7d972c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x7d972c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x7d972c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x7d972c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x7d972c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x7d972c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x7d972c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x7d972c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x7d972c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x7d972c` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x7d972c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000071d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2314 | `0x7d9730` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 2315 | `0x7d9734` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2316 | `0x7d9734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 2317 | `0x7d9734` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x7d9734` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x7d9734` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x7d9734` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x7d9734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x7d9734` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x7d9734` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x7d9734` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x7d9734` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x7d9734` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2349 | `0x7d9734` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000725, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2350 | `0x7d9738` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x4, 4)` | Integer addition |
| 2351 | `0x7d973c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2352 | `0x7d973c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 2353 | `0x7d973c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x7d973c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x7d973c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x7d973c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x7d973c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x7d973c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x7d973c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x7d973c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x7d973c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x7d973c` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2385 | `0x7d973c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000072d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2386 | `0x7d9740` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x5, 4)` | Integer addition |
| 2387 | `0x7d9744` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2388 | `0x7d9744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 2389 | `0x7d9744` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2390 | `0x7d9744` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x7d9744` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x7d9744` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x7d9744` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x7d9744` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x7d9744` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x7d9744` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x7d9744` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x7d9744` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x7d9744` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2422 | `0x7d9744` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000735, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2423 | `0x7d9750` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x4, 4)` | Integer addition |
| 2424 | `0x7d9754` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x6, 4)` | Integer addition |
| 2425 | `0x7d9758` | **INT_SEXT** | `(unique, 0x1000151d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2426 | `0x7d9758` | **INT_SEXT** | `(unique, 0x10001525, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2427 | `0x7d9758` | **INT_SEXT** | `(unique, 0x1000152d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2428 | `0x7d9758` | **INT_SEXT** | `(unique, 0x10001535, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2429 | `0x7d975c` | **INT_SEXT** | `(unique, 0x1000153d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2430 | `0x7d975c` | **INT_SEXT** | `(unique, 0x10001545, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2431 | `0x7d975c` | **INT_SEXT** | `(unique, 0x1000154d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 2432 | `0x7d9760` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 2433 | `0x7d9768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2434 | `0x7d9768` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x7d9768` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x7d9768` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x7d9768` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x7d9768` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x7d9768` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x7d9768` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x7d9768` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x7d9768` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x7d9768` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(unique, 0x22f00, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x7d9768` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x7d9768` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(unique, 0x1000047d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2468 | `0x7d9768` | **PTRADD** | `(unique, 0x10001175, 8)` | `(unique, 0x10000c15, 8), (unique, 0x1000151d, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2469 | `0x7d9768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001175, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2470 | `0x7d976c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001555, 8), (const, 0xff, 1)` | Store value to memory address |
| 2471 | `0x7d976c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x7d976c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x7d976c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x7d976c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x7d976c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x7d976c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x7d976c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x7d976c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x7d976c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x7d976c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x7d976c` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2504 | `0x7d976c` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(unique, 0x100004cd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2505 | `0x7d976c` | **PTRADD** | `(unique, 0x10001185, 8)` | `(unique, 0x10000c2d, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2506 | `0x7d976c` | **PTRSUB** | `(unique, 0x10001555, 8)` | `(unique, 0x10001185, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2507 | `0x7d976c` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(unique, 0x10001185, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2508 | `0x7d976c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000155d, 8), (const, 0x0, 1)` | Store value to memory address |
| 2509 | `0x7d9770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2510 | `0x7d9770` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x7d9770` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x7d9770` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x7d9770` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x7d9770` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x7d9770` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x7d9770` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x7d9770` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x7d9770` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x7d9770` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x7d9770` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2543 | `0x7d9770` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x1000054d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x7d9770` | **PTRADD** | `(unique, 0x10001195, 8)` | `(unique, 0x10000c45, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2545 | `0x7d9770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001195, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x7d9774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2547 | `0x7d9774` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x7d9774` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x7d9774` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x7d9774` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x7d9774` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x7d9774` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x7d9774` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x7d9774` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x7d9774` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x7d9774` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x7d9774` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2580 | `0x7d9774` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(unique, 0x100005cd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x7d9774` | **PTRADD** | `(unique, 0x100011a5, 8)` | `(unique, 0x10000c5d, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2582 | `0x7d9774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011a5, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x7d9778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001565, 8), (const, 0xff, 1)` | Store value to memory address |
| 2584 | `0x7d9778` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x7d9778` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x7d9778` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x7d9778` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x7d9778` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x7d9778` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x7d9778` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x7d9778` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x7d9778` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x7d9778` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x7d9778` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2617 | `0x7d9778` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(unique, 0x100004dd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x7d9778` | **PTRADD** | `(unique, 0x100011b5, 8)` | `(unique, 0x10000c75, 8), (unique, 0x10001525, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2619 | `0x7d9778` | **PTRSUB** | `(unique, 0x10001565, 8)` | `(unique, 0x100011b5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2620 | `0x7d9778` | **PTRSUB** | `(unique, 0x1000156d, 8)` | `(unique, 0x100011b5, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2621 | `0x7d9778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000156d, 8), (const, 0x0, 1)` | Store value to memory address |
| 2622 | `0x7d977c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2623 | `0x7d977c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x7d977c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x7d977c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x7d977c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x7d977c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x7d977c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x7d977c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x7d977c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x7d977c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x7d977c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x7d977c` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2656 | `0x7d977c` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x1000055d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2657 | `0x7d977c` | **PTRADD** | `(unique, 0x100011c5, 8)` | `(unique, 0x10000c8d, 8), (unique, 0x1000152d, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2658 | `0x7d977c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011c5, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2659 | `0x7d9780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2660 | `0x7d9780` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x7d9780` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x7d9780` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x7d9780` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x7d9780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x7d9780` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x7d9780` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x7d9780` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x7d9780` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x7d9780` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x7d9780` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2693 | `0x7d9780` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(unique, 0x100005dd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2694 | `0x7d9780` | **PTRADD** | `(unique, 0x100011d5, 8)` | `(unique, 0x10000ca5, 8), (unique, 0x10001535, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2695 | `0x7d9780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011d5, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 2696 | `0x7d9784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001575, 8), (const, 0xff, 1)` | Store value to memory address |
| 2697 | `0x7d9784` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x7d9784` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x7d9784` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x7d9784` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x7d9784` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x7d9784` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x7d9784` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x7d9784` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x7d9784` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x7d9784` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x7d9784` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2730 | `0x7d9784` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(unique, 0x100004ed, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2731 | `0x7d9784` | **PTRADD** | `(unique, 0x100011e5, 8)` | `(unique, 0x10000cbd, 8), (unique, 0x1000153d, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2732 | `0x7d9784` | **PTRSUB** | `(unique, 0x10001575, 8)` | `(unique, 0x100011e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2733 | `0x7d9784` | **PTRSUB** | `(unique, 0x1000157d, 8)` | `(unique, 0x100011e5, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2734 | `0x7d9784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000157d, 8), (const, 0x0, 1)` | Store value to memory address |
| 2735 | `0x7d9788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2736 | `0x7d9788` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x7d9788` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x7d9788` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x7d9788` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x7d9788` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x7d9788` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x7d9788` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x7d9788` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x7d9788` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x7d9788` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x7d9788` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2769 | `0x7d9788` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x1000056d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x7d9788` | **PTRADD** | `(unique, 0x100011f5, 8)` | `(unique, 0x10000cd5, 8), (unique, 0x10001545, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2771 | `0x7d9788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011f5, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x7d978c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2773 | `0x7d978c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x7d978c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x7d978c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x7d978c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x7d978c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x7d978c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x7d978c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x7d978c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x7d978c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x7d978c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x7d978c` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2806 | `0x7d978c` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(unique, 0x100005ed, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x7d978c` | **PTRADD** | `(unique, 0x10001205, 8)` | `(unique, 0x10000ced, 8), (unique, 0x1000154d, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2808 | `0x7d978c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001205, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 2809 | `0x7d9790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001585, 8), (const, 0xff, 1)` | Store value to memory address |
| 2810 | `0x7d9790` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x7d9790` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x7d9790` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x7d9790` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x7d9790` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x7d9790` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x7d9790` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x7d9790` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x7d9790` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x7d9790` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x7d9790` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2843 | `0x7d9790` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(unique, 0x100004fd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2844 | `0x7d9790` | **PTRADD** | `(unique, 0x10001215, 8)` | `(unique, 0x10000d05, 8), (unique, 0x10001505, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2845 | `0x7d9790` | **PTRSUB** | `(unique, 0x10001585, 8)` | `(unique, 0x10001215, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2846 | `0x7d9790` | **PTRSUB** | `(unique, 0x1000158d, 8)` | `(unique, 0x10001215, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x7d9790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000158d, 8), (const, 0x0, 1)` | Store value to memory address |
| 2848 | `0x7d9794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2849 | `0x7d9794` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x7d9794` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x7d9794` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x7d9794` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x7d9794` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x7d9794` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x7d9794` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x7d9794` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x7d9794` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x7d9794` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x7d9794` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x7d9794` | **PTRSUB** | `(unique, 0x10000d1d, 8)` | `(unique, 0x1000057d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2883 | `0x7d9794` | **PTRADD** | `(unique, 0x10001225, 8)` | `(unique, 0x10000d1d, 8), (unique, 0x1000150d, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2884 | `0x7d9794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001225, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2885 | `0x7d9798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2886 | `0x7d9798` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x7d9798` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x7d9798` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x7d9798` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x7d9798` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x7d9798` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x7d9798` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x7d9798` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x7d9798` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x7d9798` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x7d9798` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2919 | `0x7d9798` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(unique, 0x100005fd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2920 | `0x7d9798` | **PTRADD** | `(unique, 0x10001235, 8)` | `(unique, 0x10000d35, 8), (unique, 0x10001515, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2921 | `0x7d9798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001235, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 2922 | `0x7d97a0` | **BRANCH** | `` | `(ram, 0x7d9c60, 1)` | Unconditional jump to target address |
| 2923 | `0x7d97ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xdea6d0, 4), (ram, 0xdea6c8, 4)` | Integer subtraction |
| 2924 | `0x7d97f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xdea6d4, 4), (ram, 0xdea6cc, 4)` | Integer subtraction |
| 2925 | `0x7d97f4` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2926 | `0x7d97f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 2927 | `0x7d97f8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 2928 | `0x7d97f8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x7d97fc` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2930 | `0x7d9800` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 2931 | `0x7d9804` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 2932 | `0x7d9804` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 2933 | `0x7d9804` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x7d9808` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 2935 | `0x7d9814` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x26500, 4)` | Two's complement negation (unary minus) |
| 2936 | `0x7d981c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x26500, 4)` | Two's complement negation (unary minus) |
| 2937 | `0x7d983c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2938 | `0x7d9848` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (ram, 0xdea6be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2964 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x7d9848` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x7d9848` | **COPY** | `(unique, 0x100016d1, 4)` | `(ram, 0xdea6c4, 4)` | Direct copy/assignment of a value |
| 2973 | `0x7d9850` | **INT_ADD** | `(unique, 0x10001785, 8)` | `(unique, 0x1000177d, 8), (register, 0x40c8, 8)` | Integer addition |
| 2974 | `0x7d9850` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2975 | `0x7d9850` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(const, 0x0, 8), (const, 0xdea7c0, 8)` | Pointer subtraction or struct field offset access |
| 2976 | `0x7d9850` | **CAST** | `(unique, 0x1000177d, 8)` | `(unique, 0x100002cd, 8)` | Type cast without changing bit representation |
| 2977 | `0x7d9850` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001785, 8)` | Type cast without changing bit representation |
| 2978 | `0x7d9858` | **INT_ADD** | `(unique, 0x10001795, 8)` | `(unique, 0x1000178d, 8), (register, 0x40c8, 8)` | Integer addition |
| 2979 | `0x7d9858` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2980 | `0x7d9858` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(const, 0x0, 8), (const, 0xdeaa90, 8)` | Pointer subtraction or struct field offset access |
| 2981 | `0x7d9858` | **CAST** | `(unique, 0x1000178d, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 2982 | `0x7d9858` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001795, 8)` | Type cast without changing bit representation |
| 2983 | `0x7d9860` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (unique, 0x26500, 4)` | Integer subtraction |
| 2984 | `0x7d9868` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (unique, 0x26500, 4)` | Integer subtraction |
| 2985 | `0x7d986c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdea6c4, 4)` | Signed integer less-than (<) |
| 2986 | `0x7d986c` | **CBRANCH** | `` | `(ram, 0x7d98c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2987 | `0x7d9874` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2988 | `0x7d9874` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x7d9874` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x7d9874` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x7d9874` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x7d9874` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x7d9874` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x7d9874` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x7d9874` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x7d9874` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x7d9874` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x7d9874` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x7d9874` | **COPY** | `(unique, 0x100016d5, 4)` | `(ram, 0xdea6c4, 4)` | Direct copy/assignment of a value |
| 3022 | `0x7d9878` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3023 | `0x7d987c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100016d1, 4), (const, 0x1, 4)` | Left bit shift |
| 3024 | `0x7d9880` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3025 | `0x7d9888` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x4fd00, 4)` | P-code operation |
| 3026 | `0x7d988c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 3027 | `0x7d9890` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3028 | `0x7d9894` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3029 | `0x7d9898` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x100016d1, 4)` | Integer subtraction |
| 3030 | `0x7d989c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | Integer addition |
| 3031 | `0x7d98a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3032 | `0x7d98a0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x7d98a0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x7d98a0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x7d98a0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x7d98a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x7d98a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x7d98a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x7d98a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x7d98a0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x7d98a0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x7d98a0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x7d98a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3066 | `0x7d98a8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100016d5, 4), (const, 0x1, 4)` | Left bit shift |
| 3067 | `0x7d98ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3068 | `0x7d98b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x4fd00, 4)` | P-code operation |
| 3069 | `0x7d98b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 3070 | `0x7d98b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3071 | `0x7d98bc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3072 | `0x7d98c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x100016d5, 4)` | Integer subtraction |
| 3073 | `0x7d98c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | Integer addition |
| 3074 | `0x7d98c8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x7d98c8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3091 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3093 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3094 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (ram, 0xdea6be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x7d98c8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x7d98d8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x40b0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 3110 | `0x7d98d8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x26500, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 3111 | `0x7d98dc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3112 | `0x7d98dc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3113 | `0x7d98dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xdea718, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3114 | `0x7d98dc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xdea718, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x7d98e4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 3116 | `0x7d98f4` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3117 | `0x7d98f4` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(unique, 0x1000033d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3118 | `0x7d98f4` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000d4d, 8), (register, 0x4058, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3119 | `0x7d98f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x47c00, 4)` | P-code operation |
| 3120 | `0x7d98fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x47c00, 4), (unique, 0x100016e1, 4)` | Integer subtraction |
| 3121 | `0x7d9904` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x48000, 4)` | P-code operation |
| 3122 | `0x7d9908` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 3123 | `0x7d990c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3124 | `0x7d990c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3125 | `0x7d990c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001749, 4), (unique, 0x1000174d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x7d990c` | **COPY** | `(unique, 0x10001749, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 3127 | `0x7d990c` | **COPY** | `(unique, 0x1000174d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 3128 | `0x7d9910` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (unique, 0x100016e5, 4)` | Integer subtraction |
| 3129 | `0x7d991c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x40d0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 3130 | `0x7d991c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x26500, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 3131 | `0x7d9920` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24900, 4), (unique, 0x49a00, 4)` | Integer addition |
| 3132 | `0x7d9924` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x3b200, 4), (unique, 0x79a00, 4)` | Signed integer less-than-or-equal (<=) |
| 3133 | `0x7d9924` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3134 | `0x7d9924` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3135 | `0x7d9924` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001745, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3136 | `0x7d9924` | **COPY** | `(unique, 0x10001745, 4)` | `(unique, 0x56900, 4)` | Direct copy/assignment of a value |
| 3137 | `0x7d9928` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24900, 4), (unique, 0x49a00, 4)` | Integer addition |
| 3138 | `0x7d992c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 3139 | `0x7d9934` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x3b200, 4), (unique, 0x79a00, 4)` | Signed integer less-than-or-equal (<=) |
| 3140 | `0x7d9934` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3141 | `0x7d9934` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000173d, 4), (unique, 0x10001741, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3142 | `0x7d9934` | **COPY** | `(unique, 0x1000173d, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 3143 | `0x7d9934` | **COPY** | `(unique, 0x10001741, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 3144 | `0x7d9938` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x40d0, 4)` | Signed integer less-than (<) |
| 3145 | `0x7d993c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3146 | `0x7d993c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3147 | `0x7d993c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001735, 4), (unique, 0x10001739, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3148 | `0x7d993c` | **COPY** | `(unique, 0x10001735, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 3149 | `0x7d993c` | **COPY** | `(unique, 0x10001739, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 3150 | `0x7d9944` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x3b200, 4), (unique, 0x79a00, 4)` | Signed integer less-than-or-equal (<=) |
| 3151 | `0x7d9944` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3152 | `0x7d9944` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3153 | `0x7d9944` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001731, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3154 | `0x7d9944` | **COPY** | `(unique, 0x10001731, 4)` | `(unique, 0x56900, 4)` | Direct copy/assignment of a value |
| 3155 | `0x7d9948` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 3156 | `0x7d994c` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 3157 | `0x7d9950` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x3b200, 4), (unique, 0x79a00, 4)` | Signed integer less-than-or-equal (<=) |
| 3158 | `0x7d9950` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3159 | `0x7d9950` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001729, 4), (unique, 0x1000172d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x7d9950` | **COPY** | `(unique, 0x10001729, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 3161 | `0x7d9950` | **COPY** | `(unique, 0x1000172d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 3162 | `0x7d9954` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 3163 | `0x7d9958` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 3164 | `0x7d995c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point division |
| 3165 | `0x7d9960` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 3166 | `0x7d9964` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 3167 | `0x7d9968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3168 | `0x7d9968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3169 | `0x7d9968` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x7d9968` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x7d9968` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x7d9968` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x7d9968` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x7d9968` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x7d9968` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x7d9968` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x7d9968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x7d9968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x7d9968` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x7d9968` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x7d9968` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x7d9968` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x7d9968` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x7d9968` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x7d9968` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x7d9968` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x7d9968` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x7d9968` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x7d9968` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x7d9968` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3236 | `0x7d9968` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3237 | `0x7d9968` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x1000064d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3238 | `0x7d9968` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(unique, 0x1000067d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3239 | `0x7d9968` | **PTRADD** | `(unique, 0x1000124d, 8)` | `(unique, 0x10000d65, 8), (register, 0x4058, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3240 | `0x7d9968` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000124d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3241 | `0x7d9968` | **PTRADD** | `(unique, 0x1000125d, 8)` | `(unique, 0x10000d7d, 8), (register, 0x4058, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3242 | `0x7d9968` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000125d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3243 | `0x7d996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000149d, 8), (register, 0x5160, 4)` | Store value to memory address |
| 3244 | `0x7d996c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 3245 | `0x7d996c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x7d996c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x7d996c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x7d996c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x7d996c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x7d996c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x7d996c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x7d996c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x7d996c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x7d996c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x7d996c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x7d996c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x7d996c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x7d996c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x7d996c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x7d996c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x7d996c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x7d996c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x7d996c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x7d996c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x7d996c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x7d996c` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3312 | `0x7d996c` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(unique, 0x1000039d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3313 | `0x7d996c` | **PTRADD** | `(unique, 0x1000126d, 8)` | `(unique, 0x10000d95, 8), (register, 0x4058, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3314 | `0x7d996c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000126d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3315 | `0x7d996c` | **PTRSUB** | `(unique, 0x1000149d, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3316 | `0x7d9970` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 3317 | `0x7d9970` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x7d9970` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x7d9970` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x7d9970` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x7d9970` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x7d9970` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x7d9970` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x7d9970` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x7d9970` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x7d9970` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x7d9970` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x7d9974` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 3351 | `0x7d998c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3352 | `0x7d998c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x7d998c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x7d998c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x7d998c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x7d998c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x7d998c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x7d998c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x7d998c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x7d998c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x7d998c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x7d998c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x7d998c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3386 | `0x7d998c` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0x1000040d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3387 | `0x7d998c` | **PTRADD** | `(unique, 0x1000127d, 8)` | `(unique, 0x10000dad, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3388 | `0x7d998c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000127d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3389 | `0x7d998c` | **COPY** | `(unique, 0x100016f9, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 3390 | `0x7d9994` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x100016e1, 4)` | Integer addition |
| 3391 | `0x7d9998` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3392 | `0x7d9998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3393 | `0x7d99a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3394 | `0x7d99a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3395 | `0x7d99a4` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x7d99a4` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x7d99a4` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x7d99a4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x7d99a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x7d99a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x7d99a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x7d99a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x7d99a4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x7d99a4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x7d99a4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x7d99a4` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3429 | `0x7d99a4` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(unique, 0x1000048d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3430 | `0x7d99a4` | **PTRADD** | `(unique, 0x1000128d, 8)` | `(unique, 0x10000dc5, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3431 | `0x7d99a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000128d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3432 | `0x7d99a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3433 | `0x7d99a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3434 | `0x7d99a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100016f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3435 | `0x7d99a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100016f9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3436 | `0x7d99b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 3437 | `0x7d99b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x100016d9, 4)` | Integer addition |
| 3438 | `0x7d99b8` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 3439 | `0x7d99bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3440 | `0x7d99c0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 3441 | `0x7d99c4` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 3442 | `0x7d99c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 3443 | `0x7d99cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3444 | `0x7d99cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3445 | `0x7d99cc` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x7d99cc` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x7d99cc` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x7d99cc` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x7d99cc` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x7d99cc` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x7d99cc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x7d99cc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x7d99cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x7d99cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x7d99cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x7d99cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x7d99cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x7d99cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x7d99cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x7d99cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x7d99cc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x7d99cc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x7d99cc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x7d99cc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x7d99cc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x7d99cc` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3512 | `0x7d99cc` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3513 | `0x7d99cc` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(unique, 0x100006ed, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3514 | `0x7d99cc` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x100006fd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3515 | `0x7d99cc` | **INT_ADD** | `(unique, 0x1000129d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 3516 | `0x7d99cc` | **PTRADD** | `(unique, 0x100012a5, 8)` | `(unique, 0x10000ddd, 8), (unique, 0x1000129d, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3517 | `0x7d99cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100012a5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3518 | `0x7d99cc` | **INT_ADD** | `(unique, 0x100012b5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 3519 | `0x7d99cc` | **PTRADD** | `(unique, 0x100012bd, 8)` | `(unique, 0x10000df5, 8), (unique, 0x100012b5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3520 | `0x7d99cc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100012bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3521 | `0x7d99d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014a5, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 3522 | `0x7d99d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 3523 | `0x7d99d0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x7d99d0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x7d99d0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x7d99d0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x7d99d0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x7d99d0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x7d99d0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x7d99d0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x7d99d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x7d99d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x7d99d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x7d99d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x7d99d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x7d99d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x7d99d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x7d99d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x7d99d0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x7d99d0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x7d99d0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x7d99d0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x7d99d0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x7d99d0` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3590 | `0x7d99d0` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3591 | `0x7d99d0` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(unique, 0x100006bd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3592 | `0x7d99d0` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(unique, 0x100006dd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3593 | `0x7d99d0` | **INT_ADD** | `(unique, 0x100012cd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 3594 | `0x7d99d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000e0d, 8), (unique, 0x100012cd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3595 | `0x7d99d0` | **INT_ADD** | `(unique, 0x100012dd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 3596 | `0x7d99d0` | **PTRADD** | `(unique, 0x100012e5, 8)` | `(unique, 0x10000e25, 8), (unique, 0x100012dd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3597 | `0x7d99d0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100012e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3598 | `0x7d99d0` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3599 | `0x7d99d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 3600 | `0x7d99d4` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x7d99d4` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x7d99d4` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x7d99d4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x7d99d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x7d99d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x7d99d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x7d99d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x7d99d4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x7d99d4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x7d99d4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x7d99d4` | **COPY** | `(unique, 0x100016b9, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 3634 | `0x7d99d4` | **COPY** | `(unique, 0x10001721, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 3635 | `0x7d99ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x1, 4)` | Integer addition |
| 3636 | `0x7d99f0` | **INT_SEXT** | `(unique, 0x10001595, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3637 | `0x7d99f0` | **INT_SEXT** | `(unique, 0x1000159d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3638 | `0x7d99f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3639 | `0x7d99f4` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x7d99f4` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x7d99f4` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x7d99f4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x7d99f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x7d99f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x7d99f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x7d99f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x7d99f4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x7d99f4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x7d99f4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x7d99f4` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3673 | `0x7d99f4` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(unique, 0x1000041d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3674 | `0x7d99f4` | **PTRADD** | `(unique, 0x100012f5, 8)` | `(unique, 0x10000e3d, 8), (unique, 0x10001595, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3675 | `0x7d99f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3676 | `0x7d99f4` | **COPY** | `(unique, 0x10001701, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 3677 | `0x7d99f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3678 | `0x7d99f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016b9, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3679 | `0x7d9a00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x100016dd, 4)` | Integer addition |
| 3680 | `0x7d9a04` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 3681 | `0x7d9a08` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3682 | `0x7d9a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3683 | `0x7d9a0c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x7d9a0c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x7d9a0c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x7d9a0c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x7d9a0c` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3717 | `0x7d9a0c` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0x1000049d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3718 | `0x7d9a0c` | **PTRADD** | `(unique, 0x10001305, 8)` | `(unique, 0x10000e55, 8), (unique, 0x1000159d, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3719 | `0x7d9a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001305, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3720 | `0x7d9a10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3721 | `0x7d9a10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3722 | `0x7d9a10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001701, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3723 | `0x7d9a10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001701, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3724 | `0x7d9a18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001721, 4), (const, 0x2, 4)` | Integer addition |
| 3725 | `0x7d9a1c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3726 | `0x7d9a1c` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(unique, 0x1000034d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3727 | `0x7d9a1c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000e6d, 8), (unique, 0x100015a5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3728 | `0x7d9a1c` | **INT_SEXT** | `(unique, 0x100015a5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3729 | `0x7d9a1c` | **INT_SEXT** | `(unique, 0x100015ad, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3730 | `0x7d9a1c` | **INT_SEXT** | `(unique, 0x100015b5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3731 | `0x7d9a1c` | **INT_SEXT** | `(unique, 0x100015bd, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3732 | `0x7d9a20` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3733 | `0x7d9a24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x100016e5, 4)` | Integer addition |
| 3734 | `0x7d9a28` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 3735 | `0x7d9a2c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point division |
| 3736 | `0x7d9a30` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 3737 | `0x7d9a34` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point division |
| 3738 | `0x7d9a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3739 | `0x7d9a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3740 | `0x7d9a38` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x7d9a38` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x7d9a38` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x7d9a38` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x7d9a38` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x7d9a38` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x7d9a38` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x7d9a38` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x7d9a38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x7d9a38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x7d9a38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x7d9a38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x7d9a38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x7d9a38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x7d9a38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x7d9a38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x7d9a38` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x7d9a38` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x7d9a38` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x7d9a38` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x7d9a38` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x7d9a38` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3807 | `0x7d9a38` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3808 | `0x7d9a38` | **PTRSUB** | `(unique, 0x10000e85, 8)` | `(unique, 0x1000065d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3809 | `0x7d9a38` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(unique, 0x1000068d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3810 | `0x7d9a38` | **PTRADD** | `(unique, 0x1000131d, 8)` | `(unique, 0x10000e85, 8), (unique, 0x100015ad, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3811 | `0x7d9a38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000131d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3812 | `0x7d9a38` | **PTRADD** | `(unique, 0x1000132d, 8)` | `(unique, 0x10000e9d, 8), (unique, 0x100015b5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3813 | `0x7d9a38` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000132d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3814 | `0x7d9a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014ad, 8), (register, 0x5160, 4)` | Store value to memory address |
| 3815 | `0x7d9a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5180, 4)` | Store value to memory address |
| 3816 | `0x7d9a3c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x7d9a3c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x7d9a3c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x7d9a3c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x7d9a3c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x7d9a3c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x7d9a3c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x7d9a3c` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3883 | `0x7d9a3c` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(unique, 0x100003ad, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3884 | `0x7d9a3c` | **PTRADD** | `(unique, 0x1000133d, 8)` | `(unique, 0x10000eb5, 8), (unique, 0x100015bd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3885 | `0x7d9a3c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000133d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3886 | `0x7d9a3c` | **PTRSUB** | `(unique, 0x100014ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3887 | `0x7d9a40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 3888 | `0x7d9a40` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x7d9a40` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x7d9a40` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x7d9a40` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x7d9a40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x7d9a40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x7d9a40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x7d9a40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x7d9a40` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x7d9a40` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x7d9a40` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x7d9a40` | **COPY** | `(unique, 0x100016c1, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 3922 | `0x7d9a40` | **COPY** | `(unique, 0x10001725, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 3923 | `0x7d9a54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 3924 | `0x7d9a58` | **INT_SEXT** | `(unique, 0x100015c5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3925 | `0x7d9a58` | **INT_SEXT** | `(unique, 0x100015cd, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3926 | `0x7d9a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3927 | `0x7d9a5c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x7d9a5c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x7d9a5c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x7d9a5c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x7d9a5c` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3961 | `0x7d9a5c` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(unique, 0x1000042d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3962 | `0x7d9a5c` | **PTRADD** | `(unique, 0x1000134d, 8)` | `(unique, 0x10000ecd, 8), (unique, 0x100015c5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3963 | `0x7d9a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000134d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3964 | `0x7d9a5c` | **COPY** | `(unique, 0x10001709, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 3965 | `0x7d9a60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3966 | `0x7d9a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016c1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3967 | `0x7d9a68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001725, 4), (const, 0x3, 4)` | Integer addition |
| 3968 | `0x7d9a6c` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 3969 | `0x7d9a6c` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0x1000035d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 3970 | `0x7d9a6c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000ee5, 8), (unique, 0x100015d5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3971 | `0x7d9a6c` | **INT_SEXT** | `(unique, 0x100015d5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3972 | `0x7d9a6c` | **INT_SEXT** | `(unique, 0x100015dd, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3973 | `0x7d9a6c` | **INT_SEXT** | `(unique, 0x100015e5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3974 | `0x7d9a6c` | **INT_SEXT** | `(unique, 0x100015ed, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 3975 | `0x7d9a70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3976 | `0x7d9a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3977 | `0x7d9a74` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x7d9a74` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x7d9a74` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x7d9a74` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x7d9a74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x7d9a74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x7d9a74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x7d9a74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x7d9a74` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x7d9a74` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x7d9a74` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x7d9a74` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4011 | `0x7d9a74` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(unique, 0x100004ad, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4012 | `0x7d9a74` | **PTRADD** | `(unique, 0x10001365, 8)` | `(unique, 0x10000efd, 8), (unique, 0x100015cd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4013 | `0x7d9a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001365, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4014 | `0x7d9a78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4015 | `0x7d9a78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4016 | `0x7d9a78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001709, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4017 | `0x7d9a78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001709, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4018 | `0x7d9a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014b5, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 4019 | `0x7d9a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5180, 4)` | Store value to memory address |
| 4020 | `0x7d9a80` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x7d9a80` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x7d9a80` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x7d9a80` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x7d9a80` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x7d9a80` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x7d9a80` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x7d9a80` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x7d9a80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x7d9a80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x7d9a80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x7d9a80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x7d9a80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x7d9a80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x7d9a80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x7d9a80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x7d9a80` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x7d9a80` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x7d9a80` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x7d9a80` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x7d9a80` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x7d9a80` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4087 | `0x7d9a80` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(unique, 0x100003bd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4088 | `0x7d9a80` | **PTRADD** | `(unique, 0x10001375, 8)` | `(unique, 0x10000f15, 8), (unique, 0x100015dd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4089 | `0x7d9a80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001375, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4090 | `0x7d9a80` | **PTRSUB** | `(unique, 0x100014b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4091 | `0x7d9a84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4092 | `0x7d9a88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 4093 | `0x7d9a8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 4094 | `0x7d9a90` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point division |
| 4095 | `0x7d9a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4096 | `0x7d9a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4097 | `0x7d9a94` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x7d9a94` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x7d9a94` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x7d9a94` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x7d9a94` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x7d9a94` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x7d9a94` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x7d9a94` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x7d9a94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x7d9a94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x7d9a94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x7d9a94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x7d9a94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x7d9a94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x7d9a94` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x7d9a94` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x7d9a94` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x7d9a94` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x7d9a94` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x7d9a94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x7d9a94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x7d9a94` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4164 | `0x7d9a94` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4165 | `0x7d9a94` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(unique, 0x1000066d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4166 | `0x7d9a94` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0x1000069d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4167 | `0x7d9a94` | **PTRADD** | `(unique, 0x10001385, 8)` | `(unique, 0x10000f2d, 8), (unique, 0x100015e5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4168 | `0x7d9a94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001385, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4169 | `0x7d9a94` | **PTRADD** | `(unique, 0x10001395, 8)` | `(unique, 0x10000f45, 8), (unique, 0x100015ed, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4170 | `0x7d9a94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001395, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4171 | `0x7d9a98` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 4172 | `0x7d9a98` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x7d9a98` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x7d9a98` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x7d9a98` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x7d9a98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x7d9a98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x7d9a98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x7d9a98` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x7d9a98` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x7d9a98` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x7d9a98` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x7d9a98` | **COPY** | `(unique, 0x10001695, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4206 | `0x7d9a98` | **COPY** | `(unique, 0x100016c9, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4207 | `0x7d9aa4` | **INT_ADD** | `(unique, 0x100017a5, 8)` | `(unique, 0x1000179d, 8), (register, 0x40c8, 8)` | Integer addition |
| 4208 | `0x7d9aa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 4209 | `0x7d9aa4` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(const, 0x0, 8), (const, 0xdead60, 8)` | Pointer subtraction or struct field offset access |
| 4210 | `0x7d9aa4` | **CAST** | `(unique, 0x1000179d, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 4211 | `0x7d9aa4` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100017a5, 8)` | Type cast without changing bit representation |
| 4212 | `0x7d9ac0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 4213 | `0x7d9acc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 4214 | `0x7d9ad0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x3, 4)` | Integer addition |
| 4215 | `0x7d9ad8` | **INT_SEXT** | `(unique, 0x100015f5, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4216 | `0x7d9ad8` | **INT_SEXT** | `(unique, 0x100015fd, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4217 | `0x7d9ad8` | **INT_SEXT** | `(unique, 0x10001605, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4218 | `0x7d9ad8` | **INT_SEXT** | `(unique, 0x1000160d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4219 | `0x7d9ad8` | **INT_SEXT** | `(unique, 0x10001615, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4220 | `0x7d9adc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 4221 | `0x7d9ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4222 | `0x7d9ae0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x7d9ae0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x7d9ae0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x7d9ae0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x7d9ae0` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4254 | `0x7d9ae0` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(unique, 0x1000043d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4255 | `0x7d9ae0` | **PTRADD** | `(unique, 0x100013a5, 8)` | `(unique, 0x10000f5d, 8), (unique, 0x100015f5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4256 | `0x7d9ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4257 | `0x7d9ae4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4258 | `0x7d9ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016c9, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 4259 | `0x7d9aec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 4260 | `0x7d9af0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1, 4)` | Integer addition |
| 4261 | `0x7d9af4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x1, 4)` | Integer addition |
| 4262 | `0x7d9af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 4263 | `0x7d9af8` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4264 | `0x7d9af8` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x7d9af8` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x7d9af8` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x7d9af8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x7d9af8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x7d9af8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x7d9af8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x7d9af8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x7d9af8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x7d9af8` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 4296 | `0x7d9af8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000073d, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4297 | `0x7d9afc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4298 | `0x7d9afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 4299 | `0x7d9afc` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4300 | `0x7d9afc` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x7d9afc` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x7d9afc` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x7d9afc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x7d9afc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x7d9afc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x7d9afc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x7d9afc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x7d9afc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x7d9afc` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 4332 | `0x7d9afc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000745, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4333 | `0x7d9b00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 4334 | `0x7d9b04` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4335 | `0x7d9b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 4336 | `0x7d9b04` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4337 | `0x7d9b04` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x7d9b04` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x7d9b04` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x7d9b04` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x7d9b04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x7d9b04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x7d9b04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x7d9b04` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x7d9b04` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x7d9b04` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 4369 | `0x7d9b04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000074d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4370 | `0x7d9b08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 4371 | `0x7d9b0c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4372 | `0x7d9b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 4373 | `0x7d9b0c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x7d9b0c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x7d9b0c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x7d9b0c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x7d9b0c` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 4405 | `0x7d9b0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000755, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4406 | `0x7d9b10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x4, 4)` | Integer addition |
| 4407 | `0x7d9b14` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4408 | `0x7d9b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 4409 | `0x7d9b14` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x7d9b14` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x7d9b14` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x7d9b14` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x7d9b14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x7d9b14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x7d9b14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x7d9b14` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x7d9b14` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x7d9b14` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 4441 | `0x7d9b14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000075d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4442 | `0x7d9b18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x5, 4)` | Integer addition |
| 4443 | `0x7d9b20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4444 | `0x7d9b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 4445 | `0x7d9b20` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4446 | `0x7d9b20` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x7d9b20` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x7d9b20` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x7d9b20` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x7d9b20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x7d9b20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x7d9b20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x7d9b20` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x7d9b20` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x7d9b20` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 4478 | `0x7d9b20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000765, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4479 | `0x7d9b24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x4, 4)` | Integer addition |
| 4480 | `0x7d9b30` | **INT_ADD** | `(unique, 0x100017b5, 8)` | `(unique, 0x100017ad, 8), (register, 0x40c8, 8)` | Integer addition |
| 4481 | `0x7d9b30` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4482 | `0x7d9b30` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(const, 0x0, 8), (const, 0xdeaa90, 8)` | Pointer subtraction or struct field offset access |
| 4483 | `0x7d9b30` | **CAST** | `(unique, 0x100017ad, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 4484 | `0x7d9b30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100017b5, 8)` | Type cast without changing bit representation |
| 4485 | `0x7d9b34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10001695, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4486 | `0x7d9b3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4487 | `0x7d9b40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x6, 4)` | Integer addition |
| 4488 | `0x7d9b4c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 4489 | `0x7d9b54` | **INT_SEXT** | `(unique, 0x1000161d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4490 | `0x7d9b54` | **INT_SEXT** | `(unique, 0x10001625, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4491 | `0x7d9b54` | **INT_SEXT** | `(unique, 0x1000162d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4492 | `0x7d9b58` | **INT_SEXT** | `(unique, 0x10001635, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4493 | `0x7d9b58` | **INT_SEXT** | `(unique, 0x1000163d, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4494 | `0x7d9b58` | **INT_SEXT** | `(unique, 0x10001645, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4495 | `0x7d9b5c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 4496 | `0x7d9b60` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 4497 | `0x7d9b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4498 | `0x7d9b6c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x7d9b6c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x7d9b6c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(unique, 0x22f00, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x7d9b6c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(unique, 0x22f00, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x7d9b6c` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4532 | `0x7d9b6c` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0x100004bd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4533 | `0x7d9b6c` | **PTRADD** | `(unique, 0x100013b5, 8)` | `(unique, 0x10000f75, 8), (unique, 0x100015fd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4534 | `0x7d9b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013b5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4535 | `0x7d9b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000164d, 8), (const, 0xff, 1)` | Store value to memory address |
| 4536 | `0x7d9b70` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x7d9b70` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x7d9b70` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x7d9b70` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x7d9b70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x7d9b70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x7d9b70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x7d9b70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x7d9b70` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x7d9b70` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x7d9b70` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x7d9b70` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4570 | `0x7d9b70` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(unique, 0x1000050d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4571 | `0x7d9b70` | **PTRADD** | `(unique, 0x100013c5, 8)` | `(unique, 0x10000f8d, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4572 | `0x7d9b70` | **PTRSUB** | `(unique, 0x1000164d, 8)` | `(unique, 0x100013c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4573 | `0x7d9b70` | **PTRSUB** | `(unique, 0x10001655, 8)` | `(unique, 0x100013c5, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 4574 | `0x7d9b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001655, 8), (const, 0xff, 1)` | Store value to memory address |
| 4575 | `0x7d9b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 4576 | `0x7d9b74` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x7d9b74` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x7d9b74` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x7d9b74` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x7d9b74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x7d9b74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x7d9b74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x7d9b74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x7d9b74` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x7d9b74` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x7d9b74` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x7d9b74` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4610 | `0x7d9b74` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(unique, 0x1000058d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4611 | `0x7d9b74` | **PTRADD** | `(unique, 0x100013d5, 8)` | `(unique, 0x10000fa5, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4612 | `0x7d9b74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013d5, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 4613 | `0x7d9b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4614 | `0x7d9b78` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x7d9b78` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x7d9b78` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x7d9b78` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x7d9b78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x7d9b78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x7d9b78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x7d9b78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x7d9b78` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x7d9b78` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x7d9b78` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x7d9b78` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4648 | `0x7d9b78` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(unique, 0x1000060d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4649 | `0x7d9b78` | **PTRADD** | `(unique, 0x100013e5, 8)` | `(unique, 0x10000fbd, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4650 | `0x7d9b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013e5, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 4651 | `0x7d9b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000165d, 8), (const, 0xff, 1)` | Store value to memory address |
| 4652 | `0x7d9b7c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x7d9b7c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x7d9b7c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x7d9b7c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x7d9b7c` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4686 | `0x7d9b7c` | **PTRSUB** | `(unique, 0x10000fd5, 8)` | `(unique, 0x1000051d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4687 | `0x7d9b7c` | **PTRADD** | `(unique, 0x100013f5, 8)` | `(unique, 0x10000fd5, 8), (unique, 0x1000161d, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4688 | `0x7d9b7c` | **PTRSUB** | `(unique, 0x1000165d, 8)` | `(unique, 0x100013f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4689 | `0x7d9b7c` | **PTRSUB** | `(unique, 0x10001665, 8)` | `(unique, 0x100013f5, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 4690 | `0x7d9b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001665, 8), (const, 0xff, 1)` | Store value to memory address |
| 4691 | `0x7d9b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 4692 | `0x7d9b80` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x7d9b80` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x7d9b80` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x7d9b80` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x7d9b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x7d9b80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x7d9b80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x7d9b80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x7d9b80` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x7d9b80` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x7d9b80` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x7d9b80` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4726 | `0x7d9b80` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(unique, 0x1000059d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4727 | `0x7d9b80` | **PTRADD** | `(unique, 0x10001405, 8)` | `(unique, 0x10000fed, 8), (unique, 0x10001625, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4728 | `0x7d9b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001405, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 4729 | `0x7d9b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4730 | `0x7d9b84` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x7d9b84` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x7d9b84` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x7d9b84` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x7d9b84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x7d9b84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x7d9b84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x7d9b84` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x7d9b84` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x7d9b84` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x7d9b84` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x7d9b84` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4764 | `0x7d9b84` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(unique, 0x1000061d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4765 | `0x7d9b84` | **PTRADD** | `(unique, 0x10001415, 8)` | `(unique, 0x10001005, 8), (unique, 0x1000162d, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4766 | `0x7d9b84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001415, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 4767 | `0x7d9b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000166d, 8), (const, 0xff, 1)` | Store value to memory address |
| 4768 | `0x7d9b88` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x7d9b88` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x7d9b88` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x7d9b88` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x7d9b88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x7d9b88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x7d9b88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x7d9b88` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x7d9b88` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x7d9b88` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x7d9b88` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x7d9b88` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4802 | `0x7d9b88` | **PTRSUB** | `(unique, 0x1000101d, 8)` | `(unique, 0x1000052d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4803 | `0x7d9b88` | **PTRADD** | `(unique, 0x10001425, 8)` | `(unique, 0x1000101d, 8), (unique, 0x10001635, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4804 | `0x7d9b88` | **PTRSUB** | `(unique, 0x1000166d, 8)` | `(unique, 0x10001425, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4805 | `0x7d9b88` | **PTRSUB** | `(unique, 0x10001675, 8)` | `(unique, 0x10001425, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 4806 | `0x7d9b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001675, 8), (const, 0xff, 1)` | Store value to memory address |
| 4807 | `0x7d9b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 4808 | `0x7d9b8c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x7d9b8c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x7d9b8c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x7d9b8c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x7d9b8c` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4842 | `0x7d9b8c` | **PTRSUB** | `(unique, 0x10001035, 8)` | `(unique, 0x100005ad, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4843 | `0x7d9b8c` | **PTRADD** | `(unique, 0x10001435, 8)` | `(unique, 0x10001035, 8), (unique, 0x1000163d, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4844 | `0x7d9b8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001435, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 4845 | `0x7d9b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4846 | `0x7d9b90` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x7d9b90` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x7d9b90` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x7d9b90` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x7d9b90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x7d9b90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x7d9b90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x7d9b90` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x7d9b90` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x7d9b90` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x7d9b90` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x7d9b90` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4880 | `0x7d9b90` | **PTRSUB** | `(unique, 0x1000104d, 8)` | `(unique, 0x1000062d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4881 | `0x7d9b90` | **PTRADD** | `(unique, 0x10001445, 8)` | `(unique, 0x1000104d, 8), (unique, 0x10001645, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4882 | `0x7d9b90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001445, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 4883 | `0x7d9b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000167d, 8), (const, 0xff, 1)` | Store value to memory address |
| 4884 | `0x7d9b94` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x7d9b94` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x7d9b94` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x7d9b94` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x7d9b94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x7d9b94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x7d9b94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x7d9b94` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x7d9b94` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x7d9b94` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x7d9b94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x7d9b94` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4918 | `0x7d9b94` | **PTRSUB** | `(unique, 0x10001065, 8)` | `(unique, 0x1000053d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4919 | `0x7d9b94` | **PTRADD** | `(unique, 0x10001455, 8)` | `(unique, 0x10001065, 8), (unique, 0x10001605, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4920 | `0x7d9b94` | **PTRSUB** | `(unique, 0x1000167d, 8)` | `(unique, 0x10001455, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4921 | `0x7d9b94` | **PTRSUB** | `(unique, 0x10001685, 8)` | `(unique, 0x10001455, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 4922 | `0x7d9b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001685, 8), (const, 0xff, 1)` | Store value to memory address |
| 4923 | `0x7d9b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 4924 | `0x7d9b98` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x7d9b98` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x7d9b98` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x7d9b98` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x7d9b98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x7d9b98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x7d9b98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x7d9b98` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x7d9b98` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x7d9b98` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x7d9b98` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x7d9b98` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4958 | `0x7d9b98` | **PTRSUB** | `(unique, 0x1000107d, 8)` | `(unique, 0x100005bd, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4959 | `0x7d9b98` | **PTRADD** | `(unique, 0x10001465, 8)` | `(unique, 0x1000107d, 8), (unique, 0x1000160d, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4960 | `0x7d9b98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001465, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 4961 | `0x7d9b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4962 | `0x7d9b9c` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x7d9b9c` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x7d9b9c` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4968 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4970 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4971 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4972 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4975 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4976 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4977 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4978 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4979 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4980 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4981 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4982 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4983 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4984 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4985 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x7d9b9c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x7d9b9c` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4996 | `0x7d9b9c` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(unique, 0x1000063d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 4997 | `0x7d9b9c` | **PTRADD** | `(unique, 0x10001475, 8)` | `(unique, 0x10001095, 8), (unique, 0x10001615, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4998 | `0x7d9b9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001475, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 4999 | `0x7d9ba0` | **INT_ADD** | `(unique, 0x100017c5, 8)` | `(unique, 0x100017bd, 8), (register, 0x40c8, 8)` | Integer addition |
| 5000 | `0x7d9ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 5001 | `0x7d9ba0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x7d9ba0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x7d9ba0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5023 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5025 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5026 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5027 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5028 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5029 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5030 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5031 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x7d9ba0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x7d9ba0` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(const, 0x0, 8), (const, 0xdeaa90, 8)` | Pointer subtraction or struct field offset access |
| 5035 | `0x7d9ba0` | **CAST** | `(unique, 0x100017bd, 8)` | `(unique, 0x100002e5, 8)` | Type cast without changing bit representation |
| 5036 | `0x7d9ba0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100017c5, 8)` | Type cast without changing bit representation |
| 5037 | `0x7d9ba4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5038 | `0x7d9ba4` | **CBRANCH** | `` | `(ram, 0x7d9c48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5039 | `0x7d9bbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5040 | `0x7d9bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xdea718, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5041 | `0x7d9bc0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100016d9, 4)` | Integer subtraction |
| 5042 | `0x7d9bc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 5043 | `0x7d9bc4` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x7d9bc4` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x7d9bc4` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5062 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5064 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5067 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x7d9bc4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x7d9bc4` | **COPY** | `(unique, 0x10001711, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 5077 | `0x7d9bc8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 5078 | `0x7d9bcc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 5079 | `0x7d9bd0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 5080 | `0x7d9bd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 5081 | `0x7d9bdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5082 | `0x7d9be4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5083 | `0x7d9bec` | **INT_ADD** | `(unique, 0x100017d5, 8)` | `(unique, 0x100017cd, 8), (register, 0x40c8, 8)` | Integer addition |
| 5084 | `0x7d9bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 5085 | `0x7d9bec` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x7d9bec` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x7d9bec` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x7d9bec` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x7d9bec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x7d9bec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x7d9bec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5092 | `0x7d9bec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5095 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5096 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5098 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5104 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5106 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5114 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5115 | `0x7d9bec` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5116 | `0x7d9bec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5117 | `0x7d9bec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5118 | `0x7d9bec` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(const, 0x0, 8), (const, 0xdea7c0, 8)` | Pointer subtraction or struct field offset access |
| 5119 | `0x7d9bec` | **COPY** | `(unique, 0x1000168d, 4)` | `(ram, 0x98ebcc, 4)` | Direct copy/assignment of a value |
| 5120 | `0x7d9bec` | **COPY** | `(unique, 0x10001691, 4)` | `(ram, 0x98ebd0, 4)` | Direct copy/assignment of a value |
| 5121 | `0x7d9bec` | **CAST** | `(unique, 0x100017cd, 8)` | `(unique, 0x100002d5, 8)` | Type cast without changing bit representation |
| 5122 | `0x7d9bec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100017d5, 8)` | Type cast without changing bit representation |
| 5123 | `0x7d9bf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5124 | `0x7d9bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001711, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5125 | `0x7d9c10` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100016dd, 4)` | Integer subtraction |
| 5126 | `0x7d9c14` | **INT_ADD** | `(unique, 0x100017e5, 8)` | `(unique, 0x100017dd, 8), (register, 0x40c8, 8)` | Integer addition |
| 5127 | `0x7d9c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 5128 | `0x7d9c14` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x7d9c14` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x7d9c14` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x7d9c14` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5132 | `0x7d9c14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5133 | `0x7d9c14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5134 | `0x7d9c14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5135 | `0x7d9c14` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5137 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5141 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5142 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5143 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5144 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5145 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5146 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5147 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5148 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5149 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5150 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5151 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5152 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5153 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5154 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5155 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5156 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5157 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5158 | `0x7d9c14` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5159 | `0x7d9c14` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5160 | `0x7d9c14` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5161 | `0x7d9c14` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(const, 0x0, 8), (const, 0xdeaa90, 8)` | Pointer subtraction or struct field offset access |
| 5162 | `0x7d9c14` | **CAST** | `(unique, 0x100017dd, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 5163 | `0x7d9c14` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100017e5, 8)` | Type cast without changing bit representation |
| 5164 | `0x7d9c18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 5165 | `0x7d9c18` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5166 | `0x7d9c18` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5167 | `0x7d9c18` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5168 | `0x7d9c18` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5169 | `0x7d9c18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5170 | `0x7d9c18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5171 | `0x7d9c18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5172 | `0x7d9c18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5173 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5174 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5175 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5176 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5177 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5178 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5179 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5180 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5181 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5182 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5183 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5184 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5185 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5186 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5187 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5188 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5189 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5190 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5191 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5192 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5193 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5194 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5195 | `0x7d9c18` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5196 | `0x7d9c18` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5197 | `0x7d9c18` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5198 | `0x7d9c1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 5199 | `0x7d9c20` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10001691, 4), (unique, 0x1000168d, 4)` | Integer subtraction |
| 5200 | `0x7d9c24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 5201 | `0x7d9c28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 5202 | `0x7d9c2c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 5203 | `0x7d9c30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5204 | `0x7d9c34` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5205 | `0x7d9c3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000168d, 4), (register, 0x4040, 4)` | Integer addition |
| 5206 | `0x7d9c44` | **INT_ADD** | `(unique, 0x100017f5, 8)` | `(unique, 0x100017ed, 8), (register, 0x40c8, 8)` | Integer addition |
| 5207 | `0x7d9c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 5208 | `0x7d9c44` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5209 | `0x7d9c44` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5210 | `0x7d9c44` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5211 | `0x7d9c44` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5212 | `0x7d9c44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5213 | `0x7d9c44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5214 | `0x7d9c44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5215 | `0x7d9c44` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5216 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5217 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5218 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5219 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5220 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5221 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5222 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5223 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5224 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5225 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5226 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5227 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5228 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5229 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5230 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5231 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5232 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5233 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5234 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5235 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5236 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5238 | `0x7d9c44` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5239 | `0x7d9c44` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5240 | `0x7d9c44` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5241 | `0x7d9c44` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(const, 0x0, 8), (const, 0xdead60, 8)` | Pointer subtraction or struct field offset access |
| 5242 | `0x7d9c44` | **CAST** | `(unique, 0x100017ed, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 5243 | `0x7d9c44` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100017f5, 8)` | Type cast without changing bit representation |
| 5244 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5245 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5246 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5247 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5248 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5249 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5250 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5251 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5252 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5253 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5254 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5255 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5256 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5257 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5258 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5259 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5260 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5261 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5262 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5263 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5264 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5265 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5266 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5267 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5268 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (ram, 0xdea6be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5269 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5270 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5271 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5272 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5273 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5274 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5275 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5276 | `0x7d9c48` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5277 | `0x7d9c54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer addition |
| 5278 | `0x7d9c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2d0, 8)` | Integer inequality comparison (!=) |
| 5279 | `0x7d9c5c` | **CBRANCH** | `` | `(ram, 0x7d9848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5280 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5281 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5282 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5283 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5284 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5285 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5286 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5287 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5288 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5289 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5290 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5291 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5292 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5293 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5294 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5295 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5296 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5297 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5298 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5299 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5300 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5301 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5302 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5303 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5304 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (ram, 0xdea6be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5305 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5306 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5307 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5308 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5309 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5310 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5311 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(unique, 0x22f00, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5312 | `0x7d9c60` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5313 | `0x7d9c70` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8)` | Direct function call |
| 5314 | `0x7d9c70` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5315 | `0x7d9c70` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5316 | `0x7d9c70` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5317 | `0x7d9c70` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5318 | `0x7d9c70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5319 | `0x7d9c70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5320 | `0x7d9c70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5321 | `0x7d9c70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5322 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5323 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5324 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5325 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5326 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5327 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5328 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5329 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5330 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5331 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5332 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5333 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5334 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5335 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5336 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5337 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5338 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5339 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5340 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5341 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5342 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5343 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5344 | `0x7d9c70` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5345 | `0x7d9c70` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5346 | `0x7d9c70` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5347 | `0x7d9c80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5348 | `0x7d9c80` | **CBRANCH** | `` | `(ram, 0x7d9cac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5349 | `0x7d9ca8` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000375, 8), (ram, 0...` | Direct function call |
| 5350 | `0x7d9ca8` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5351 | `0x7d9ca8` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5352 | `0x7d9ca8` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5353 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5354 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5355 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5356 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5357 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5358 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5359 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5360 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5361 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5362 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5363 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5364 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5365 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5366 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5367 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5368 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5369 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5370 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5371 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5372 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5373 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5374 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5375 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5376 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5377 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5378 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5379 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5380 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5381 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5382 | `0x7d9ca8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5383 | `0x7d9ca8` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 5384 | `0x7d9ca8` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 5385 | `0x7d9ca8` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 5386 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (ram, 0x98ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5387 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (ram, 0x98ebcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5388 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (ram, 0x98ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5389 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5390 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5391 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5392 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5393 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5394 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (ram, 0xdea540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5395 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (ram, 0xdea5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5396 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (ram, 0xdea5d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5397 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (ram, 0xdea5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5398 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (ram, 0xdea5e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5399 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (ram, 0xdea5ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5400 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (ram, 0xdea5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5401 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (ram, 0xdea5f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5402 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (ram, 0xdea604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5403 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (ram, 0xdea608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5404 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (ram, 0xdea60c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5405 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (ram, 0xdea614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5406 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (ram, 0xdea620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5407 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (ram, 0xdea624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5408 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (ram, 0xdea628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5409 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (ram, 0xdea630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5410 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (ram, 0xdea6be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5411 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (ram, 0xdea6c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5412 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (ram, 0xdea6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5413 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (ram, 0xdea6cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5414 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (ram, 0xdea6d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5415 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (ram, 0xdea6d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5416 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5417 | `0x7d9cac` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5418 | `0x7d9cbc` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5419 | `0x7d9cc0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 5420 | `0x7d9cc0` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5421 | `0x7d9cc0` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5422 | `0x7d9cc0` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5423 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5424 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5425 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5426 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5427 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5428 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5429 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5430 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5431 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5432 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5433 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5434 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5435 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5436 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5437 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5438 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5439 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5440 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5441 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5442 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5443 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5444 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5445 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5446 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5447 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5448 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5449 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5450 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5451 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5452 | `0x7d9cc0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5453 | `0x7d9ccc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 5454 | `0x7d9ccc` | **INDIRECT** | `(ram, 0x98ebc8, 4)` | `(ram, 0x98ebc8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5455 | `0x7d9ccc` | **INDIRECT** | `(ram, 0x98ebcc, 4)` | `(ram, 0x98ebcc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5456 | `0x7d9ccc` | **INDIRECT** | `(ram, 0x98ebd0, 4)` | `(ram, 0x98ebd0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5457 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5458 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5459 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5460 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5461 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5462 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea540, 4)` | `(ram, 0xdea540, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5463 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea5cc, 8)` | `(ram, 0xdea5cc, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5464 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea5d4, 4)` | `(ram, 0xdea5d4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5465 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea5dc, 4)` | `(ram, 0xdea5dc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5466 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea5e8, 4)` | `(ram, 0xdea5e8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5467 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea5ec, 4)` | `(ram, 0xdea5ec, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5468 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea5f0, 4)` | `(ram, 0xdea5f0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5469 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea5f8, 4)` | `(ram, 0xdea5f8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5470 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea604, 4)` | `(ram, 0xdea604, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5471 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea608, 4)` | `(ram, 0xdea608, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5472 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea60c, 4)` | `(ram, 0xdea60c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5473 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea614, 4)` | `(ram, 0xdea614, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5474 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea620, 4)` | `(ram, 0xdea620, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5475 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea624, 4)` | `(ram, 0xdea624, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5476 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea628, 4)` | `(ram, 0xdea628, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5477 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea630, 4)` | `(ram, 0xdea630, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5478 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea6be, 1)` | `(ram, 0xdea6be, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5479 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea6c4, 4)` | `(ram, 0xdea6c4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5480 | `0x7d9ccc` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CPostEffects_HeatHazeFX_0x7d9284_2.md)