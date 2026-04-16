# Function: `Radiosity`

> **Qualified Name:** `CPostEffects::Radiosity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d8548` |
| **Signature** | `void Radiosity(Int32 intensityLimit, Int32 filterPasses, Int32 renderPasses, Int32 intensity)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 366 |
| **Body Range** | `0x7d8548` .. `0x7d8aff` |

## Function Metadata

**Comment:**

PostEffects.cpp:4953
DWARF DIE: 125fdfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d8548
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void Radiosity(Int32 intensityLimit, Int32 filterPasses, Int32 renderPasses, Int32 intensity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uchar | uchar
 * TYPE: long | long
 * TYPE: RwRaster * | RwRaster
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: RwCamera * | RwCamera
 */

/* PostEffects.cpp:4953
   DWARF DIE: 125fdfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::Radiosity
               (Int32 intensityLimit,Int32 filterPasses,Int32 renderPasses,Int32 intensity)

{
  int iVar1;
  uchar uVar2;
  RwCamera *pRVar3;
  RwRaster *pRVar4;
  void *value;
  uchar uVar5;
  long lVar6;
  RwInt32 RVar7;
  RwIm2DVertex *pRVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  
  iVar10 = m_RadiosityPixelsY;
  iVar9 = m_RadiosityPixelsX;
                    /* Unresolved local var: Int32 finalSizeX@[???]
                       Unresolved local var: Int32 downsampleSizeX@[???]
                       Unresolved local var: Int32 finalSizeY@[???]
                       Unresolved local var: Int32 downsampleSizeY@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: Int32 downsampleSizeLastX@[???]
                       Unresolved local var: float u@[???]
                       Unresolved local var: float v@[???]
                       Unresolved local var: Int32 downsampleSizeLastY@[???]
                       Unresolved local var: Int32 quadPosX@[???]
                       Unresolved local var: Int32 quadPosY@[???]
                       Unresolved local var: Int32 quadSizeX@[???]
                       Unresolved local var: Int32 quadSizeY@[???] */
  uVar5 = (uchar)intensity;
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRasterFrontBuffer);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  TempVertexBuffer.m_2d[0].s = 0.0;
  TempVertexBuffer.m_2d[0].t = 0.0;
  TempVertexBuffer.m_2d[0].x = 0.0;
  TempVertexBuffer.m_2d[0].y = 0.0;
  TempVertexBuffer.m_2d[0].z = 0.0;
  TempVertexBuffer.m_2d[0].rhw = 1.0 / (Scene.camera)->nearPlane;
  TempVertexBuffer.m_2d[1].s = 1.0;
  TempVertexBuffer.m_2d[1].t = 1.0;
  RVar7 = iVar10;
  iVar1 = iVar9;
  if (m_bRadiosityStripCopyMode != false) {
    RVar7 = RsGlobal.screenHeight;
    iVar1 = RsGlobal.screenWidth;
  }
  TempVertexBuffer.m_2d[1].x = (float)iVar1;
  TempVertexBuffer.m_2d[1].y = (float)RVar7;
  TempVertexBuffer.m_2d[1].z = 0.0;
  TempVertexBuffer.m_2d[1].rhw = 1.0 / (Scene.camera)->nearPlane;
  TempBufferVerticesStored = 0;
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  if (0 < filterPasses) {
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
    pRVar4 = pRasterFrontBuffer;
    pRVar3 = Scene.camera;
    iVar1 = filterPasses * 2;
    fVar11 = (float)m_RadiosityFilterUCorrection;
    fVar12 = (float)m_RadiosityFilterVCorrection;
    pRVar8 = TempVertexBuffer.m_2d + (long)TempBufferVerticesStored + 1;
    do {
      iVar13 = pRVar4->width;
      iVar14 = pRVar4->height;
      *(undefined8 *)(pRVar8 + -1) = 0;
      *(undefined4 *)((long)(pRVar8 + -1) + 8) = 0;
      *(float *)((long)(pRVar8 + -1) + 0x14) = fVar11 / (float)iVar13;
      *(float *)((long)(pRVar8 + -1) + 0x18) = fVar12 / (float)iVar14;
      iVar13 = iVar9;
      if (iVar9 < 0) {
        iVar13 = iVar9 + 1;
      }
      fVar15 = (float)iVar9;
      *(float *)((long)(pRVar8 + -1) + 0xc) = 1.0 / pRVar3->nearPlane;
      iVar9 = iVar13 >> 1;
      iVar13 = iVar10;
      if (iVar10 < 0) {
        iVar13 = iVar10 + 1;
      }
      iVar14 = pRVar4->width;
      iVar17 = pRVar4->height;
      fVar16 = (float)iVar10;
      iVar10 = iVar13 >> 1;
      pRVar8->x = (float)(iVar9 + 1);
      pRVar8->y = (float)(iVar10 + 1);
      pRVar8->z = 0.0;
      pRVar8->s = fVar15 / (float)iVar14;
      pRVar8->t = fVar16 / (float)iVar17;
      fVar15 = pRVar3->nearPlane;
      filterPasses = filterPasses + -1;
      *(undefined4 *)((long)(pRVar8 + -1) + 0x10) = 0xffffffff;
      pRVar8->r = 0xff;
      pRVar8->g = 0xff;
      pRVar8->b = 0xff;
      pRVar8->a = 0xff;
      pRVar8->rhw = 1.0 / fVar15;
      pRVar8 = pRVar8 + 2;
    } while (filterPasses != 0);
    TempBufferVerticesStored = iVar1 + TempBufferVerticesStored;
  }
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  pRVar3 = Scene.camera;
  lVar6 = (long)TempBufferVerticesStored;
  TempVertexBuffer.m_2d[lVar6].x = 0.0;
  TempVertexBuffer.m_2d[lVar6].y = 0.0;
  TempVertexBuffer.m_2d[lVar6].z = 0.0;
  TempVertexBuffer.m_2d[lVar6].rhw = 1.0 / pRVar3->nearPlane;
  iVar1 = TempBufferVerticesStored + 1;
  TempVertexBuffer.m_2d[iVar1].x = (float)(iVar9 + 1);
  TempVertexBuffer.m_2d[iVar1].y = (float)(iVar10 + 1);
  TempVertexBuffer.m_2d[iVar1].z = 0.0;
  iVar13 = TempBufferVerticesStored + 2;
  TempVertexBuffer.m_2d[iVar1].rhw = 1.0 / pRVar3->nearPlane;
  uVar2 = (uchar)intensityLimit;
  TempVertexBuffer.m_2d[lVar6].r = uVar2;
  TempVertexBuffer.m_2d[lVar6].g = uVar2;
  TempVertexBuffer.m_2d[lVar6].b = uVar2;
  TempVertexBuffer.m_2d[lVar6].a = 0x80;
  TempVertexBuffer.m_2d[iVar1].r = uVar2;
  TempVertexBuffer.m_2d[iVar1].g = uVar2;
  TempVertexBuffer.m_2d[iVar1].b = uVar2;
  TempVertexBuffer.m_2d[iVar1].a = 0x80;
  if (0 < renderPasses) {
    if (0 < TempBufferVerticesStored) {
      TempBufferVerticesStored = iVar13;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,TempVertexBuffer.m_2d,iVar13);
    }
    TempBufferVerticesStored = 0;
    if (m_bRadiosityLinearFilter == false) {
      value = (void *)0x3;
    }
    else {
      value = (void *)0x2;
    }
    RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,value);
    pRVar4 = pRasterFrontBuffer;
    pRVar3 = Scene.camera;
    if (m_bRadiosityStripCopyMode == false) {
      iVar1 = renderPasses * 2;
      fVar11 = (float)RsGlobal.screenWidth;
      fVar12 = (float)RsGlobal.screenHeight;
      uVar2 = -(m_bRadiosityDebug != false);
      if (m_bRadiosityDebug != false) {
        uVar5 = 0xff;
      }
      pRVar8 = TempVertexBuffer.m_2d + TempBufferVerticesStored;
      do {
        pRVar8->s = 0.0;
        pRVar8->t = 0.0;
        pRVar8->x = 0.0;
        pRVar8->y = 0.0;
        pRVar8->z = 0.0;
        renderPasses = renderPasses + -1;
        pRVar8->rhw = 1.0 / pRVar3->nearPlane;
        iVar13 = pRVar4->width;
        iVar14 = pRVar4->height;
        pRVar8[1].x = fVar11;
        pRVar8[1].y = fVar12;
        pRVar8[1].z = 0.0;
        pRVar8[1].s = (float)iVar9 / (float)iVar13;
        pRVar8[1].t = (float)iVar10 / (float)iVar14;
        fVar15 = pRVar3->nearPlane;
        pRVar8->r = uVar2;
        pRVar8->g = uVar2;
        pRVar8->b = uVar2;
        pRVar8->a = uVar5;
        pRVar8[1].r = uVar2;
        pRVar8[1].g = uVar2;
        pRVar8[1].b = uVar2;
        pRVar8[1].a = uVar5;
        pRVar8[1].rhw = 1.0 / fVar15;
        pRVar8 = pRVar8 + 2;
      } while (renderPasses != 0);
      iVar13 = iVar1 + TempBufferVerticesStored;
    }
    else {
      iVar1 = renderPasses * 2;
      fVar11 = (float)RsGlobal.screenWidth;
      fVar12 = (float)RsGlobal.screenHeight;
      pRVar8 = TempVertexBuffer.m_2d + (long)TempBufferVerticesStored + 1;
      do {
        *(undefined8 *)((long)(pRVar8 + -1) + 0x14) = 0;
        *(undefined8 *)(pRVar8 + -1) = 0;
        *(undefined4 *)((long)(pRVar8 + -1) + 8) = 0;
        renderPasses = renderPasses + -1;
        *(float *)((long)(pRVar8 + -1) + 0xc) = 1.0 / pRVar3->nearPlane;
        iVar13 = pRVar4->width;
        iVar14 = pRVar4->height;
        pRVar8->x = fVar11;
        pRVar8->y = fVar12;
        pRVar8->z = 0.0;
        pRVar8->s = (float)iVar9 / (float)iVar13;
        pRVar8->t = (float)iVar10 / (float)iVar14;
        fVar15 = pRVar3->nearPlane;
        *(undefined2 *)((long)(pRVar8 + -1) + 0x10) = 0;
        *(undefined1 *)((long)(pRVar8 + -1) + 0x12) = 0;
        *(uchar *)((long)(pRVar8 + -1) + 0x13) = uVar5;
        pRVar8->r = '\0';
        pRVar8->g = '\0';
        pRVar8->b = '\0';
        pRVar8->a = uVar5;
        pRVar8->rhw = 1.0 / fVar15;
        pRVar8 = pRVar8 + 2;
      } while (renderPasses != 0);
      iVar13 = iVar1 + TempBufferVerticesStored;
    }
  }
  TempBufferVerticesStored = iVar13;
  if (2 < TempBufferVerticesStored) {
    RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,TempVertexBuffer.m_2d,TempBufferVerticesStored);
  }
  TempBufferVerticesStored = 0;
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d8548` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7d8548` | **COPY** | `(unique, 0x10000ad7, 4)` | `(ram, 0xdea6f0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7d8548` | **COPY** | `(unique, 0x10000adb, 4)` | `(ram, 0xdea6f4, 4)` | Direct copy/assignment of a value |
| 3 | `0x7d8598` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8)` | Direct function call |
| 4 | `0x7d8598` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d8598` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d8598` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d8598` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d8598` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d8598` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d8598` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d8598` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d8598` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d8598` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d8598` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d8598` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d8598` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d8598` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d8598` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d8598` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d8598` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d8598` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d8598` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d8598` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d8598` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d85a4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 26 | `0x7d85a4` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d85a4` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d85a4` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d85a4` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d85a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d85a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d85a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d85a4` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d85a4` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d85a4` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d85a4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d85a4` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d85a4` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d85a4` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d85a4` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d85a4` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d85a4` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d85a4` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d85a4` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d85a4` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d85a4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d85b0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 48 | `0x7d85b0` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d85b0` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d85b0` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d85b0` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d85b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d85b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d85b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d85b0` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d85b0` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d85b0` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d85b0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d85b0` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d85b0` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d85b0` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d85b0` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d85b0` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d85b0` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d85b0` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d85b0` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d85b0` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d85b0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d85bc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 70 | `0x7d85bc` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d85bc` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d85bc` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d85bc` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d85bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d85bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d85bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d85bc` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d85bc` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d85bc` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d85bc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d85bc` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d85bc` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d85bc` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d85bc` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d85bc` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d85bc` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d85bc` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d85bc` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d85bc` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d85bc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d85d0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8)` | Direct function call |
| 92 | `0x7d85d0` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d85d0` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d85d0` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d85d0` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d85d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d85d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d85d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7d85d0` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7d85d0` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d85d0` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d85d0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d85d0` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d85d0` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d85d0` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d85d0` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d85d0` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d85d0` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d85d0` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d85d0` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d85d0` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d85d0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d85dc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 114 | `0x7d85dc` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d85dc` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d85dc` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d85dc` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d85dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d85dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d85dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d85dc` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d85dc` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7d85dc` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d85dc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d85dc` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d85dc` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d85dc` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d85dc` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d85dc` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d85dc` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d85dc` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d85dc` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d85dc` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d85dc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d85e8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 136 | `0x7d85e8` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d85e8` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d85e8` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d85e8` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d85e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d85e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7d85e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d85e8` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d85e8` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7d85e8` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d85e8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d85e8` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d85e8` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d85e8` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d85e8` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d85e8` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d85e8` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d85e8` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d85e8` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d85e8` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d85e8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7d85f4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 158 | `0x7d85f4` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7d85f4` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7d85f4` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7d85f4` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7d85f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d85f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d85f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7d85f4` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7d85f4` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7d85f4` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7d85f4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7d85f4` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7d85f4` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7d85f4` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7d85f4` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7d85f4` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7d85f4` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7d85f4` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7d85f4` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7d85f4` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7d85f4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7d8620` | **PIECE** | `(ram, 0xe1070c, 8)` | `(ram, 0xe10710, 4), (ram, 0xe1070c, 4)` | Concatenate two values into a larger one |
| 180 | `0x7d8620` | **COPY** | `(ram, 0xe1070c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x7d8620` | **COPY** | `(ram, 0xe10710, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x7d8638` | **COPY** | `(ram, 0xe106f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x7d863c` | **PIECE** | `(ram, 0xe106fc, 8)` | `(ram, 0xe10700, 4), (ram, 0xe106fc, 4)` | Concatenate two values into a larger one |
| 184 | `0x7d863c` | **COPY** | `(ram, 0xe106fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 185 | `0x7d863c` | **COPY** | `(ram, 0xe10700, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 186 | `0x7d8640` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x7d8640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7d8658` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 189 | `0x7d8668` | **PIECE** | `(ram, 0xe10728, 8)` | `(ram, 0xe1072c, 4), (ram, 0xe10728, 4)` | Concatenate two values into a larger one |
| 190 | `0x7d8668` | **COPY** | `(ram, 0xe10728, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 191 | `0x7d8668` | **COPY** | `(ram, 0xe1072c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 192 | `0x7d866c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x98ebe7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 193 | `0x7d866c` | **CBRANCH** | `` | `(ram, 0x7d8694, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7d866c` | **COPY** | `(unique, 0x10000afb, 4)` | `(unique, 0x10000adb, 4)` | Direct copy/assignment of a value |
| 195 | `0x7d866c` | **COPY** | `(unique, 0x10000b07, 4)` | `(unique, 0x10000ad7, 4)` | Direct copy/assignment of a value |
| 196 | `0x7d8688` | **INT2FLOAT** | `(ram, 0xe10714, 4)` | `(unique, 0x100000ff, 4)` | P-code operation |
| 197 | `0x7d8690` | **BRANCH** | `` | `(ram, 0x7d86a8, 1)` | Unconditional jump to target address |
| 198 | `0x7d8690` | **COPY** | `(unique, 0x10000af7, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 199 | `0x7d8690` | **COPY** | `(unique, 0x10000b03, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 200 | `0x7d86a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 201 | `0x7d86a8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000af7, 4), (unique, 0x10000afb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7d86a8` | **MULTIEQUAL** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000b03, 4), (unique, 0x10000b07, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7d86c0` | **COPY** | `(ram, 0xe1071c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x7d86c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x7d86c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7d86d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 207 | `0x7d86e0` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 208 | `0x7d86e4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 209 | `0x7d86e4` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7d86e4` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7d86e4` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7d86e4` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7d86e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d86e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7d86e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d86e4` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7d86e4` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7d86e4` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7d86e4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7d86e4` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7d86e4` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7d86e4` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(register, 0x5000, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7d86e4` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7d86e4` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7d86e4` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(register, 0x5000, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7d86e4` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7d86e4` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(register, 0x5000, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7d86e4` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7d86e4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7d86ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 231 | `0x7d86ec` | **CBRANCH** | `` | `(ram, 0x7d87f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7d86f8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 233 | `0x7d86f8` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d86f8` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d86f8` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7d86f8` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7d86f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7d86f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7d86f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7d86f8` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7d86f8` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7d86f8` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d86f8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7d86f8` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7d86f8` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7d86f8` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7d86f8` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7d86f8` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7d86f8` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7d86f8` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d86f8` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7d86f8` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7d86f8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7d86f8` | **COPY** | `(unique, 0x10000abf, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 255 | `0x7d86f8` | **COPY** | `(unique, 0x10000adf, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 256 | `0x7d8714` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer multiplication |
| 257 | `0x7d8720` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 258 | `0x7d873c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x98ebf8, 4)` | P-code operation |
| 259 | `0x7d8740` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0x98ebfc, 4)` | P-code operation |
| 260 | `0x7d8744` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7d8744` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000223, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7d8744` | **INT_ADD** | `(unique, 0x10000684, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 263 | `0x7d8744` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000047b, 8), (unique, 0x10000684, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x7d874c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 265 | `0x7d874c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 266 | `0x7d874c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7d874c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000ad7, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7d874c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000adb, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7d874c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4008, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (ram, 0x98ebe6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (ram, 0x98ebe7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (ram, 0x98ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (ram, 0x98ebfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (ram, 0xdea6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (ram, 0xdea6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (ram, 0xdea6f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (ram, 0xe106f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (ram, 0xe106fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (ram, 0xe10704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (ram, 0xe1070c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (ram, 0xe10714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (ram, 0xe10718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (ram, 0xe1071c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (ram, 0xe10720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7d874c` | **MULTIEQUAL** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (ram, 0xe10728, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7d874c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000adf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7d874c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000adf, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7d8750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b1b, 8), (const, 0x0, 8)` | Store value to memory address |
| 293 | `0x7d8750` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7d8750` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7d8750` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7d8750` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7d8750` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7d8750` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7d8750` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7d8750` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7d8750` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7d8750` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7d8750` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d8750` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7d8750` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7d8750` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7d8750` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7d8750` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7d8750` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7d8750` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7d8750` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7d8750` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7d8750` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x7d8750` | **CAST** | `(unique, 0x10000b1b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 315 | `0x7d8754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2b, 8), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x7d8754` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7d8754` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7d8754` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7d8754` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7d8754` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7d8754` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7d8754` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7d8754` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7d8754` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7d8754` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7d8754` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7d8754` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7d8754` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7d8754` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7d8754` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7d8754` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7d8754` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7d8754` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7d8754` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7d8754` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7d8754` | **PTRADD** | `(unique, 0x10000797, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x7d8754` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b23, 8), (const, 0x8, 8)` | Integer addition |
| 338 | `0x7d8754` | **CAST** | `(unique, 0x10000b23, 8)` | `(unique, 0x10000797, 8)` | Type cast without changing bit representation |
| 339 | `0x7d8754` | **CAST** | `(unique, 0x10000b2b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 340 | `0x7d8758` | **INT_SLESS** | `(register, 0x107, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 341 | `0x7d875c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 342 | `0x7d8760` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 343 | `0x7d8764` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 344 | `0x7d8768` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 345 | `0x7d876c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b3b, 8), (register, 0x5040, 4)` | Store value to memory address |
| 346 | `0x7d876c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b4b, 8), (register, 0x5060, 4)` | Store value to memory address |
| 347 | `0x7d876c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7d876c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7d876c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7d876c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7d876c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7d876c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7d876c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7d876c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7d876c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7d876c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7d876c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7d876c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7d876c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7d876c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7d876c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7d876c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7d876c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7d876c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7d876c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7d876c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7d876c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7d876c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7d876c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7d876c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7d876c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7d876c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7d876c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7d876c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7d876c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7d876c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7d876c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7d876c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7d876c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7d876c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7d876c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7d876c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7d876c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7d876c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7d876c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7d876c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7d876c` | **PTRADD** | `(unique, 0x100007af, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x7d876c` | **PTRADD** | `(unique, 0x100007bf, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x7d876c` | **INT_ADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000b33, 8), (const, 0x14, 8)` | Integer addition |
| 390 | `0x7d876c` | **INT_ADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000b43, 8), (const, 0x18, 8)` | Integer addition |
| 391 | `0x7d876c` | **CAST** | `(unique, 0x10000b33, 8)` | `(unique, 0x100007af, 8)` | Type cast without changing bit representation |
| 392 | `0x7d876c` | **CAST** | `(unique, 0x10000b3b, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 393 | `0x7d876c` | **CAST** | `(unique, 0x10000b43, 8)` | `(unique, 0x100007bf, 8)` | Type cast without changing bit representation |
| 394 | `0x7d876c` | **CAST** | `(unique, 0x10000b4b, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 395 | `0x7d8770` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x7d8770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000abf, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7d8774` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 398 | `0x7d8774` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 399 | `0x7d8774` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000af3, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7d8774` | **COPY** | `(unique, 0x10000af3, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 401 | `0x7d8778` | **INT_SLESS** | `(register, 0x107, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 402 | `0x7d877c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x40d0, 4)` | P-code operation |
| 403 | `0x7d8780` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 404 | `0x7d8784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b5b, 8), (register, 0x5040, 4)` | Store value to memory address |
| 405 | `0x7d8784` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7d8784` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7d8784` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7d8784` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7d8784` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7d8784` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7d8784` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7d8784` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7d8784` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7d8784` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7d8784` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7d8784` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7d8784` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7d8784` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7d8784` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7d8784` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7d8784` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7d8784` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7d8784` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7d8784` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7d8784` | **PTRADD** | `(unique, 0x100007cf, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x7d8784` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b53, 8), (const, 0xc, 8)` | Integer addition |
| 427 | `0x7d8784` | **CAST** | `(unique, 0x10000b53, 8)` | `(unique, 0x100007cf, 8)` | Type cast without changing bit representation |
| 428 | `0x7d8784` | **CAST** | `(unique, 0x10000b5b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 429 | `0x7d8788` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 430 | `0x7d878c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 431 | `0x7d878c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 432 | `0x7d878c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000aef, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7d878c` | **COPY** | `(unique, 0x10000aef, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 434 | `0x7d8790` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 435 | `0x7d8790` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 436 | `0x7d8790` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000adf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7d8790` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000adf, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7d8794` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 439 | `0x7d8798` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 440 | `0x7d879c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x26500, 4), (const, 0x1, 4)` | Integer addition |
| 441 | `0x7d87a0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 442 | `0x7d87a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x26500, 4), (const, 0x1, 4)` | Integer addition |
| 443 | `0x7d87a8` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 444 | `0x7d87ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007df, 8), (register, 0x5060, 4)` | Store value to memory address |
| 445 | `0x7d87ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 446 | `0x7d87ac` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7d87ac` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7d87ac` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7d87ac` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7d87ac` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7d87ac` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7d87ac` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7d87ac` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7d87ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7d87ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7d87ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7d87ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7d87ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7d87ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7d87ac` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7d87ac` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7d87ac` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7d87ac` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7d87ac` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7d87ac` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7d87ac` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7d87ac` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7d87ac` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7d87ac` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7d87ac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7d87b0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 489 | `0x7d87b4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 490 | `0x7d87b8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point division |
| 491 | `0x7d87bc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point division |
| 492 | `0x7d87c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 493 | `0x7d87c0` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7d87c0` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7d87c0` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7d87c0` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7d87c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7d87c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7d87c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7d87c0` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7d87c0` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7d87c0` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7d87c0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7d87c0` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7d87c0` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7d87c0` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7d87c0` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7d87c0` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7d87c0` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7d87c0` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7d87c0` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7d87c0` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7d87c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7d87c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 515 | `0x7d87c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 516 | `0x7d87c4` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7d87c4` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7d87c4` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7d87c4` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7d87c4` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7d87c4` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7d87c4` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7d87c4` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7d87c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7d87c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7d87c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7d87c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7d87c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7d87c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7d87c4` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7d87c4` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7d87c4` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7d87c4` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7d87c4` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7d87c4` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7d87c4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7d87c4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7d87c4` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7d87c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7d87c4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7d87c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x7d87c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000abf, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7d87cc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 561 | `0x7d87d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 562 | `0x7d87d0` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7d87d0` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7d87d0` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7d87d0` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7d87d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7d87d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7d87d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7d87d0` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7d87d0` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7d87d0` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7d87d0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7d87d0` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7d87d0` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7d87d0` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7d87d0` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7d87d0` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7d87d0` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7d87d0` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7d87d0` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7d87d0` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7d87d0` | **PTRADD** | `(unique, 0x1000080f, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x7d87d0` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b63, 8), (const, 0x10, 8)` | Integer addition |
| 584 | `0x7d87d0` | **CAST** | `(unique, 0x10000b63, 8)` | `(unique, 0x1000080f, 8)` | Type cast without changing bit representation |
| 585 | `0x7d87d0` | **CAST** | `(unique, 0x10000b6b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 586 | `0x7d87d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2f, 8), (const, 0xff, 1)` | Store value to memory address |
| 587 | `0x7d87d4` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7d87d4` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7d87d4` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7d87d4` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7d87d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7d87d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7d87d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7d87d4` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7d87d4` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7d87d4` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7d87d4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7d87d4` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7d87d4` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7d87d4` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7d87d4` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7d87d4` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7d87d4` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7d87d4` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7d87d4` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7d87d4` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7d87d4` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7d87d4` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(register, 0x4060, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7d87d4` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(register, 0x4060, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7d87d4` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(register, 0x4060, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7d87d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a37, 8), (const, 0xff, 1)` | Store value to memory address |
| 612 | `0x7d87d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3f, 8), (const, 0xff, 1)` | Store value to memory address |
| 613 | `0x7d87d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a47, 8), (const, 0xff, 1)` | Store value to memory address |
| 614 | `0x7d87d8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 615 | `0x7d87dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 616 | `0x7d87dc` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7d87dc` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7d87dc` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7d87dc` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7d87dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7d87dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7d87dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7d87dc` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7d87dc` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7d87dc` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7d87dc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7d87dc` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7d87dc` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7d87dc` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7d87dc` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7d87dc` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7d87dc` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7d87dc` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7d87dc` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7d87dc` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7d87dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x7d87e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x7d87e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 639 | `0x7d87e4` | **CBRANCH** | `` | `(ram, 0x7d874c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 640 | `0x7d87e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (ram, 0xe206fc, 4)` | Integer addition |
| 641 | `0x7d87f0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000ad7, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7d87f0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000adb, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (ram, 0x98ebe6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (ram, 0x98ebe7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (ram, 0x98ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (ram, 0x98ebfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (ram, 0xdea6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (ram, 0xdea6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (ram, 0xdea6f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (ram, 0xe106f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (ram, 0xe106fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (ram, 0xe10704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (ram, 0xe1070c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (ram, 0xe10714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (ram, 0xe10718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (ram, 0xe1071c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (ram, 0xe10720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (ram, 0xe10728, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7d87f0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7d87f8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 665 | `0x7d87f8` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7d87f8` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7d87f8` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7d87f8` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7d87f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7d87f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7d87f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7d87f8` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7d87f8` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7d87f8` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7d87f8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7d87f8` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7d87f8` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7d87f8` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7d87f8` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7d87f8` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7d87f8` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7d87f8` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7d87f8` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7d87f8` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7d87f8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7d8804` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 687 | `0x7d8804` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7d8804` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7d8804` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7d8804` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7d8804` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7d8804` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7d8804` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7d8804` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7d8804` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7d8804` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7d8804` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7d8804` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7d8804` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7d8804` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7d8804` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7d8804` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7d8804` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7d8804` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7d8804` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7d8804` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7d8804` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7d8804` | **COPY** | `(unique, 0x10000ac7, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 709 | `0x7d8808` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 710 | `0x7d8818` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7d8818` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000113, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x7d8818` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x10000493, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x7d881c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4f, 8), (const, 0x0, 4)` | Store value to memory address |
| 714 | `0x7d881c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7d881c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7d881c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7d881c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7d881c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7d881c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7d881c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7d881c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7d881c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7d881c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7d881c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7d881c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7d881c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7d881c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7d881c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7d881c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7d881c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7d881c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7d881c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7d881c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7d881c` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7d881c` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x7d881c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a57, 8), (const, 0x0, 4)` | Store value to memory address |
| 737 | `0x7d8820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 738 | `0x7d8820` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7d8820` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7d8820` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7d8820` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7d8820` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7d8820` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7d8820` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7d8820` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7d8820` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7d8820` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7d8820` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7d8820` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7d8820` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7d8820` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7d8820` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7d8820` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7d8820` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7d8820` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7d8820` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7d8820` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7d8820` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x7d8820` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000163, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x7d8820` | **PTRADD** | `(unique, 0x1000069c, 8)` | `(unique, 0x100004ab, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x7d8820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7d8824` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 763 | `0x7d8824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac7, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x7d8828` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 765 | `0x7d882c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 766 | `0x7d8830` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 767 | `0x7d8834` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 768 | `0x7d8838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 769 | `0x7d8838` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7d8838` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7d8838` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7d8838` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7d8838` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7d8838` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7d8838` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7d8838` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7d8838` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7d8838` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7d8838` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7d8838` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7d8838` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7d8838` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7d8838` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7d8838` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7d8838` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7d8838` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7d8838` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7d8838` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7d8838` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x7d8838` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x10000183, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7d8838` | **PTRADD** | `(unique, 0x100006ac, 8)` | `(unique, 0x100004c3, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x7d8838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ac, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x7d883c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 794 | `0x7d8840` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x1, 4)` | Integer addition |
| 795 | `0x7d8844` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x7d8844` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x10000123, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x7d8844` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100004db, 8), (unique, 0x10000a5f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x7d8844` | **INT_SEXT** | `(unique, 0x10000a5f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 799 | `0x7d8844` | **INT_SEXT** | `(unique, 0x10000a67, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 800 | `0x7d8844` | **INT_SEXT** | `(unique, 0x10000a6f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 801 | `0x7d8844` | **INT_SEXT** | `(unique, 0x10000a77, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 802 | `0x7d8844` | **INT_SEXT** | `(unique, 0x10000a7f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 803 | `0x7d8844` | **INT_SEXT** | `(unique, 0x10000a87, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 804 | `0x7d8844` | **INT_SEXT** | `(unique, 0x10000a8f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 805 | `0x7d8844` | **INT_SEXT** | `(unique, 0x10000a97, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 806 | `0x7d8848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000837, 8), (register, 0x5020, 4)` | Store value to memory address |
| 807 | `0x7d8848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 808 | `0x7d8848` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7d8848` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7d8848` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7d8848` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7d8848` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7d8848` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7d8848` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7d8848` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7d8848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7d8848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7d8848` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7d8848` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7d8848` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7d8848` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7d8848` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7d8848` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7d8848` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7d8848` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7d8848` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7d8848` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7d8848` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7d8848` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7d8848` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7d8848` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7d8848` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7d8848` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7d8848` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7d8848` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7d8848` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7d8848` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7d8848` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7d8848` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7d8848` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7d8848` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7d8848` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7d8848` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7d8848` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7d8848` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7d8848` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7d8848` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7d8848` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x7d8848` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x10000153, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x7d8848` | **PTRADD** | `(unique, 0x100006c4, 8)` | `(unique, 0x100004f3, 8), (unique, 0x10000a67, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 851 | `0x7d8848` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100006c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x7d8848` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x7d884c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 854 | `0x7d884c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7d884c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7d884c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7d884c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7d884c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7d884c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7d884c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7d884c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7d884c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7d884c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7d884c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7d884c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7d884c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7d884c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7d884c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7d884c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7d884c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7d884c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7d884c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7d884c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7d884c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x7d884c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000173, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x7d884c` | **PTRADD** | `(unique, 0x100006d4, 8)` | `(unique, 0x1000050b, 8), (unique, 0x10000a6f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x7d884c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x7d8850` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 879 | `0x7d8850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac7, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x7d885c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 881 | `0x7d8860` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 882 | `0x7d8864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 883 | `0x7d8864` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7d8864` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7d8864` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7d8864` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7d8864` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7d8864` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7d8864` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7d8864` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7d8864` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7d8864` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7d8864` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7d8864` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7d8864` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7d8864` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7d8864` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7d8864` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7d8864` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7d8864` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7d8864` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7d8864` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7d8864` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x7d8864` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x10000193, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x7d8864` | **PTRADD** | `(unique, 0x100006e4, 8)` | `(unique, 0x10000523, 8), (unique, 0x10000a77, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x7d8864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x7d8868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 908 | `0x7d8868` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 909 | `0x7d8868` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7d8868` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7d8868` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7d8868` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7d8868` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7d8868` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7d8868` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7d8868` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7d8868` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7d8868` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7d8868` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7d8868` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7d8868` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7d8868` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7d8868` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7d8868` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7d8868` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7d8868` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7d8868` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7d8868` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7d8868` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x7d8868` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x100001a3, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x7d8868` | **PTRADD** | `(unique, 0x100006f4, 8)` | `(unique, 0x1000053b, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 932 | `0x7d8868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x7d886c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 934 | `0x7d886c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7d886c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7d886c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7d886c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7d886c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7d886c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7d886c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7d886c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7d886c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7d886c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7d886c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7d886c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7d886c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7d886c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7d886c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7d886c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7d886c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7d886c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7d886c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7d886c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7d886c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x7d886c` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x100001c3, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x7d886c` | **PTRADD** | `(unique, 0x10000704, 8)` | `(unique, 0x10000553, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x7d886c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000704, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x7d8870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 959 | `0x7d8870` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7d8870` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7d8870` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7d8870` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7d8870` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7d8870` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7d8870` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7d8870` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7d8870` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7d8870` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7d8870` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7d8870` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7d8870` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7d8870` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7d8870` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7d8870` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7d8870` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7d8870` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7d8870` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7d8870` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7d8870` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x7d8870` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x100001e3, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x7d8870` | **PTRADD** | `(unique, 0x10000714, 8)` | `(unique, 0x1000056b, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 982 | `0x7d8870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000714, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x7d8874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1)` | Store value to memory address |
| 984 | `0x7d8874` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7d8874` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7d8874` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7d8874` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7d8874` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7d8874` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7d8874` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7d8874` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7d8874` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7d8874` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7d8874` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7d8874` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7d8874` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7d8874` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7d8874` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7d8874` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7d8874` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7d8874` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7d8874` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7d8874` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7d8874` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x7d8874` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000203, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x7d8874` | **PTRADD** | `(unique, 0x10000724, 8)` | `(unique, 0x10000583, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x7d8874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000724, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x7d8878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1009 | `0x7d8878` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7d8878` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7d8878` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7d8878` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7d8878` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7d8878` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7d8878` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7d8878` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7d8878` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7d8878` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7d8878` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7d8878` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7d8878` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7d8878` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7d8878` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7d8878` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7d8878` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7d8878` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7d8878` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7d8878` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7d8878` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x7d8878` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x100001b3, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x7d8878` | **PTRADD** | `(unique, 0x10000734, 8)` | `(unique, 0x1000059b, 8), (unique, 0x10000a7f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x7d8878` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000734, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x7d887c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1034 | `0x7d887c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7d887c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7d887c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7d887c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7d887c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7d887c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7d887c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7d887c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7d887c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7d887c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7d887c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7d887c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7d887c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7d887c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7d887c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7d887c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7d887c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7d887c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7d887c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7d887c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7d887c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x7d887c` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x100001d3, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x7d887c` | **PTRADD** | `(unique, 0x10000744, 8)` | `(unique, 0x100005b3, 8), (unique, 0x10000a87, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1057 | `0x7d887c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000744, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x7d8880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1059 | `0x7d8880` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7d8880` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7d8880` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7d8880` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7d8880` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7d8880` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7d8880` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7d8880` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7d8880` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7d8880` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7d8880` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7d8880` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7d8880` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7d8880` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7d8880` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7d8880` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7d8880` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7d8880` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7d8880` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7d8880` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7d8880` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x7d8880` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x100001f3, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x7d8880` | **PTRADD** | `(unique, 0x10000754, 8)` | `(unique, 0x100005cb, 8), (unique, 0x10000a8f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1082 | `0x7d8880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000754, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7d8884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1)` | Store value to memory address |
| 1084 | `0x7d8884` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7d8884` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7d8884` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7d8884` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7d8884` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7d8884` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7d8884` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7d8884` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7d8884` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7d8884` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7d8884` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7d8884` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7d8884` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7d8884` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7d8884` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7d8884` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7d8884` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7d8884` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7d8884` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7d8884` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7d8884` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x7d8884` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x10000213, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x7d8884` | **PTRADD** | `(unique, 0x10000764, 8)` | `(unique, 0x100005e3, 8), (unique, 0x10000a97, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1107 | `0x7d8884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000764, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x7d888c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 1109 | `0x7d888c` | **CBRANCH** | `` | `(ram, 0x7d8a68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x7d888c` | **COPY** | `(unique, 0x10000b0f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1111 | `0x7d8894` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe206fc, 4)` | Signed integer less-than (<) |
| 1112 | `0x7d8894` | **CBRANCH** | `` | `(ram, 0x7d88a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x7d88a0` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000013b, 8), (unique...` | Direct function call |
| 1114 | `0x7d88a0` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7d88a0` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7d88a0` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7d88a0` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7d88a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7d88a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7d88a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7d88a0` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7d88a0` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7d88a0` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7d88a0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7d88a0` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7d88a0` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7d88a0` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7d88a0` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7d88a0` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7d88a0` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7d88a0` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7d88a0` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7d88a0` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7d88a0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(unique, 0x10000aff, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7d88a0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x7d88a0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x7d88a0` | **COPY** | `(unique, 0x10000aff, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1138 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (ram, 0x98ebe6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (ram, 0x98ebe7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (ram, 0x98ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (ram, 0x98ebfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (ram, 0xdea6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (ram, 0xdea6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (ram, 0xdea6f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (ram, 0xe106f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (ram, 0xe106fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (ram, 0xe10704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (ram, 0xe1070c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (ram, 0xe10714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (ram, 0xe10718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (ram, 0xe1071c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (ram, 0xe10720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x7d88a4` | **MULTIEQUAL** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (ram, 0xe10728, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7d88b0` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1159 | `0x7d88b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x98ebe6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1160 | `0x7d88b8` | **CBRANCH** | `` | `(ram, 0x7d88c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x7d88bc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1162 | `0x7d88c0` | **BRANCH** | `` | `(ram, 0x7d88c8, 1)` | Unconditional jump to target address |
| 1163 | `0x7d88c4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1164 | `0x7d88c8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (register, 0x4008, 8)` | Direct function call |
| 1165 | `0x7d88c8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7d88c8` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7d88c8` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7d88c8` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7d88c8` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7d88c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7d88c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7d88c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7d88c8` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7d88c8` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7d88c8` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7d88c8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7d88c8` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7d88c8` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7d88c8` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7d88c8` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7d88c8` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7d88c8` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7d88c8` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7d88c8` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7d88c8` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7d88c8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7d88c8` | **COPY** | `(unique, 0x10000acf, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 1188 | `0x7d88c8` | **COPY** | `(unique, 0x10000ae7, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 1189 | `0x7d88d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x98ebe7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1190 | `0x7d88d0` | **CBRANCH** | `` | `(ram, 0x7d89b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1191 | `0x7d88f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40d0, 4)` | P-code operation |
| 1192 | `0x7d88fc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 1193 | `0x7d8904` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 1194 | `0x7d8914` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer multiplication |
| 1195 | `0x7d8918` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1196 | `0x7d891c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdea6f8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1197 | `0x7d8920` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1198 | `0x7d8924` | **INT_2COMP** | `(unique, 0x74700, 1)` | `(register, 0x108, 1)` | Two's complement negation (unary minus) |
| 1199 | `0x7d8928` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1200 | `0x7d8928` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1201 | `0x7d8928` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(register, 0x4018, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x7d892c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x7d892c` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x10000103, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x7d892c` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x100005fb, 8), (register, 0x4058, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1205 | `0x7d8934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1206 | `0x7d8934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1207 | `0x7d8934` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23a00, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x7d8934` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4010, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x7d8934` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7d8934` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (ram, 0x98ebe6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x7d8934` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7d8934` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (ram, 0x98ebe7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x7d8934` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7d8934` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (ram, 0x98ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x7d8934` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7d8934` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (ram, 0x98ebfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x7d8934` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7d8934` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x7d8934` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7d8934` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x7d8934` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7d8934` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x7d8934` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7d8934` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (ram, 0xdea6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x7d8934` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7d8934` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (ram, 0xdea6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x7d8934` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7d8934` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (ram, 0xdea6f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x7d8934` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7d8934` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x7d8934` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7d8934` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (ram, 0xe106f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x7d8934` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7d8934` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (ram, 0xe106fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x7d8934` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7d8934` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (ram, 0xe10704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x7d8934` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7d8934` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (ram, 0xe1070c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x7d8934` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7d8934` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (ram, 0xe10714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x7d8934` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7d8934` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (ram, 0xe10718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x7d8934` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7d8934` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (ram, 0xe1071c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x7d8934` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7d8934` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (ram, 0xe10720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x7d8934` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7d8934` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7d8934` | **MULTIEQUAL** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (ram, 0xe10728, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x7d8934` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x7d8934` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4078, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x7d8938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a9f, 8), (const, 0x0, 4)` | Store value to memory address |
| 1272 | `0x7d8938` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7d8938` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7d8938` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7d8938` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7d8938` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7d8938` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7d8938` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7d8938` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7d8938` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7d8938` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7d8938` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7d8938` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7d8938` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7d8938` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7d8938` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7d8938` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7d8938` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7d8938` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7d8938` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7d8938` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7d8938` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x7d8938` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x7d8938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa7, 8), (const, 0x0, 4)` | Store value to memory address |
| 1295 | `0x7d893c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1296 | `0x7d893c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7d893c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7d893c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7d893c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7d893c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7d893c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7d893c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7d893c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7d893c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7d893c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7d893c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7d893c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7d893c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7d893c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7d893c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7d893c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7d893c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7d893c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7d893c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7d893c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7d893c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x7d8940` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1318 | `0x7d8940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000acf, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x7d8944` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4080, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1320 | `0x7d8948` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 1321 | `0x7d894c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1322 | `0x7d894c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7d894c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7d894c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7d894c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7d894c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7d894c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7d894c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7d894c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7d894c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7d894c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7d894c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7d894c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7d894c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7d894c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7d894c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7d894c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7d894c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7d894c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7d894c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7d894c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7d894c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x7d8950` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1344 | `0x7d8950` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1345 | `0x7d8950` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ae7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x7d8950` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ae7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x7d8954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000867, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1348 | `0x7d8954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1349 | `0x7d8954` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7d8954` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7d8954` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7d8954` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7d8954` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7d8954` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7d8954` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7d8954` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7d8954` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7d8954` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7d8954` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7d8954` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7d8954` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7d8954` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7d8954` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7d8954` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7d8954` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7d8954` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7d8954` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7d8954` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7d8954` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7d8954` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7d8954` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7d8954` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7d8954` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7d8954` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7d8954` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7d8954` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7d8954` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7d8954` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7d8954` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7d8954` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7d8954` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7d8954` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7d8954` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7d8954` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7d8954` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7d8954` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7d8954` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7d8954` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7d8954` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1390 | `0x7d8954` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x7d8954` | **PTRADD** | `(unique, 0x1000086f, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1392 | `0x7d8954` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000086f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x7d8958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1394 | `0x7d8958` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7d8958` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7d8958` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7d8958` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7d8958` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7d8958` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7d8958` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7d8958` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7d8958` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7d8958` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7d8958` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7d8958` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7d8958` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7d8958` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7d8958` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7d8958` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7d8958` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7d8958` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7d8958` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7d8958` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7d8958` | **PTRADD** | `(unique, 0x1000087f, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x7d8958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x7d895c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 1417 | `0x7d8960` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 1418 | `0x7d8964` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point division |
| 1419 | `0x7d8968` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point division |
| 1420 | `0x7d896c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1421 | `0x7d896c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1422 | `0x7d896c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7d896c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7d896c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7d896c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7d896c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7d896c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7d896c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7d896c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7d896c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7d896c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7d896c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7d896c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7d896c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7d896c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7d896c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7d896c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7d896c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7d896c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7d896c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7d896c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7d896c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7d896c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7d896c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7d896c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7d896c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7d896c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7d896c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7d896c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7d896c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7d896c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7d896c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7d896c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7d896c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7d896c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7d896c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7d896c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7d896c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7d896c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7d896c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7d896c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7d896c` | **PTRADD** | `(unique, 0x1000088f, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1463 | `0x7d896c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000088f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x7d896c` | **PTRADD** | `(unique, 0x1000089f, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1465 | `0x7d896c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000089f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x7d8970` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1467 | `0x7d8970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000acf, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x7d8974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1469 | `0x7d8974` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7d8974` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7d8974` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7d8974` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7d8974` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7d8974` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7d8974` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7d8974` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7d8974` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7d8974` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7d8974` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7d8974` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7d8974` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7d8974` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7d8974` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7d8974` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7d8974` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7d8974` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7d8974` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7d8974` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7d8974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x7d8978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1491 | `0x7d8978` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7d8978` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7d8978` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7d8978` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7d8978` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7d8978` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7d8978` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7d8978` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7d8978` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7d8978` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7d8978` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7d8978` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7d8978` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7d8978` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7d8978` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7d8978` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7d8978` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7d8978` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7d8978` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7d8978` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7d8978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x7d897c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1513 | `0x7d897c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7d897c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7d897c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7d897c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7d897c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7d897c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7d897c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7d897c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7d897c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7d897c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7d897c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7d897c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7d897c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7d897c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7d897c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7d897c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7d897c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7d897c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7d897c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7d897c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7d897c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x7d8980` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 1535 | `0x7d8984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1)` | Store value to memory address |
| 1536 | `0x7d8984` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7d8984` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7d8984` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7d8984` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7d8984` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7d8984` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7d8984` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7d8984` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7d8984` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7d8984` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7d8984` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7d8984` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7d8984` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7d8984` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7d8984` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7d8984` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7d8984` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7d8984` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7d8984` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7d8984` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7d8984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x7d8988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1558 | `0x7d8988` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7d8988` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7d8988` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7d8988` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7d8988` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7d8988` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7d8988` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7d8988` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7d8988` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7d8988` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7d8988` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7d8988` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7d8988` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7d8988` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7d8988` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7d8988` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7d8988` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7d8988` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7d8988` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7d8988` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7d8988` | **PTRADD** | `(unique, 0x100008cf, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1579 | `0x7d8988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x7d898c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1581 | `0x7d898c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7d898c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7d898c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7d898c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7d898c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x7d898c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x7d898c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x7d898c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x7d898c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x7d898c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x7d898c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7d898c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7d898c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7d898c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7d898c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7d898c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7d898c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7d898c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7d898c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7d898c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7d898c` | **PTRADD** | `(unique, 0x100008df, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x7d898c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008df, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x7d8990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1604 | `0x7d8990` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7d8990` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7d8990` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7d8990` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x7d8990` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x7d8990` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x7d8990` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7d8990` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7d8990` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7d8990` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7d8990` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7d8990` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7d8990` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7d8990` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7d8990` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7d8990` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7d8990` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7d8990` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7d8990` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7d8990` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7d8990` | **PTRADD** | `(unique, 0x100008ef, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1625 | `0x7d8990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ef, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x7d8994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1)` | Store value to memory address |
| 1627 | `0x7d8994` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7d8994` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7d8994` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7d8994` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7d8994` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7d8994` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7d8994` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7d8994` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7d8994` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7d8994` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7d8994` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7d8994` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7d8994` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7d8994` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7d8994` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7d8994` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7d8994` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7d8994` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7d8994` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7d8994` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7d8994` | **PTRADD** | `(unique, 0x100008ff, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1648 | `0x7d8994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ff, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x7d8998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1650 | `0x7d8998` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7d8998` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7d8998` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7d8998` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7d8998` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7d8998` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7d8998` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7d8998` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7d8998` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7d8998` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7d8998` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7d8998` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7d8998` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7d8998` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7d8998` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7d8998` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7d8998` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7d8998` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7d8998` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7d8998` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7d8998` | **PTRADD** | `(unique, 0x1000090f, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1671 | `0x7d8998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x7d899c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1673 | `0x7d89a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1674 | `0x7d89a0` | **CBRANCH** | `` | `(ram, 0x7d8934, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1675 | `0x7d89a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (ram, 0xe206fc, 4)` | Integer addition |
| 1676 | `0x7d89c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40d0, 4)` | P-code operation |
| 1677 | `0x7d89d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 1678 | `0x7d89d4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 1679 | `0x7d89d8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer multiplication |
| 1680 | `0x7d89ec` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1681 | `0x7d89f0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1682 | `0x7d89f4` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x7d89f4` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x10000233, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x7d89f4` | **INT_ADD** | `(unique, 0x1000077c, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 1685 | `0x7d89f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000613, 8), (unique, 0x1000077c, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1686 | `0x7d89f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b7b, 8), (const, 0x0, 8)` | Store value to memory address |
| 1687 | `0x7d89f8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x7d89f8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4010, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x7d89f8` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (ram, 0x98ebe6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x7d89f8` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (ram, 0x98ebe7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x7d89f8` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (ram, 0x98ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x7d89f8` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (ram, 0x98ebfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x7d89f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x7d89f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x7d89f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x7d89f8` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (ram, 0xdea6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x7d89f8` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (ram, 0xdea6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x7d89f8` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (ram, 0xdea6f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x7d89f8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x7d89f8` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (ram, 0xe106f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x7d89f8` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (ram, 0xe106fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x7d89f8` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (ram, 0xe10704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x7d89f8` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (ram, 0xe1070c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x7d89f8` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (ram, 0xe10714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x7d89f8` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (ram, 0xe10718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x7d89f8` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (ram, 0xe1071c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x7d89f8` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (ram, 0xe10720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x7d89f8` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7d89f8` | **MULTIEQUAL** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (ram, 0xe10728, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x7d89f8` | **PTRADD** | `(unique, 0x10000927, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1730 | `0x7d89f8` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b73, 8), (const, 0x14, 8)` | Integer addition |
| 1731 | `0x7d89f8` | **CAST** | `(unique, 0x10000b73, 8)` | `(unique, 0x10000927, 8)` | Type cast without changing bit representation |
| 1732 | `0x7d89f8` | **CAST** | `(unique, 0x10000b7b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1733 | `0x7d89fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b83, 8), (const, 0x0, 8)` | Store value to memory address |
| 1734 | `0x7d89fc` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x7d89fc` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x7d89fc` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x7d89fc` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x7d89fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x7d89fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x7d89fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x7d89fc` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x7d89fc` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x7d89fc` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7d89fc` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7d89fc` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7d89fc` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7d89fc` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7d89fc` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7d89fc` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7d89fc` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7d89fc` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7d89fc` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7d89fc` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7d89fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1755 | `0x7d89fc` | **CAST** | `(unique, 0x10000b83, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1756 | `0x7d8a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b93, 8), (const, 0x0, 4)` | Store value to memory address |
| 1757 | `0x7d8a00` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7d8a00` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7d8a00` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7d8a00` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7d8a00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7d8a00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7d8a00` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7d8a00` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7d8a00` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x7d8a00` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7d8a00` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7d8a00` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7d8a00` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7d8a00` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7d8a00` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7d8a00` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7d8a00` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7d8a00` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x7d8a00` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x7d8a00` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x7d8a00` | **PTRADD** | `(unique, 0x1000093f, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1778 | `0x7d8a00` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b8b, 8), (const, 0x8, 8)` | Integer addition |
| 1779 | `0x7d8a00` | **CAST** | `(unique, 0x10000b8b, 8)` | `(unique, 0x1000093f, 8)` | Type cast without changing bit representation |
| 1780 | `0x7d8a00` | **CAST** | `(unique, 0x10000b93, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1781 | `0x7d8a04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1782 | `0x7d8a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000acf, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x7d8a08` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1784 | `0x7d8a0c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 1785 | `0x7d8a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba3, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1786 | `0x7d8a10` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x7d8a10` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x7d8a10` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x7d8a10` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x7d8a10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7d8a10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x7d8a10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7d8a10` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x7d8a10` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7d8a10` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7d8a10` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7d8a10` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7d8a10` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7d8a10` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x7d8a10` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x7d8a10` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7d8a10` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7d8a10` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7d8a10` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7d8a10` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7d8a10` | **PTRADD** | `(unique, 0x1000094f, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1807 | `0x7d8a10` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b9b, 8), (const, 0xc, 8)` | Integer addition |
| 1808 | `0x7d8a10` | **CAST** | `(unique, 0x10000b9b, 8)` | `(unique, 0x1000094f, 8)` | Type cast without changing bit representation |
| 1809 | `0x7d8a10` | **CAST** | `(unique, 0x10000ba3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1810 | `0x7d8a14` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1811 | `0x7d8a14` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1812 | `0x7d8a14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ae7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x7d8a14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ae7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x7d8a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095f, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1815 | `0x7d8a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1816 | `0x7d8a18` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7d8a18` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7d8a18` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7d8a18` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7d8a18` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7d8a18` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7d8a18` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7d8a18` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7d8a18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7d8a18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7d8a18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7d8a18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7d8a18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7d8a18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7d8a18` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7d8a18` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7d8a18` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7d8a18` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7d8a18` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7d8a18` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7d8a18` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7d8a18` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7d8a18` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7d8a18` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x7d8a18` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x7d8a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1859 | `0x7d8a1c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7d8a1c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7d8a1c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7d8a1c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7d8a1c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7d8a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x7d8a20` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 1881 | `0x7d8a24` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 1882 | `0x7d8a28` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point division |
| 1883 | `0x7d8a2c` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point division |
| 1884 | `0x7d8a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1885 | `0x7d8a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1886 | `0x7d8a30` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7d8a30` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7d8a30` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7d8a30` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7d8a30` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7d8a30` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7d8a30` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7d8a30` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7d8a30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7d8a30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7d8a30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7d8a30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7d8a30` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x7d8a30` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x7d8a30` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x7d8a30` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x7d8a30` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x7d8a30` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x7d8a30` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x7d8a30` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x7d8a30` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x7d8a30` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x7d8a30` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x7d8a30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x7d8a30` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x7d8a34` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1929 | `0x7d8a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000acf, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x7d8a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb3, 8), (const, 0x0, 2)` | Store value to memory address |
| 1931 | `0x7d8a38` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7d8a38` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x7d8a38` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x7d8a38` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x7d8a38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x7d8a38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x7d8a38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x7d8a38` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x7d8a38` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x7d8a38` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x7d8a38` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x7d8a38` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x7d8a38` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x7d8a38` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x7d8a38` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7d8a38` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7d8a38` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7d8a38` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x7d8a38` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7d8a38` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7d8a38` | **PTRADD** | `(unique, 0x1000098f, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1952 | `0x7d8a38` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bab, 8), (const, 0x10, 8)` | Integer addition |
| 1953 | `0x7d8a38` | **CAST** | `(unique, 0x10000bab, 8)` | `(unique, 0x1000098f, 8)` | Type cast without changing bit representation |
| 1954 | `0x7d8a38` | **CAST** | `(unique, 0x10000bb3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1955 | `0x7d8a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1956 | `0x7d8a3c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7d8a3c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7d8a3c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x7d8a3c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7d8a3c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7d8a3c` | **PTRADD** | `(unique, 0x1000099f, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 1977 | `0x7d8a3c` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bbb, 8), (const, 0x12, 8)` | Integer addition |
| 1978 | `0x7d8a3c` | **CAST** | `(unique, 0x10000bbb, 8)` | `(unique, 0x1000099f, 8)` | Type cast without changing bit representation |
| 1979 | `0x7d8a3c` | **CAST** | `(unique, 0x10000bc3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1980 | `0x7d8a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd3, 8), (register, 0x4018, 1)` | Store value to memory address |
| 1981 | `0x7d8a40` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7d8a40` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7d8a40` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7d8a40` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7d8a40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7d8a40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7d8a40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7d8a40` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x7d8a40` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x7d8a40` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x7d8a40` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x7d8a40` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x7d8a40` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x7d8a40` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x7d8a40` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7d8a40` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7d8a40` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7d8a40` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x7d8a40` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x7d8a40` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x7d8a40` | **PTRADD** | `(unique, 0x100009af, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2002 | `0x7d8a40` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bcb, 8), (const, 0x13, 8)` | Integer addition |
| 2003 | `0x7d8a40` | **CAST** | `(unique, 0x10000bcb, 8)` | `(unique, 0x100009af, 8)` | Type cast without changing bit representation |
| 2004 | `0x7d8a40` | **CAST** | `(unique, 0x10000bd3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 2005 | `0x7d8a44` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 2006 | `0x7d8a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aaf, 8), (const, 0x0, 1)` | Store value to memory address |
| 2007 | `0x7d8a48` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7d8a48` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7d8a48` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7d8a48` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7d8a48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7d8a48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7d8a48` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7d8a48` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7d8a48` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x7d8a48` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x7d8a48` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x7d8a48` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x7d8a48` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x7d8a48` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x7d8a48` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7d8a48` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x7d8a48` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x7d8a48` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x7d8a48` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x7d8a48` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x7d8a48` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x7d8a48` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(register, 0x4060, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x7d8a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab7, 8), (const, 0x0, 1)` | Store value to memory address |
| 2030 | `0x7d8a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2031 | `0x7d8a4c` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x7d8a4c` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x7d8a4c` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x7d8a4c` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x7d8a4c` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x7d8a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x7d8a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 2053 | `0x7d8a50` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x7d8a50` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x7d8a50` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x7d8a50` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x7d8a50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x7d8a50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x7d8a50` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x7d8a50` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x7d8a50` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x7d8a50` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x7d8a50` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x7d8a50` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7d8a50` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7d8a50` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7d8a50` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7d8a50` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x7d8a50` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x7d8a50` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x7d8a50` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7d8a50` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7d8a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x7d8a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 2075 | `0x7d8a54` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x7d8a54` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x7d8a54` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x7d8a54` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x7d8a54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x7d8a54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x7d8a54` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x7d8a54` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x7d8a54` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x7d8a54` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x7d8a54` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x7d8a54` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7d8a54` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7d8a54` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7d8a54` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7d8a54` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7d8a54` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7d8a54` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7d8a54` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x7d8a54` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x7d8a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x7d8a58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2097 | `0x7d8a5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2098 | `0x7d8a5c` | **CBRANCH** | `` | `(ram, 0x7d89f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2099 | `0x7d8a60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (ram, 0xe206fc, 4)` | Integer addition |
| 2100 | `0x7d8a64` | **COPY** | `(unique, 0x10000b13, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 2101 | `0x7d8a6c` | **INT_SLESS** | `(unique, 0x10000623, 1)` | `(const, 0x2, 4), (unique, 0x10000624, 4)` | Signed integer less-than (<) |
| 2102 | `0x7d8a6c` | **CBRANCH** | `` | `(ram, 0x7d8a7c, 1), (unique, 0x10000623, 1)` | Conditional branch based on boolean condition |
| 2103 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000b17, 4)` | `(unique, 0x10000b0b, 4), (unique, 0x10000b0f, 4), (unique, 0x10000b13...` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000628, 1)` | `(ram, 0x98ebe6, 1), (ram, 0x98ebe6, 1), (ram, 0x98ebe6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000629, 1)` | `(ram, 0x98ebe7, 1), (ram, 0x98ebe7, 1), (ram, 0x98ebe7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x1000062a, 4)` | `(ram, 0x98ebf8, 4), (ram, 0x98ebf8, 4), (ram, 0x98ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x1000062e, 4)` | `(ram, 0x98ebfc, 4), (ram, 0x98ebfc, 4), (ram, 0x98ebfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000632, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000636, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x1000063a, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000642, 4)` | `(ram, 0xdea6f0, 4), (ram, 0xdea6f0, 4), (ram, 0xdea6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000646, 4)` | `(ram, 0xdea6f4, 4), (ram, 0xdea6f4, 4), (ram, 0xdea6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x1000064a, 1)` | `(ram, 0xdea6f8, 1), (ram, 0xdea6f8, 1), (ram, 0xdea6f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x1000064b, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000653, 4)` | `(ram, 0xe106f8, 4), (ram, 0xe106f8, 4), (ram, 0xe106f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000657, 8)` | `(ram, 0xe106fc, 8), (ram, 0xe106fc, 8), (ram, 0xe106fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x1000065f, 4)` | `(ram, 0xe10704, 4), (ram, 0xe10704, 4), (ram, 0xe10704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000663, 8)` | `(ram, 0xe1070c, 8), (ram, 0xe1070c, 8), (ram, 0xe1070c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x1000066b, 4)` | `(ram, 0xe10714, 4), (ram, 0xe10714, 4), (ram, 0xe10714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x1000066f, 4)` | `(ram, 0xe10718, 4), (ram, 0xe10718, 4), (ram, 0xe10718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000673, 4)` | `(ram, 0xe1071c, 4), (ram, 0xe1071c, 4), (ram, 0xe1071c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x10000677, 4)` | `(ram, 0xe10720, 4), (ram, 0xe10720, 4), (ram, 0xe10720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x7d8a6c` | **MULTIEQUAL** | `(unique, 0x1000067b, 8)` | `(ram, 0xe10728, 8), (ram, 0xe10728, 8), (ram, 0xe10728, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x7d8a6c` | **COPY** | `(unique, 0x10000624, 4)` | `(unique, 0x10000b17, 4)` | Direct copy/assignment of a value |
| 2125 | `0x7d8a78` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000014b, 8), (unique...` | Direct function call |
| 2126 | `0x7d8a78` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(unique, 0x10000628, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7d8a78` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(unique, 0x10000629, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7d8a78` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(unique, 0x1000062a, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7d8a78` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(unique, 0x1000062e, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7d8a78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000632, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7d8a78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000636, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7d8a78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(unique, 0x1000063a, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7d8a78` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(unique, 0x10000642, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7d8a78` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(unique, 0x10000646, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x7d8a78` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(unique, 0x1000064a, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x7d8a78` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(unique, 0x1000064b, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7d8a78` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(unique, 0x10000653, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x7d8a78` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(unique, 0x10000657, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x7d8a78` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(unique, 0x1000065f, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x7d8a78` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(unique, 0x10000663, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x7d8a78` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(unique, 0x1000066b, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x7d8a78` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(unique, 0x1000066f, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7d8a78` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(unique, 0x10000673, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7d8a78` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(unique, 0x10000677, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x7d8a78` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(unique, 0x1000067b, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x7d8a78` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(unique, 0x10000624, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x7d8a78` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2148 | `0x7d8a78` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0x98ebe6, 1)` | `(unique, 0x10000628, 1), (ram, 0x98ebe6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0x98ebe7, 1)` | `(unique, 0x10000629, 1), (ram, 0x98ebe7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0x98ebf8, 4)` | `(unique, 0x1000062a, 4), (ram, 0x98ebf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0x98ebfc, 4)` | `(unique, 0x1000062e, 4), (ram, 0x98ebfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000632, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10000636, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(unique, 0x1000063a, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xdea6f0, 4)` | `(unique, 0x10000642, 4), (ram, 0xdea6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xdea6f4, 4)` | `(unique, 0x10000646, 4), (ram, 0xdea6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xdea6f8, 1)` | `(unique, 0x1000064a, 1), (ram, 0xdea6f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(unique, 0x1000064b, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xe106f8, 4)` | `(unique, 0x10000653, 4), (ram, 0xe106f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xe106fc, 8)` | `(unique, 0x10000657, 8), (ram, 0xe106fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xe10704, 4)` | `(unique, 0x1000065f, 4), (ram, 0xe10704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xe1070c, 8)` | `(unique, 0x10000663, 8), (ram, 0xe1070c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xe10714, 4)` | `(unique, 0x1000066b, 4), (ram, 0xe10714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xe10718, 4)` | `(unique, 0x1000066f, 4), (ram, 0xe10718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xe1071c, 4)` | `(unique, 0x10000673, 4), (ram, 0xe1071c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xe10720, 4)` | `(unique, 0x10000677, 4), (ram, 0xe10720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x7d8a7c` | **MULTIEQUAL** | `(ram, 0xe10728, 8)` | `(unique, 0x1000067b, 8), (ram, 0xe10728, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x7d8a84` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2170 | `0x7d8a88` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 2171 | `0x7d8a88` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7d8a88` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7d8a88` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x7d8a88` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x7d8a88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x7d8a88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x7d8a88` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x7d8a88` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x7d8a88` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x7d8a88` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x7d8a88` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x7d8a88` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x7d8a88` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x7d8a88` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x7d8a88` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x7d8a88` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x7d8a88` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x7d8a88` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x7d8a88` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x7d8a88` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x7d8a88` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x7d8a94` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 2193 | `0x7d8a94` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x7d8a94` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x7d8a94` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x7d8a94` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x7d8a94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x7d8a94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x7d8a94` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x7d8a94` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x7d8a94` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x7d8a94` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x7d8a94` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x7d8a94` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x7d8a94` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x7d8a94` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x7d8a94` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x7d8a94` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x7d8a94` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x7d8a94` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x7d8a94` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x7d8a94` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7d8a94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7d8aa0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 2215 | `0x7d8aa0` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7d8aa0` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x7d8aa0` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x7d8aa0` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x7d8aa0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x7d8aac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 2237 | `0x7d8aac` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x7d8aac` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x7d8aac` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x7d8aac` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x7d8aac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x7d8aac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x7d8aac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x7d8aac` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x7d8aac` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x7d8aac` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7d8aac` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x7d8aac` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x7d8aac` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x7d8aac` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x7d8aac` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x7d8aac` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x7d8aac` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x7d8aac` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x7d8aac` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x7d8aac` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x7d8aac` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x7d8ab8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 2259 | `0x7d8ab8` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x7d8ab8` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x7d8ab8` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x7d8ab8` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x7d8ab8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x7d8ac4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 2281 | `0x7d8ac4` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x7d8ac4` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x7d8ac4` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x7d8ac4` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x7d8ac4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x7d8aec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 2303 | `0x7d8aec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2304 | `0x7d8aec` | **INDIRECT** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x7d8aec` | **COPY** | `(ram, 0x98ebe6, 1)` | `(ram, 0x98ebe6, 1)` | Direct copy/assignment of a value |
| 2306 | `0x7d8aec` | **INDIRECT** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x7d8aec` | **COPY** | `(ram, 0x98ebe7, 1)` | `(ram, 0x98ebe7, 1)` | Direct copy/assignment of a value |
| 2308 | `0x7d8aec` | **INDIRECT** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x7d8aec` | **COPY** | `(ram, 0x98ebf8, 4)` | `(ram, 0x98ebf8, 4)` | Direct copy/assignment of a value |
| 2310 | `0x7d8aec` | **INDIRECT** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x7d8aec` | **COPY** | `(ram, 0x98ebfc, 4)` | `(ram, 0x98ebfc, 4)` | Direct copy/assignment of a value |
| 2312 | `0x7d8aec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x7d8aec` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2314 | `0x7d8aec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x7d8aec` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 2316 | `0x7d8aec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x7d8aec` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2318 | `0x7d8aec` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x7d8aec` | **COPY** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4)` | Direct copy/assignment of a value |
| 2320 | `0x7d8aec` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x7d8aec` | **COPY** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4)` | Direct copy/assignment of a value |
| 2322 | `0x7d8aec` | **INDIRECT** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x7d8aec` | **COPY** | `(ram, 0xdea6f8, 1)` | `(ram, 0xdea6f8, 1)` | Direct copy/assignment of a value |
| 2324 | `0x7d8aec` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x7d8aec` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 2326 | `0x7d8aec` | **INDIRECT** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x7d8aec` | **COPY** | `(ram, 0xe106f8, 4)` | `(ram, 0xe106f8, 4)` | Direct copy/assignment of a value |
| 2328 | `0x7d8aec` | **INDIRECT** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x7d8aec` | **COPY** | `(ram, 0xe106fc, 8)` | `(ram, 0xe106fc, 8)` | Direct copy/assignment of a value |
| 2330 | `0x7d8aec` | **INDIRECT** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7d8aec` | **COPY** | `(ram, 0xe10704, 4)` | `(ram, 0xe10704, 4)` | Direct copy/assignment of a value |
| 2332 | `0x7d8aec` | **INDIRECT** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7d8aec` | **COPY** | `(ram, 0xe1070c, 8)` | `(ram, 0xe1070c, 8)` | Direct copy/assignment of a value |
| 2334 | `0x7d8aec` | **INDIRECT** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x7d8aec` | **COPY** | `(ram, 0xe10714, 4)` | `(ram, 0xe10714, 4)` | Direct copy/assignment of a value |
| 2336 | `0x7d8aec` | **INDIRECT** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x7d8aec` | **COPY** | `(ram, 0xe10718, 4)` | `(ram, 0xe10718, 4)` | Direct copy/assignment of a value |
| 2338 | `0x7d8aec` | **INDIRECT** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x7d8aec` | **COPY** | `(ram, 0xe1071c, 4)` | `(ram, 0xe1071c, 4)` | Direct copy/assignment of a value |
| 2340 | `0x7d8aec` | **INDIRECT** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x7d8aec` | **COPY** | `(ram, 0xe10720, 4)` | `(ram, 0xe10720, 4)` | Direct copy/assignment of a value |
| 2342 | `0x7d8aec` | **INDIRECT** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x7d8aec` | **COPY** | `(ram, 0xe10728, 8)` | `(ram, 0xe10728, 8)` | Direct copy/assignment of a value |
| 2344 | `0x7d8aec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x7d8aec` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 2346 | `0x7d8af8` | **COPY** | `(unique, 0x10000b0b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar9 | (unique, 0x26500, 4) | ? | — | 431 | 3794 | 3363 |
| iVar9 | (unique, 0x10000ad7, 4) | ? | — | 3793 | 6551 | 2758 |
| iVar9 | (register, 0x40d0, 4) | ? | — | 367 | 6546 | 6179 |
| iVar9 | (register, 0x40d0, 4) | ? | — | 594 | 3793 | 3199 |
| iVar10 | (unique, 0x26500, 4) | ? | — | 456 | 3798 | 3342 |
| iVar10 | (unique, 0x10000adb, 4) | ? | — | 3797 | 6548 | 2751 |
| iVar10 | (register, 0x40d8, 4) | ? | — | 413 | 6545 | 6132 |
| iVar10 | (register, 0x40d8, 4) | ? | — | 606 | 3797 | 3191 |
| RVar7 | (unique, 0x10000af7, 4) | ? | — | 3805 | 6547 | 2742 |
| RVar7 | (unique, 0x10000afb, 4) | ? | — | 3805 | 6548 | 2743 |
| RVar7 | (register, 0x4048, 4) | ? | — | 220 | 3805 | 3585 |
| pRVar8 | (unique, 0x23700, 8) | ? | — | 2320 | 6441 | 4121 |
| pRVar8 | (unique, 0x23700, 8) | ? | — | 2422 | 6471 | 4049 |
| pRVar8 | (unique, 0x23700, 8) | ? | — | 2315 | 6495 | 4180 |
| pRVar8 | (unique, 0x23a00, 8) | ? | — | 2422 | 6415 | 3993 |
| pRVar8 | (unique, 0x24100, 8) | ? | — | 2320 | 6386 | 4066 |
| pRVar8 | (unique, 0x24100, 8) | ? | — | 2315 | 6417 | 4102 |
| pRVar8 | (register, 0x4060, 8) | ? | — | 2320 | 6517 | 4197 |
| pRVar8 | (register, 0x4060, 8) | ? | — | 2315 | 6536 | 4221 |
| pRVar8 | (register, 0x4078, 8) | ? | — | 2422 | 6533 | 4111 |
| filterPasses | (unique, 0x78c00, 4) | ? | — | 519 | 3850 | 3331 |
| filterPasses | (register, 0x4008, 4) | ? | — | 280 | 3850 | 3570 |
| filterPasses | (register, 0x40b0, 4) | ? | — | 519 | 3850 | 3331 |
| uVar5 | (unique, 0x3cc00, 1) | ? | — | 926 | 3863 | 2937 |
| uVar5 | (unique, 0x3cc00, 1) | ? | — | 3862 | 3863 | 1 |
| uVar5 | (register, 0x4018, 1) | ? | — | 1110 | 3863 | 2753 |
| intensityLimit | (register, 0x4000, 4) | ? | — | 1611 | 1611 | 0 |
| lVar6 | (register, 0x4040, 8) | ? | — | 563 | 6405 | 5842 |
| intensity | (register, 0x4018, 4) | ? | — | 3861 | 3861 | 0 |
| pRVar4 | (unique, 0x10000adf, 8) | ? | — | 6241 | 6543 | 302 |
| pRVar4 | (unique, 0x10000ae7, 8) | ? | — | 6282 | 6544 | 262 |
| renderPasses | (unique, 0x78c00, 4) | ? | — | 1042 | 3854 | 2812 |
| renderPasses | (unique, 0x78c00, 4) | ? | — | 852 | 3856 | 3004 |
| renderPasses | (register, 0x4010, 4) | ? | — | 697 | 3856 | 3159 |
| renderPasses | (register, 0x4080, 4) | ? | — | 852 | 3856 | 3004 |
| renderPasses | (register, 0x40a0, 4) | ? | — | 1042 | 3854 | 2812 |
| value | (register, 0x4008, 8) | ? | — | 737 | 2067 | 1330 |
| value | (register, 0x4008, 8) | ? | — | 734 | 2067 | 1333 |
| value | (register, 0x4008, 8) | ? | — | 1269 | 2067 | 798 |
| iVar17 | (register, 0x50e0, 4) | ? | — | 446 | 491 | 45 |
| fVar15 | (register, 0x5040, 4) | ? | — | 514 | 526 | 12 |
| fVar15 | (register, 0x5080, 4) | ? | — | 419 | 496 | 77 |
| fVar15 | (register, 0x5080, 4) | ? | — | 905 | 919 | 14 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1095 | 1111 | 16 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 451 | 501 | 50 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 660 | 6553 | 5893 |
| iVar13 | (unique, 0x34700, 4) | ? | — | 431 | 1525 | 1094 |
| iVar13 | (unique, 0x34700, 4) | ? | — | 407 | 1525 | 1118 |
| iVar13 | (unique, 0x34700, 4) | ? | — | 456 | 1522 | 1066 |
| iVar13 | (unique, 0x34700, 4) | ? | — | 437 | 1522 | 1085 |
| iVar13 | (unique, 0x10000aef, 4) | ? | — | 1522 | 6545 | 5023 |
| iVar13 | (unique, 0x10000af3, 4) | ? | — | 1525 | 6546 | 5021 |
| iVar13 | (unique, 0x10000b0b, 4) | ? | — | 6363 | 6552 | 189 |
| iVar13 | (unique, 0x10000b0f, 4) | ? | — | 6363 | 6553 | 190 |
| iVar13 | (unique, 0x10000b13, 4) | ? | — | 6363 | 6554 | 191 |
| iVar13 | (unique, 0x10000b17, 4) | ? | — | 6363 | 6555 | 192 |
| iVar13 | (register, 0x5040, 4) | ? | — | 344 | 373 | 29 |
| iVar13 | (register, 0x5080, 4) | ? | — | 862 | 880 | 18 |
| iVar13 | (register, 0x5080, 4) | ? | — | 1052 | 1070 | 18 |
| iVar14 | (register, 0x5040, 4) | ? | — | 440 | 486 | 46 |
| iVar14 | (register, 0x5060, 4) | ? | — | 350 | 378 | 28 |
| iVar14 | (register, 0x50a0, 4) | ? | — | 868 | 885 | 17 |
| iVar14 | (register, 0x50a0, 4) | ? | — | 1058 | 1075 | 17 |
| fVar11 | (register, 0x5000, 4) | ? | — | 325 | 383 | 58 |
| fVar11 | (register, 0x5040, 4) | ? | — | 791 | 874 | 83 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1007 | 1064 | 57 |
| fVar12 | (register, 0x5020, 4) | ? | — | 330 | 388 | 58 |
| fVar12 | (register, 0x5060, 4) | ? | — | 806 | 876 | 70 |
| fVar12 | (register, 0x5060, 4) | ? | — | 1012 | 1066 | 54 |
| uVar2 | (unique, 0x74700, 1) | ? | — | 673 | 1611 | 938 |
| uVar2 | (unique, 0x74700, 1) | ? | — | 816 | 935 | 119 |
| pRVar3 | (unique, 0x10000abf, 8) | ? | — | 6247 | 6538 | 291 |
| pRVar3 | (unique, 0x10000ac7, 8) | ? | — | 6262 | 6539 | 277 |
| pRVar3 | (unique, 0x10000acf, 8) | ? | — | 6281 | 6540 | 259 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 625 | 6531 | 5906 |
| iVar1 | (unique, 0x4fd00, 4) | ? | — | 296 | 545 | 249 |
| iVar1 | (unique, 0x4fd00, 4) | ? | — | 789 | 953 | 164 |
| iVar1 | (unique, 0x4fd00, 4) | ? | — | 987 | 1141 | 154 |
| iVar1 | (unique, 0x100000ff, 4) | ? | — | 211 | 6197 | 5986 |
| iVar1 | (unique, 0x10000b03, 4) | ? | — | 6197 | 6550 | 353 |
| iVar1 | (unique, 0x10000b07, 4) | ? | — | 6197 | 6551 | 354 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filterPasses | typedef Int32 sdword | 3 |
| intensityLimit | typedef Int32 sdword | 1 |
| intensity | typedef Int32 sdword | 1 |
| renderPasses | typedef Int32 sdword | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x40d0, 4) | 0x7d874c | INT_SLESS@0x7d8758, COPY@0x7d8774, INT_ADD@0x7d8774, INT2FLOAT@0x7d877c |
| iVar9 | (register, 0x40d0, 4) | 0x7d87f0 | INT_ADD@0x7d8828, INT2FLOAT@0x7d88f0, INT2FLOAT@0x7d89c4 |
| iVar10 | (register, 0x40d8, 4) | 0x7d874c | INT_SLESS@0x7d8778, COPY@0x7d878c, INT_ADD@0x7d878c, INT2FLOAT@0x7d8794 |
| iVar10 | (register, 0x40d8, 4) | 0x7d87f0 | INT_ADD@0x7d8830, INT2FLOAT@0x7d8904, INT2FLOAT@0x7d89d4 |
| RVar7 | (register, 0x4048, 4) | 0x7d86a8 | INT2FLOAT@0x7d86a8 |
| pRVar8 | (register, 0x4060, 8) | 0x7d874c | PTRADD@0x7d8750, PTRADD@0x7d8754, PTRADD@0x7d876c, PTRADD@0x7d876c, PTRADD@0x7d8784, PT... |
| pRVar8 | (register, 0x4060, 8) | 0x7d89f8 | PTRADD@0x7d89f8, PTRADD@0x7d89fc, PTRADD@0x7d8a00, PTRADD@0x7d8a10, PTRSUB@0x7d8a18, PT... |
| pRVar8 | (register, 0x4078, 8) | 0x7d8934 | PTRSUB@0x7d8934, PTRSUB@0x7d8934, PTRSUB@0x7d8938, PTRSUB@0x7d8938, PTRSUB@0x7d893c, PT... |
| filterPasses | (register, 0x40b0, 4) | 0x7d874c | INT_ADD@0x7d87cc |
| uVar5 | (unique, 0x3cc00, 1) | 0x7d8928 | STORE@0x7d8984, STORE@0x7d8994 |
| renderPasses | (register, 0x4080, 4) | 0x7d8934 | INT_ADD@0x7d8944 |
| renderPasses | (register, 0x40a0, 4) | 0x7d89f8 | INT_ADD@0x7d8a08 |
| value | (register, 0x4008, 8) | 0x7d88c8 | CALL@0x7d88c8 |
| iVar13 | (unique, 0x34700, 4) | 0x7d8774 | INT_SRIGHT@0x7d8788 |
| iVar13 | (unique, 0x34700, 4) | 0x7d878c | INT_SRIGHT@0x7d8798 |
| iVar13 | (unique, 0x10000b17, 4) | 0x7d8a6c | COPY@0x7d8a6c |
| iVar1 | (unique, 0x100000ff, 4) | 0x7d86a8 | INT2FLOAT@0x7d8688 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 277

## Decompiler AST

Nodes: 4723 | Edges: 4722

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d8548 | — |
| block_1 | BlockNode | B1 | 0x7d8670 | — |
| block_2 | BlockNode | B2 | 0x7d86a8 | — |
| block_3 | BlockNode | B3 | 0x7d86f0 | — |
| block_4 | BlockNode | B4 | 0x7d874c | — |
| block_5 | BlockNode | B5 | 0x7d8774 | — |
| block_6 | BlockNode | B6 | 0x7d8774 | — |
| block_7 | BlockNode | B7 | 0x7d878c | — |
| block_8 | BlockNode | B8 | 0x7d878c | — |
| block_9 | BlockNode | B9 | 0x7d87e8 | — |
| block_10 | BlockNode | B10 | 0x7d87f0 | — |
| block_11 | BlockNode | B11 | 0x7d8890 | — |
| block_12 | BlockNode | B12 | 0x7d8898 | — |
| block_13 | BlockNode | B13 | 0x7d88a4 | — |
| block_14 | BlockNode | B14 | 0x7d88c4 | — |
| block_15 | BlockNode | B15 | 0x7d88bc | — |
| block_16 | BlockNode | B16 | 0x7d88c8 | — |
| block_17 | BlockNode | B17 | 0x7d88d4 | — |
| block_18 | BlockNode | B18 | 0x7d8928 | — |
| block_19 | BlockNode | B19 | 0x7d8928 | — |
| block_20 | BlockNode | B20 | 0x7d8934 | — |
| block_21 | BlockNode | B21 | 0x7d89a4 | — |
| block_22 | BlockNode | B22 | 0x7d89b0 | — |
| block_23 | BlockNode | B23 | 0x7d89f8 | — |
| block_24 | BlockNode | B24 | 0x7d8a60 | — |
| block_25 | BlockNode | B25 | 0x7d8a6c | — |
| block_26 | BlockNode | B26 | 0x7d8a70 | — |
| block_27 | BlockNode | B27 | 0x7d8a7c | — |
| stmt_0 | StmtNode | assignment | 0x7d8548 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d8548 | 1 |
| expr_3 | ExprNode | (unique, 0x10000ad7, 4) (ram, 0xdea6f0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d8548 | 2 |
| expr_5 | ExprNode | (unique, 0x10000adb, 4) (ram, 0xdea6f4, 4) | — | — |
| stmt_6 | StmtNode | call | 0x7d8598 | 3 |
| expr_7 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d8598 | 4 |
| expr_9 | ExprNode | (ram, 0x98ebe6, 1) (ram, 0x98ebe6, 1), (const, 0x40, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d8598 | 5 |
| expr_11 | ExprNode | (ram, 0x98ebe7, 1) (ram, 0x98ebe7, 1), (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d8598 | 6 |
| expr_13 | ExprNode | (ram, 0x98ebf8, 4) (ram, 0x98ebf8, 4), (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d8598 | 7 |
| expr_15 | ExprNode | (ram, 0x98ebfc, 4) (ram, 0x98ebfc, 4), (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d8598 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d8598 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d8598 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d8598 | 11 |
| expr_23 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d8598 | 12 |
| expr_25 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d8598 | 13 |
| expr_27 | ExprNode | (ram, 0xdea6f8, 1) (ram, 0xdea6f8, 1), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d8598 | 14 |
| expr_29 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d8598 | 15 |
| expr_31 | ExprNode | (ram, 0xe106f8, 4) (ram, 0xe106f8, 4), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d8598 | 16 |
| expr_33 | ExprNode | (ram, 0xe106fc, 8) (ram, 0xe106fc, 8), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d8598 | 17 |
| expr_35 | ExprNode | (ram, 0xe10704, 4) (ram, 0xe10704, 4), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d8598 | 18 |
| expr_37 | ExprNode | (ram, 0xe1070c, 8) (ram, 0xe1070c, 8), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d8598 | 19 |
| expr_39 | ExprNode | (ram, 0xe10714, 4) (ram, 0xe10714, 4), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d8598 | 20 |
| expr_41 | ExprNode | (ram, 0xe10718, 4) (ram, 0xe10718, 4), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d8598 | 21 |
| expr_43 | ExprNode | (ram, 0xe1071c, 4) (ram, 0xe1071c, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d8598 | 22 |
| expr_45 | ExprNode | (ram, 0xe10720, 4) (ram, 0xe10720, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d8598 | 23 |
| expr_47 | ExprNode | (ram, 0xe10728, 8) (ram, 0xe10728, 8), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d8598 | 24 |
| expr_49 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | call | 0x7d85a4 | 25 |
| expr_51 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d85a4 | 26 |
| expr_53 | ExprNode | (ram, 0x98ebe6, 1) (ram, 0x98ebe6, 1), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d85a4 | 27 |
| expr_55 | ExprNode | (ram, 0x98ebe7, 1) (ram, 0x98ebe7, 1), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d85a4 | 28 |
| expr_57 | ExprNode | (ram, 0x98ebf8, 4) (ram, 0x98ebf8, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d85a4 | 29 |
| expr_59 | ExprNode | (ram, 0x98ebfc, 4) (ram, 0x98ebfc, 4), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d85a4 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d85a4 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x46, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d85a4 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d85a4 | 33 |
| expr_67 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x46, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d85a4 | 34 |
| expr_69 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x46, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d85a4 | 35 |
| expr_71 | ExprNode | (ram, 0xdea6f8, 1) (ram, 0xdea6f8, 1), (const, 0x46, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d85a4 | 36 |
| expr_73 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d85a4 | 37 |
| expr_75 | ExprNode | (ram, 0xe106f8, 4) (ram, 0xe106f8, 4), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d85a4 | 38 |
| expr_77 | ExprNode | (ram, 0xe106fc, 8) (ram, 0xe106fc, 8), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d85a4 | 39 |
| expr_79 | ExprNode | (ram, 0xe10704, 4) (ram, 0xe10704, 4), (const, 0x46, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d85a4 | 40 |
| expr_81 | ExprNode | (ram, 0xe1070c, 8) (ram, 0xe1070c, 8), (const, 0x46, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d85a4 | 41 |
| expr_83 | ExprNode | (ram, 0xe10714, 4) (ram, 0xe10714, 4), (const, 0x46, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d85a4 | 42 |
| expr_85 | ExprNode | (ram, 0xe10718, 4) (ram, 0xe10718, 4), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d85a4 | 43 |
| expr_87 | ExprNode | (ram, 0xe1071c, 4) (ram, 0xe1071c, 4), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d85a4 | 44 |
| expr_89 | ExprNode | (ram, 0xe10720, 4) (ram, 0xe10720, 4), (const, 0x46, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d85a4 | 45 |
| expr_91 | ExprNode | (ram, 0xe10728, 8) (ram, 0xe10728, 8), (const, 0x46, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d85a4 | 46 |
| expr_93 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x46, 4) | — | — |
| stmt_94 | StmtNode | call | 0x7d85b0 | 47 |
| expr_95 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d85b0 | 48 |
| expr_97 | ExprNode | (ram, 0x98ebe6, 1) (ram, 0x98ebe6, 1), (const, 0x4c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d85b0 | 49 |
| expr_99 | ExprNode | (ram, 0x98ebe7, 1) (ram, 0x98ebe7, 1), (const, 0x4c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d85b0 | 50 |
| expr_101 | ExprNode | (ram, 0x98ebf8, 4) (ram, 0x98ebf8, 4), (const, 0x4c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d85b0 | 51 |
| expr_103 | ExprNode | (ram, 0x98ebfc, 4) (ram, 0x98ebfc, 4), (const, 0x4c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d85b0 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d85b0 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d85b0 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d85b0 | 55 |
| expr_111 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x4c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d85b0 | 56 |
| expr_113 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x4c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d85b0 | 57 |
| expr_115 | ExprNode | (ram, 0xdea6f8, 1) (ram, 0xdea6f8, 1), (const, 0x4c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d85b0 | 58 |
| expr_117 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x4c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d85b0 | 59 |
| expr_119 | ExprNode | (ram, 0xe106f8, 4) (ram, 0xe106f8, 4), (const, 0x4c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d85b0 | 60 |
| expr_121 | ExprNode | (ram, 0xe106fc, 8) (ram, 0xe106fc, 8), (const, 0x4c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d85b0 | 61 |
| expr_123 | ExprNode | (ram, 0xe10704, 4) (ram, 0xe10704, 4), (const, 0x4c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d85b0 | 62 |
| expr_125 | ExprNode | (ram, 0xe1070c, 8) (ram, 0xe1070c, 8), (const, 0x4c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d85b0 | 63 |
| expr_127 | ExprNode | (ram, 0xe10714, 4) (ram, 0xe10714, 4), (const, 0x4c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d85b0 | 64 |
| expr_129 | ExprNode | (ram, 0xe10718, 4) (ram, 0xe10718, 4), (const, 0x4c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d85b0 | 65 |
| expr_131 | ExprNode | (ram, 0xe1071c, 4) (ram, 0xe1071c, 4), (const, 0x4c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d85b0 | 66 |
| expr_133 | ExprNode | (ram, 0xe10720, 4) (ram, 0xe10720, 4), (const, 0x4c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d85b0 | 67 |
| expr_135 | ExprNode | (ram, 0xe10728, 8) (ram, 0xe10728, 8), (const, 0x4c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d85b0 | 68 |
| expr_137 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x4c, 4) | — | — |
| stmt_138 | StmtNode | call | 0x7d85bc | 69 |
| expr_139 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d85bc | 70 |
| expr_141 | ExprNode | (ram, 0x98ebe6, 1) (ram, 0x98ebe6, 1), (const, 0x50, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d85bc | 71 |
| expr_143 | ExprNode | (ram, 0x98ebe7, 1) (ram, 0x98ebe7, 1), (const, 0x50, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d85bc | 72 |
| expr_145 | ExprNode | (ram, 0x98ebf8, 4) (ram, 0x98ebf8, 4), (const, 0x50, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d85bc | 73 |
| expr_147 | ExprNode | (ram, 0x98ebfc, 4) (ram, 0x98ebfc, 4), (const, 0x50, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d85bc | 74 |
| expr_149 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x50, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d85bc | 75 |
| expr_151 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x50, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d85bc | 76 |
| expr_153 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x50, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d85bc | 77 |
| expr_155 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x50, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d85bc | 78 |
| expr_157 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x50, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d85bc | 79 |
| expr_159 | ExprNode | (ram, 0xdea6f8, 1) (ram, 0xdea6f8, 1), (const, 0x50, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d85bc | 80 |
| expr_161 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x50, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d85bc | 81 |
| expr_163 | ExprNode | (ram, 0xe106f8, 4) (ram, 0xe106f8, 4), (const, 0x50, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d85bc | 82 |
| expr_165 | ExprNode | (ram, 0xe106fc, 8) (ram, 0xe106fc, 8), (const, 0x50, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d85bc | 83 |
| expr_167 | ExprNode | (ram, 0xe10704, 4) (ram, 0xe10704, 4), (const, 0x50, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d85bc | 84 |
| expr_169 | ExprNode | (ram, 0xe1070c, 8) (ram, 0xe1070c, 8), (const, 0x50, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d85bc | 85 |
| expr_171 | ExprNode | (ram, 0xe10714, 4) (ram, 0xe10714, 4), (const, 0x50, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d85bc | 86 |
| expr_173 | ExprNode | (ram, 0xe10718, 4) (ram, 0xe10718, 4), (const, 0x50, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d85bc | 87 |
| expr_175 | ExprNode | (ram, 0xe1071c, 4) (ram, 0xe1071c, 4), (const, 0x50, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d85bc | 88 |
| expr_177 | ExprNode | (ram, 0xe10720, 4) (ram, 0xe10720, 4), (const, 0x50, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d85bc | 89 |
| expr_179 | ExprNode | (ram, 0xe10728, 8) (ram, 0xe10728, 8), (const, 0x50, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d85bc | 90 |
| expr_181 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x50, 4) | — | — |
| stmt_182 | StmtNode | call | 0x7d85d0 | 91 |
| expr_183 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d85d0 | 92 |
| expr_185 | ExprNode | (ram, 0x98ebe6, 1) (ram, 0x98ebe6, 1), (const, 0x58, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d85d0 | 93 |
| expr_187 | ExprNode | (ram, 0x98ebe7, 1) (ram, 0x98ebe7, 1), (const, 0x58, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d85d0 | 94 |
| expr_189 | ExprNode | (ram, 0x98ebf8, 4) (ram, 0x98ebf8, 4), (const, 0x58, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d85d0 | 95 |
| expr_191 | ExprNode | (ram, 0x98ebfc, 4) (ram, 0x98ebfc, 4), (const, 0x58, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d85d0 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x58, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d85d0 | 97 |
| expr_195 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x58, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d85d0 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x58, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d85d0 | 99 |
| expr_199 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x58, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d85d0 | 100 |
| expr_201 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x58, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d85d0 | 101 |
| expr_203 | ExprNode | (ram, 0xdea6f8, 1) (ram, 0xdea6f8, 1), (const, 0x58, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d85d0 | 102 |
| expr_205 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x58, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d85d0 | 103 |
| expr_207 | ExprNode | (ram, 0xe106f8, 4) (ram, 0xe106f8, 4), (const, 0x58, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d85d0 | 104 |
| expr_209 | ExprNode | (ram, 0xe106fc, 8) (ram, 0xe106fc, 8), (const, 0x58, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d85d0 | 105 |
| expr_211 | ExprNode | (ram, 0xe10704, 4) (ram, 0xe10704, 4), (const, 0x58, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d85d0 | 106 |
| expr_213 | ExprNode | (ram, 0xe1070c, 8) (ram, 0xe1070c, 8), (const, 0x58, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d85d0 | 107 |
| expr_215 | ExprNode | (ram, 0xe10714, 4) (ram, 0xe10714, 4), (const, 0x58, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d85d0 | 108 |
| expr_217 | ExprNode | (ram, 0xe10718, 4) (ram, 0xe10718, 4), (const, 0x58, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d85d0 | 109 |
| expr_219 | ExprNode | (ram, 0xe1071c, 4) (ram, 0xe1071c, 4), (const, 0x58, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d85d0 | 110 |
| expr_221 | ExprNode | (ram, 0xe10720, 4) (ram, 0xe10720, 4), (const, 0x58, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d85d0 | 111 |
| expr_223 | ExprNode | (ram, 0xe10728, 8) (ram, 0xe10728, 8), (const, 0x58, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d85d0 | 112 |
| expr_225 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x58, 4) | — | — |
| stmt_226 | StmtNode | call | 0x7d85dc | 113 |
| expr_227 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d85dc | 114 |
| expr_229 | ExprNode | (ram, 0x98ebe6, 1) (ram, 0x98ebe6, 1), (const, 0x5e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d85dc | 115 |
| expr_231 | ExprNode | (ram, 0x98ebe7, 1) (ram, 0x98ebe7, 1), (const, 0x5e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d85dc | 116 |
| expr_233 | ExprNode | (ram, 0x98ebf8, 4) (ram, 0x98ebf8, 4), (const, 0x5e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d85dc | 117 |
| expr_235 | ExprNode | (ram, 0x98ebfc, 4) (ram, 0x98ebfc, 4), (const, 0x5e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d85dc | 118 |
| expr_237 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d85dc | 119 |
| expr_239 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d85dc | 120 |
| expr_241 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x5e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d85dc | 121 |
| expr_243 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x5e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d85dc | 122 |
| expr_245 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x5e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d85dc | 123 |
| expr_247 | ExprNode | (ram, 0xdea6f8, 1) (ram, 0xdea6f8, 1), (const, 0x5e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d85dc | 124 |
| expr_249 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x5e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d85dc | 125 |
| expr_251 | ExprNode | (ram, 0xe106f8, 4) (ram, 0xe106f8, 4), (const, 0x5e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d85dc | 126 |
| expr_253 | ExprNode | (ram, 0xe106fc, 8) (ram, 0xe106fc, 8), (const, 0x5e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d85dc | 127 |
| expr_255 | ExprNode | (ram, 0xe10704, 4) (ram, 0xe10704, 4), (const, 0x5e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d85dc | 128 |
| expr_257 | ExprNode | (ram, 0xe1070c, 8) (ram, 0xe1070c, 8), (const, 0x5e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d85dc | 129 |
| expr_259 | ExprNode | (ram, 0xe10714, 4) (ram, 0xe10714, 4), (const, 0x5e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d85dc | 130 |
| expr_261 | ExprNode | (ram, 0xe10718, 4) (ram, 0xe10718, 4), (const, 0x5e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d85dc | 131 |
| expr_263 | ExprNode | (ram, 0xe1071c, 4) (ram, 0xe1071c, 4), (const, 0x5e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d85dc | 132 |
| expr_265 | ExprNode | (ram, 0xe10720, 4) (ram, 0xe10720, 4), (const, 0x5e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d85dc | 133 |
| expr_267 | ExprNode | (ram, 0xe10728, 8) (ram, 0xe10728, 8), (const, 0x5e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d85dc | 134 |
| expr_269 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x5e, 4) | — | — |
| stmt_270 | StmtNode | call | 0x7d85e8 | 135 |
| expr_271 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d85e8 | 136 |
| expr_273 | ExprNode | (ram, 0x98ebe6, 1) (ram, 0x98ebe6, 1), (const, 0x62, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d85e8 | 137 |
| expr_275 | ExprNode | (ram, 0x98ebe7, 1) (ram, 0x98ebe7, 1), (const, 0x62, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d85e8 | 138 |
| expr_277 | ExprNode | (ram, 0x98ebf8, 4) (ram, 0x98ebf8, 4), (const, 0x62, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d85e8 | 139 |
| expr_279 | ExprNode | (ram, 0x98ebfc, 4) (ram, 0x98ebfc, 4), (const, 0x62, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d85e8 | 140 |
| expr_281 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x62, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d85e8 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x62, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d85e8 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x62, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d85e8 | 143 |
| expr_287 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x62, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d85e8 | 144 |
| expr_289 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x62, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d85e8 | 145 |
| expr_291 | ExprNode | (ram, 0xdea6f8, 1) (ram, 0xdea6f8, 1), (const, 0x62, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d85e8 | 146 |
| expr_293 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x62, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d85e8 | 147 |
| expr_295 | ExprNode | (ram, 0xe106f8, 4) (ram, 0xe106f8, 4), (const, 0x62, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d85e8 | 148 |
| expr_297 | ExprNode | (ram, 0xe106fc, 8) (ram, 0xe106fc, 8), (const, 0x62, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d85e8 | 149 |
| expr_299 | ExprNode | (ram, 0xe10704, 4) (ram, 0xe10704, 4), (const, 0x62, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d85e8 | 150 |
| expr_301 | ExprNode | (ram, 0xe1070c, 8) (ram, 0xe1070c, 8), (const, 0x62, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d85e8 | 151 |
| expr_303 | ExprNode | (ram, 0xe10714, 4) (ram, 0xe10714, 4), (const, 0x62, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d85e8 | 152 |
| expr_305 | ExprNode | (ram, 0xe10718, 4) (ram, 0xe10718, 4), (const, 0x62, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d85e8 | 153 |
| expr_307 | ExprNode | (ram, 0xe1071c, 4) (ram, 0xe1071c, 4), (const, 0x62, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d85e8 | 154 |
| expr_309 | ExprNode | (ram, 0xe10720, 4) (ram, 0xe10720, 4), (const, 0x62, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d85e8 | 155 |
| expr_311 | ExprNode | (ram, 0xe10728, 8) (ram, 0xe10728, 8), (const, 0x62, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d85e8 | 156 |
| expr_313 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x62, 4) | — | — |
| stmt_314 | StmtNode | call | 0x7d85f4 | 157 |
| expr_315 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d85f4 | 158 |
| expr_317 | ExprNode | (ram, 0x98ebe6, 1) (ram, 0x98ebe6, 1), (const, 0x68, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d85f4 | 159 |
| expr_319 | ExprNode | (ram, 0x98ebe7, 1) (ram, 0x98ebe7, 1), (const, 0x68, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d85f4 | 160 |
| expr_321 | ExprNode | (ram, 0x98ebf8, 4) (ram, 0x98ebf8, 4), (const, 0x68, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d85f4 | 161 |
| expr_323 | ExprNode | (ram, 0x98ebfc, 4) (ram, 0x98ebfc, 4), (const, 0x68, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d85f4 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x68, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d85f4 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x68, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d85f4 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x68, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d85f4 | 165 |
| expr_331 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x68, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d85f4 | 166 |
| expr_333 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x68, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d85f4 | 167 |
| expr_335 | ExprNode | (ram, 0xdea6f8, 1) (ram, 0xdea6f8, 1), (const, 0x68, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d85f4 | 168 |
| expr_337 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x68, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d85f4 | 169 |
| expr_339 | ExprNode | (ram, 0xe106f8, 4) (ram, 0xe106f8, 4), (const, 0x68, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d85f4 | 170 |
| expr_341 | ExprNode | (ram, 0xe106fc, 8) (ram, 0xe106fc, 8), (const, 0x68, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d85f4 | 171 |
| expr_343 | ExprNode | (ram, 0xe10704, 4) (ram, 0xe10704, 4), (const, 0x68, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d85f4 | 172 |
| expr_345 | ExprNode | (ram, 0xe1070c, 8) (ram, 0xe1070c, 8), (const, 0x68, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d85f4 | 173 |
| expr_347 | ExprNode | (ram, 0xe10714, 4) (ram, 0xe10714, 4), (const, 0x68, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d85f4 | 174 |
| expr_349 | ExprNode | (ram, 0xe10718, 4) (ram, 0xe10718, 4), (const, 0x68, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d85f4 | 175 |
| expr_351 | ExprNode | (ram, 0xe1071c, 4) (ram, 0xe1071c, 4), (const, 0x68, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d85f4 | 176 |
| expr_353 | ExprNode | (ram, 0xe10720, 4) (ram, 0xe10720, 4), (const, 0x68, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d85f4 | 177 |
| expr_355 | ExprNode | (ram, 0xe10728, 8) (ram, 0xe10728, 8), (const, 0x68, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d85f4 | 178 |
| expr_357 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x68, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d8620 | 179 |
| expr_359 | ExprNode | (ram, 0xe1070c, 8) (ram, 0xe10710, 4), (ram, 0xe1070c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d8620 | 180 |
| expr_361 | ExprNode | (ram, 0xe1070c, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d8620 | 181 |
| expr_363 | ExprNode | (ram, 0xe10710, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d8638 | 182 |
| expr_365 | ExprNode | (ram, 0xe106f8, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d863c | 183 |
| expr_367 | ExprNode | (ram, 0xe106fc, 8) (ram, 0xe10700, 4), (ram, 0xe106fc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d863c | 184 |
| expr_369 | ExprNode | (ram, 0xe106fc, 4) (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d863c | 185 |
| expr_371 | ExprNode | (ram, 0xe10700, 4) (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | load | 0x7d8640 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d8640 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d8658 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d8668 | 189 |
| expr_379 | ExprNode | (ram, 0xe10728, 8) (ram, 0xe1072c, 4), (ram, 0xe10728, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d8668 | 190 |
| expr_381 | ExprNode | (ram, 0xe10728, 4) (const, 0x3f800000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d8668 | 191 |
| expr_383 | ExprNode | (ram, 0xe1072c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d866c | 192 |
| expr_385 | ExprNode | (unique, 0x31500, 1) (ram, 0x98ebe7, 1), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x7d866c | 193 |
| expr_387 | ExprNode | None (ram, 0x7d8694, 1), (unique, 0x31500, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d866c | 194 |
| expr_389 | ExprNode | (unique, 0x10000afb, 4) (unique, 0x10000adb, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d866c | 195 |
| expr_391 | ExprNode | (unique, 0x10000b07, 4) (unique, 0x10000ad7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d8688 | 196 |
| expr_393 | ExprNode | (ram, 0xe10714, 4) (unique, 0x100000ff, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x7d8690 | 197 |
| expr_395 | ExprNode | None (ram, 0x7d86a8, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d8690 | 198 |
| expr_397 | ExprNode | (unique, 0x10000af7, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d8690 | 199 |
| expr_399 | ExprNode | (unique, 0x10000b03, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d86a8 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d86a8 | 201 |
| expr_403 | ExprNode | (register, 0x4048, 4) (unique, 0x10000af7, 4), (unique, 0x10000afb, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d86a8 | 202 |
| expr_405 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x10000b03, 4), (unique, 0x10000b07, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d86c0 | 203 |
| expr_407 | ExprNode | (ram, 0xe1071c, 4) (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | load | 0x7d86c4 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d86c4 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d86d4 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d86e0 | 207 |
| expr_415 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | call | 0x7d86e4 | 208 |
| expr_417 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d86e4 | 209 |
| expr_419 | ExprNode | (ram, 0x98ebe6, 1) (ram, 0x98ebe6, 1), (const, 0x10d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d86e4 | 210 |
| expr_421 | ExprNode | (ram, 0x98ebe7, 1) (ram, 0x98ebe7, 1), (const, 0x10d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d86e4 | 211 |
| expr_423 | ExprNode | (ram, 0x98ebf8, 4) (ram, 0x98ebf8, 4), (const, 0x10d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d86e4 | 212 |
| expr_425 | ExprNode | (ram, 0x98ebfc, 4) (ram, 0x98ebfc, 4), (const, 0x10d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d86e4 | 213 |
| expr_427 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d86e4 | 214 |
| expr_429 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d86e4 | 215 |
| expr_431 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x10d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d86e4 | 216 |
| expr_433 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x10d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d86e4 | 217 |
| expr_435 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x10d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d86e4 | 218 |
| expr_437 | ExprNode | (ram, 0xdea6f8, 1) (ram, 0xdea6f8, 1), (const, 0x10d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d86e4 | 219 |
| expr_439 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x10d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d86e4 | 220 |
| expr_441 | ExprNode | (ram, 0xe106f8, 4) (ram, 0xe106f8, 4), (const, 0x10d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d86e4 | 221 |
| expr_443 | ExprNode | (ram, 0xe106fc, 8) (ram, 0xe106fc, 8), (const, 0x10d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d86e4 | 222 |
| expr_445 | ExprNode | (ram, 0xe10704, 4) (register, 0x5000, 4), (const, 0x10d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d86e4 | 223 |
| expr_447 | ExprNode | (ram, 0xe1070c, 8) (ram, 0xe1070c, 8), (const, 0x10d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d86e4 | 224 |
| expr_449 | ExprNode | (ram, 0xe10714, 4) (ram, 0xe10714, 4), (const, 0x10d, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d86e4 | 225 |
| expr_451 | ExprNode | (ram, 0xe10718, 4) (register, 0x5000, 4), (const, 0x10d, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d86e4 | 226 |
| expr_453 | ExprNode | (ram, 0xe1071c, 4) (ram, 0xe1071c, 4), (const, 0x10d, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d86e4 | 227 |
| expr_455 | ExprNode | (ram, 0xe10720, 4) (register, 0x5000, 4), (const, 0x10d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d86e4 | 228 |
| expr_457 | ExprNode | (ram, 0xe10728, 8) (ram, 0xe10728, 8), (const, 0x10d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d86e4 | 229 |
| expr_459 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x10d, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7d86ec | 230 |
| expr_461 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x7d86ec | 231 |
| expr_463 | ExprNode | None (ram, 0x7d87f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_464 | StmtNode | call | 0x7d86f8 | 232 |
| expr_465 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d86f8 | 233 |
| expr_467 | ExprNode | (ram, 0x98ebe6, 1) (ram, 0x98ebe6, 1), (const, 0x11d, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d86f8 | 234 |
| expr_469 | ExprNode | (ram, 0x98ebe7, 1) (ram, 0x98ebe7, 1), (const, 0x11d, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7d86f8 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d8548 | (register, 0x4018, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7d8548 | (unique, 0x10000ad7, 4) = copy((ram, 0xdea6f0, 4)) | (unique, 0x10000ad7, 4) | (ram, 0xdea6f0, 4) | inferred |
| 2 | 0x7d8548 | (unique, 0x10000adb, 4) = copy((ram, 0xdea6f4, 4)) | (unique, 0x10000adb, 4) | (ram, 0xdea6f4, 4) | inferred |
| 3 | 0x7d8598 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | inferred |
| 4 | 0x7d8598 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x40, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x40, 4) | inferred |
| 5 | 0x7d8598 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x40, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x40, 4) | inferred |
| 6 | 0x7d8598 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x40, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x40, 4) | inferred |
| 7 | 0x7d8598 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x40, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x40, 4) | inferred |
| 8 | 0x7d8598 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x40, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x40, 4) | inferred |
| 9 | 0x7d8598 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x40, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x40, 4) | inferred |
| 10 | 0x7d8598 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x40, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x40, 4) | inferred |
| 11 | 0x7d8598 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x40, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x40, 4) | inferred |
| 12 | 0x7d8598 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x40, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x40, 4) | inferred |
| 13 | 0x7d8598 | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x40, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x40, 4) | inferred |
| 14 | 0x7d8598 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x40, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x40, 4) | inferred |
| 15 | 0x7d8598 | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x40, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x40, 4) | inferred |
| 16 | 0x7d8598 | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x40, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x40, 4) | inferred |
| 17 | 0x7d8598 | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x40, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x40, 4) | inferred |
| 18 | 0x7d8598 | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x40, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x40, 4) | inferred |
| 19 | 0x7d8598 | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x40, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x40, 4) | inferred |
| 20 | 0x7d8598 | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x40, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x40, 4) | inferred |
| 21 | 0x7d8598 | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x40, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x40, 4) | inferred |
| 22 | 0x7d8598 | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x40, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x40, 4) | inferred |
| 23 | 0x7d8598 | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x40, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x40, 4) | inferred |
| 24 | 0x7d8598 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x40, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x40, 4) | inferred |
| 25 | 0x7d85a4 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 26 | 0x7d85a4 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x46, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x46, 4) | inferred |
| 27 | 0x7d85a4 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x46, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x46, 4) | inferred |
| 28 | 0x7d85a4 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x46, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x46, 4) | inferred |
| 29 | 0x7d85a4 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x46, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x46, 4) | inferred |
| 30 | 0x7d85a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 31 | 0x7d85a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x46, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x46, 4) | inferred |
| 32 | 0x7d85a4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x46, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x46, 4) | inferred |
| 33 | 0x7d85a4 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x46, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x46, 4) | inferred |
| 34 | 0x7d85a4 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x46, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x46, 4) | inferred |
| 35 | 0x7d85a4 | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x46, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x46, 4) | inferred |
| 36 | 0x7d85a4 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x46, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x46, 4) | inferred |
| 37 | 0x7d85a4 | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x46, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x46, 4) | inferred |
| 38 | 0x7d85a4 | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x46, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x46, 4) | inferred |
| 39 | 0x7d85a4 | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x46, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x46, 4) | inferred |
| 40 | 0x7d85a4 | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x46, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x46, 4) | inferred |
| 41 | 0x7d85a4 | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x46, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x46, 4) | inferred |
| 42 | 0x7d85a4 | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x46, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x46, 4) | inferred |
| 43 | 0x7d85a4 | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x46, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x46, 4) | inferred |
| 44 | 0x7d85a4 | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x46, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x46, 4) | inferred |
| 45 | 0x7d85a4 | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x46, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x46, 4) | inferred |
| 46 | 0x7d85a4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x46, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x46, 4) | inferred |
| 47 | 0x7d85b0 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 48 | 0x7d85b0 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x4c, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x4c, 4) | inferred |
| 49 | 0x7d85b0 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x4c, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x4c, 4) | inferred |
| 50 | 0x7d85b0 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x4c, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x4c, 4) | inferred |
| 51 | 0x7d85b0 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x4c, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x4c, 4) | inferred |
| 52 | 0x7d85b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4c, 4) | inferred |
| 53 | 0x7d85b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4c, 4) | inferred |
| 54 | 0x7d85b0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4c, 4) | inferred |
| 55 | 0x7d85b0 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x4c, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x4c, 4) | inferred |
| 56 | 0x7d85b0 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x4c, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x4c, 4) | inferred |
| 57 | 0x7d85b0 | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x4c, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x4c, 4) | inferred |
| 58 | 0x7d85b0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x4c, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x4c, 4) | inferred |
| 59 | 0x7d85b0 | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x4c, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x4c, 4) | inferred |
| 60 | 0x7d85b0 | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x4c, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x4c, 4) | inferred |
| 61 | 0x7d85b0 | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x4c, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x4c, 4) | inferred |
| 62 | 0x7d85b0 | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x4c, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x4c, 4) | inferred |
| 63 | 0x7d85b0 | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x4c, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x4c, 4) | inferred |
| 64 | 0x7d85b0 | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x4c, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x4c, 4) | inferred |
| 65 | 0x7d85b0 | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x4c, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x4c, 4) | inferred |
| 66 | 0x7d85b0 | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x4c, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x4c, 4) | inferred |
| 67 | 0x7d85b0 | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x4c, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x4c, 4) | inferred |
| 68 | 0x7d85b0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x4c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x4c, 4) | inferred |
| 69 | 0x7d85bc | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 70 | 0x7d85bc | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x50, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x50, 4) | inferred |
| 71 | 0x7d85bc | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x50, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x50, 4) | inferred |
| 72 | 0x7d85bc | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x50, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x50, 4) | inferred |
| 73 | 0x7d85bc | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x50, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x50, 4) | inferred |
| 74 | 0x7d85bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x50, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x50, 4) | inferred |
| 75 | 0x7d85bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x50, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x50, 4) | inferred |
| 76 | 0x7d85bc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x50, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x50, 4) | inferred |
| 77 | 0x7d85bc | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x50, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x50, 4) | inferred |
| 78 | 0x7d85bc | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x50, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x50, 4) | inferred |
| 79 | 0x7d85bc | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x50, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x50, 4) | inferred |
| 80 | 0x7d85bc | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x50, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x50, 4) | inferred |
| 81 | 0x7d85bc | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x50, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x50, 4) | inferred |
| 82 | 0x7d85bc | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x50, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x50, 4) | inferred |
| 83 | 0x7d85bc | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x50, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x50, 4) | inferred |
| 84 | 0x7d85bc | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x50, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x50, 4) | inferred |
| 85 | 0x7d85bc | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x50, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x50, 4) | inferred |
| 86 | 0x7d85bc | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x50, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x50, 4) | inferred |
| 87 | 0x7d85bc | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x50, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x50, 4) | inferred |
| 88 | 0x7d85bc | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x50, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x50, 4) | inferred |
| 89 | 0x7d85bc | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x50, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x50, 4) | inferred |
| 90 | 0x7d85bc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x50, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x50, 4) | inferred |
| 91 | 0x7d85d0 | (ram, 0x321f40, 8)((const, 0x1, 4), (ram, 0xdea718, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (ram, 0xdea718, 8) | inferred |
| 92 | 0x7d85d0 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x58, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x58, 4) | inferred |
| 93 | 0x7d85d0 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x58, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x58, 4) | inferred |
| 94 | 0x7d85d0 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x58, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x58, 4) | inferred |
| 95 | 0x7d85d0 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x58, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x58, 4) | inferred |
| 96 | 0x7d85d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x58, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x58, 4) | inferred |
| 97 | 0x7d85d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x58, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x58, 4) | inferred |
| 98 | 0x7d85d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x58, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x58, 4) | inferred |
| 99 | 0x7d85d0 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x58, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x58, 4) | inferred |
| 100 | 0x7d85d0 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x58, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x58, 4) | inferred |
| 101 | 0x7d85d0 | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x58, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x58, 4) | inferred |
| 102 | 0x7d85d0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x58, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x58, 4) | inferred |
| 103 | 0x7d85d0 | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x58, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x58, 4) | inferred |
| 104 | 0x7d85d0 | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x58, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x58, 4) | inferred |
| 105 | 0x7d85d0 | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x58, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x58, 4) | inferred |
| 106 | 0x7d85d0 | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x58, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x58, 4) | inferred |
| 107 | 0x7d85d0 | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x58, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x58, 4) | inferred |
| 108 | 0x7d85d0 | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x58, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x58, 4) | inferred |
| 109 | 0x7d85d0 | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x58, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x58, 4) | inferred |
| 110 | 0x7d85d0 | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x58, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x58, 4) | inferred |
| 111 | 0x7d85d0 | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x58, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x58, 4) | inferred |
| 112 | 0x7d85d0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x58, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x58, 4) | inferred |
| 113 | 0x7d85dc | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 114 | 0x7d85dc | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x5e, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x5e, 4) | inferred |
| 115 | 0x7d85dc | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x5e, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x5e, 4) | inferred |
| 116 | 0x7d85dc | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x5e, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x5e, 4) | inferred |
| 117 | 0x7d85dc | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x5e, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x5e, 4) | inferred |
| 118 | 0x7d85dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5e, 4) | inferred |
| 119 | 0x7d85dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5e, 4) | inferred |
| 120 | 0x7d85dc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x5e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x5e, 4) | inferred |
| 121 | 0x7d85dc | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x5e, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x5e, 4) | inferred |
| 122 | 0x7d85dc | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x5e, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x5e, 4) | inferred |
| 123 | 0x7d85dc | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x5e, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x5e, 4) | inferred |
| 124 | 0x7d85dc | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x5e, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x5e, 4) | inferred |
| 125 | 0x7d85dc | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x5e, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x5e, 4) | inferred |
| 126 | 0x7d85dc | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x5e, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x5e, 4) | inferred |
| 127 | 0x7d85dc | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x5e, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x5e, 4) | inferred |
| 128 | 0x7d85dc | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x5e, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x5e, 4) | inferred |
| 129 | 0x7d85dc | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x5e, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x5e, 4) | inferred |
| 130 | 0x7d85dc | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x5e, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x5e, 4) | inferred |
| 131 | 0x7d85dc | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x5e, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x5e, 4) | inferred |
| 132 | 0x7d85dc | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x5e, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x5e, 4) | inferred |
| 133 | 0x7d85dc | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x5e, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x5e, 4) | inferred |
| 134 | 0x7d85dc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x5e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x5e, 4) | inferred |
| 135 | 0x7d85e8 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 136 | 0x7d85e8 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x62, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x62, 4) | inferred |
| 137 | 0x7d85e8 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x62, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x62, 4) | inferred |
| 138 | 0x7d85e8 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x62, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x62, 4) | inferred |
| 139 | 0x7d85e8 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x62, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x62, 4) | inferred |
| 140 | 0x7d85e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x62, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x62, 4) | inferred |
| 141 | 0x7d85e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x62, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x62, 4) | inferred |
| 142 | 0x7d85e8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x62, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x62, 4) | inferred |
| 143 | 0x7d85e8 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x62, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x62, 4) | inferred |
| 144 | 0x7d85e8 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x62, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x62, 4) | inferred |
| 145 | 0x7d85e8 | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x62, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x62, 4) | inferred |
| 146 | 0x7d85e8 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x62, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x62, 4) | inferred |
| 147 | 0x7d85e8 | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x62, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x62, 4) | inferred |
| 148 | 0x7d85e8 | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x62, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x62, 4) | inferred |
| 149 | 0x7d85e8 | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x62, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x62, 4) | inferred |
| 150 | 0x7d85e8 | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x62, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x62, 4) | inferred |
| 151 | 0x7d85e8 | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x62, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x62, 4) | inferred |
| 152 | 0x7d85e8 | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x62, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x62, 4) | inferred |
| 153 | 0x7d85e8 | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x62, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x62, 4) | inferred |
| 154 | 0x7d85e8 | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x62, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x62, 4) | inferred |
| 155 | 0x7d85e8 | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x62, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x62, 4) | inferred |
| 156 | 0x7d85e8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x62, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x62, 4) | inferred |
| 157 | 0x7d85f4 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 158 | 0x7d85f4 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x68, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x68, 4) | inferred |
| 159 | 0x7d85f4 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x68, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x68, 4) | inferred |
| 160 | 0x7d85f4 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x68, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x68, 4) | inferred |
| 161 | 0x7d85f4 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x68, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x68, 4) | inferred |
| 162 | 0x7d85f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x68, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x68, 4) | inferred |
| 163 | 0x7d85f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x68, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x68, 4) | inferred |
| 164 | 0x7d85f4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x68, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x68, 4) | inferred |
| 165 | 0x7d85f4 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x68, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x68, 4) | inferred |
| 166 | 0x7d85f4 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x68, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x68, 4) | inferred |
| 167 | 0x7d85f4 | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x68, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x68, 4) | inferred |
| 168 | 0x7d85f4 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x68, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x68, 4) | inferred |
| 169 | 0x7d85f4 | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x68, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x68, 4) | inferred |
| 170 | 0x7d85f4 | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x68, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x68, 4) | inferred |
| 171 | 0x7d85f4 | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x68, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x68, 4) | inferred |
| 172 | 0x7d85f4 | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x68, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x68, 4) | inferred |
| 173 | 0x7d85f4 | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x68, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x68, 4) | inferred |
| 174 | 0x7d85f4 | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x68, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x68, 4) | inferred |
| 175 | 0x7d85f4 | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x68, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x68, 4) | inferred |
| 176 | 0x7d85f4 | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x68, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x68, 4) | inferred |
| 177 | 0x7d85f4 | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x68, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x68, 4) | inferred |
| 178 | 0x7d85f4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x68, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x68, 4) | inferred |
| 179 | 0x7d8620 | (ram, 0xe1070c, 8) = piece((ram, 0xe10710, 4), (ram, 0xe1070c, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe10710, 4), (ram, 0xe1070c, 4) | inferred |
| 180 | 0x7d8620 | (ram, 0xe1070c, 4) = copy((const, 0x0, 4)) | (ram, 0xe1070c, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x7d8620 | (ram, 0xe10710, 4) = copy((const, 0x0, 4)) | (ram, 0xe10710, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x7d8638 | (ram, 0xe106f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe106f8, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x7d863c | (ram, 0xe106fc, 8) = piece((ram, 0xe10700, 4), (ram, 0xe106fc, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe10700, 4), (ram, 0xe106fc, 4) | inferred |
| 184 | 0x7d863c | (ram, 0xe106fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe106fc, 4) | (const, 0x0, 4) | inferred |
| 185 | 0x7d863c | (ram, 0xe10700, 4) = copy((const, 0x0, 4)) | (ram, 0xe10700, 4) | (const, 0x0, 4) | inferred |
| 186 | 0x7d8640 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x7d8640 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 188 | 0x7d8658 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x7d8668 | (ram, 0xe10728, 8) = piece((ram, 0xe1072c, 4), (ram, 0xe10728, 4)) | (ram, 0xe10728, 8) | (ram, 0xe1072c, 4), (ram, 0xe10728, 4) | inferred |
| 190 | 0x7d8668 | (ram, 0xe10728, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe10728, 4) | (const, 0x3f800000, 4) | inferred |
| 191 | 0x7d8668 | (ram, 0xe1072c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe1072c, 4) | (const, 0x3f800000, 4) | inferred |
| 192 | 0x7d866c | (unique, 0x31500, 1) = int_notequal((ram, 0x98ebe7, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x98ebe7, 1), (const, 0x0, 1) | inferred |
| 193 | 0x7d866c | if ((unique, 0x31500, 1)) goto (ram, 0x7d8694, 1) |  | (ram, 0x7d8694, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x7d866c | (unique, 0x10000afb, 4) = copy((unique, 0x10000adb, 4)) | (unique, 0x10000afb, 4) | (unique, 0x10000adb, 4) | inferred |
| 195 | 0x7d866c | (unique, 0x10000b07, 4) = copy((unique, 0x10000ad7, 4)) | (unique, 0x10000b07, 4) | (unique, 0x10000ad7, 4) | inferred |
| 196 | 0x7d8688 | (ram, 0xe10714, 4) = int2float((unique, 0x100000ff, 4)) | (ram, 0xe10714, 4) | (unique, 0x100000ff, 4) | inferred |
| 197 | 0x7d8690 | branch((ram, 0x7d86a8, 1)) |  | (ram, 0x7d86a8, 1) | inferred |
| 198 | 0x7d8690 | (unique, 0x10000af7, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000af7, 4) | (ram, 0xd9b32c, 4) | inferred |
| 199 | 0x7d8690 | (unique, 0x10000b03, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x10000b03, 4) | (ram, 0xd9b328, 4) | inferred |
| 200 | 0x7d86a8 | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 201 | 0x7d86a8 | (register, 0x4048, 4) = phi((unique, 0x10000af7, 4), (unique, 0x10000afb, 4)) | (register, 0x4048, 4) | (unique, 0x10000af7, 4), (unique, 0x10000afb, 4) | inferred |
| 202 | 0x7d86a8 | (unique, 0x100000ff, 4) = phi((unique, 0x10000b03, 4), (unique, 0x10000b07, 4)) | (unique, 0x100000ff, 4) | (unique, 0x10000b03, 4), (unique, 0x10000b07, 4) | inferred |
| 203 | 0x7d86c0 | (ram, 0xe1071c, 4) = copy((const, 0x0, 4)) | (ram, 0xe1071c, 4) | (const, 0x0, 4) | inferred |
| 204 | 0x7d86c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x7d86c4 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 206 | 0x7d86d4 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x7d86e0 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 208 | 0x7d86e4 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 209 | 0x7d86e4 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x10d, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x10d, 4) | inferred |
| 210 | 0x7d86e4 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x10d, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x10d, 4) | inferred |
| 211 | 0x7d86e4 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x10d, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x10d, 4) | inferred |
| 212 | 0x7d86e4 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x10d, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x10d, 4) | inferred |
| 213 | 0x7d86e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10d, 4) | inferred |
| 214 | 0x7d86e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10d, 4) | inferred |
| 215 | 0x7d86e4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x10d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x10d, 4) | inferred |
| 216 | 0x7d86e4 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x10d, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x10d, 4) | inferred |
| 217 | 0x7d86e4 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x10d, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x10d, 4) | inferred |
| 218 | 0x7d86e4 | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x10d, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x10d, 4) | inferred |
| 219 | 0x7d86e4 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x10d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x10d, 4) | inferred |
| 220 | 0x7d86e4 | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x10d, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x10d, 4) | inferred |
| 221 | 0x7d86e4 | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x10d, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x10d, 4) | inferred |
| 222 | 0x7d86e4 | (ram, 0xe10704, 4) = indirect((register, 0x5000, 4), (const, 0x10d, 4)) | (ram, 0xe10704, 4) | (register, 0x5000, 4), (const, 0x10d, 4) | inferred |
| 223 | 0x7d86e4 | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x10d, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x10d, 4) | inferred |
| 224 | 0x7d86e4 | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x10d, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x10d, 4) | inferred |
| 225 | 0x7d86e4 | (ram, 0xe10718, 4) = indirect((register, 0x5000, 4), (const, 0x10d, 4)) | (ram, 0xe10718, 4) | (register, 0x5000, 4), (const, 0x10d, 4) | inferred |
| 226 | 0x7d86e4 | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x10d, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x10d, 4) | inferred |
| 227 | 0x7d86e4 | (ram, 0xe10720, 4) = indirect((register, 0x5000, 4), (const, 0x10d, 4)) | (ram, 0xe10720, 4) | (register, 0x5000, 4), (const, 0x10d, 4) | inferred |
| 228 | 0x7d86e4 | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x10d, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x10d, 4) | inferred |
| 229 | 0x7d86e4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x10d, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x10d, 4) | inferred |
| 230 | 0x7d86ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 231 | 0x7d86ec | if ((unique, 0x2400, 1)) goto (ram, 0x7d87f0, 1) |  | (ram, 0x7d87f0, 1), (unique, 0x2400, 1) | inferred |
| 232 | 0x7d86f8 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 233 | 0x7d86f8 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x11d, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x11d, 4) | inferred |
| 234 | 0x7d86f8 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x11d, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x11d, 4) | inferred |
| 235 | 0x7d86f8 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x11d, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x11d, 4) | inferred |
| 236 | 0x7d86f8 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x11d, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x11d, 4) | inferred |
| 237 | 0x7d86f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11d, 4) | inferred |
| 238 | 0x7d86f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11d, 4) | inferred |
| 239 | 0x7d86f8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x11d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x11d, 4) | inferred |
| 240 | 0x7d86f8 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x11d, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x11d, 4) | inferred |
| 241 | 0x7d86f8 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x11d, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x11d, 4) | inferred |
| 242 | 0x7d86f8 | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x11d, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x11d, 4) | inferred |
| 243 | 0x7d86f8 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x11d, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x11d, 4) | inferred |
| 244 | 0x7d86f8 | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x11d, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x11d, 4) | inferred |
| 245 | 0x7d86f8 | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x11d, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x11d, 4) | inferred |
| 246 | 0x7d86f8 | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x11d, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x11d, 4) | inferred |
| 247 | 0x7d86f8 | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x11d, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x11d, 4) | inferred |
| 248 | 0x7d86f8 | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x11d, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x11d, 4) | inferred |
| 249 | 0x7d86f8 | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x11d, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x11d, 4) | inferred |
| 250 | 0x7d86f8 | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x11d, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x11d, 4) | inferred |
| 251 | 0x7d86f8 | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x11d, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x11d, 4) | inferred |
| 252 | 0x7d86f8 | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x11d, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x11d, 4) | inferred |
| 253 | 0x7d86f8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x11d, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x11d, 4) | inferred |
| 254 | 0x7d86f8 | (unique, 0x10000abf, 8) = copy((ram, 0xd9b378, 8)) | (unique, 0x10000abf, 8) | (ram, 0xd9b378, 8) | inferred |
| 255 | 0x7d86f8 | (unique, 0x10000adf, 8) = copy((ram, 0xdea718, 8)) | (unique, 0x10000adf, 8) | (ram, 0xdea718, 8) | inferred |
| 256 | 0x7d8714 | (unique, 0x4fd00, 4) = int_mult((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 257 | 0x7d8720 | (register, 0x4050, 8) = int_sext((ram, 0xe206fc, 4)) | (register, 0x4050, 8) | (ram, 0xe206fc, 4) | inferred |
| 258 | 0x7d873c | (register, 0x5000, 4) = int2float((ram, 0x98ebf8, 4)) | (register, 0x5000, 4) | (ram, 0x98ebf8, 4) | inferred |
| 259 | 0x7d8740 | (register, 0x5020, 4) = int2float((ram, 0x98ebfc, 4)) | (register, 0x5020, 4) | (ram, 0x98ebfc, 4) | inferred |
| 260 | 0x7d8744 | (unique, 0x10000223, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000223, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 261 | 0x7d8744 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x12000, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000223, 8), (const, 0x12000, 8) | inferred |
| 262 | 0x7d8744 | (unique, 0x10000684, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x10000684, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 263 | 0x7d8744 | (unique, 0x24100, 8) = ptradd((unique, 0x1000047b, 8), (unique, 0x10000684, 8), (const, 0x1c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000047b, 8), (unique, 0x10000684, 8), (const, 0x1c, 8) | inferred |
| 264 | 0x7d874c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 265 | 0x7d874c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 266 | 0x7d874c | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 267 | 0x7d874c | (register, 0x40d0, 4) = phi((unique, 0x10000ad7, 4), (unique, 0x26500, 4)) | (register, 0x40d0, 4) | (unique, 0x10000ad7, 4), (unique, 0x26500, 4) | inferred |
| 268 | 0x7d874c | (register, 0x40d8, 4) = phi((unique, 0x10000adb, 4), (unique, 0x26500, 4)) | (register, 0x40d8, 4) | (unique, 0x10000adb, 4), (unique, 0x26500, 4) | inferred |
| 269 | 0x7d874c | (register, 0x40b0, 4) = phi((register, 0x4008, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (register, 0x4008, 4), (unique, 0x78c00, 4) | inferred |
| 270 | 0x7d874c | (ram, 0x98ebe6, 1) = phi((ram, 0x98ebe6, 1), (ram, 0x98ebe6, 1)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (ram, 0x98ebe6, 1) | inferred |
| 271 | 0x7d874c | (ram, 0x98ebe7, 1) = phi((ram, 0x98ebe7, 1), (ram, 0x98ebe7, 1)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (ram, 0x98ebe7, 1) | inferred |
| 272 | 0x7d874c | (ram, 0x98ebf8, 4) = phi((ram, 0x98ebf8, 4), (ram, 0x98ebf8, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (ram, 0x98ebf8, 4) | inferred |
| 273 | 0x7d874c | (ram, 0x98ebfc, 4) = phi((ram, 0x98ebfc, 4), (ram, 0x98ebfc, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (ram, 0x98ebfc, 4) | inferred |
| 274 | 0x7d874c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 275 | 0x7d874c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 276 | 0x7d874c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 277 | 0x7d874c | (ram, 0xdea6f0, 4) = phi((ram, 0xdea6f0, 4), (ram, 0xdea6f0, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (ram, 0xdea6f0, 4) | inferred |
| 278 | 0x7d874c | (ram, 0xdea6f4, 4) = phi((ram, 0xdea6f4, 4), (ram, 0xdea6f4, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (ram, 0xdea6f4, 4) | inferred |
| 279 | 0x7d874c | (ram, 0xdea6f8, 1) = phi((ram, 0xdea6f8, 1), (ram, 0xdea6f8, 1)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (ram, 0xdea6f8, 1) | inferred |
| 280 | 0x7d874c | (ram, 0xdea718, 8) = phi((ram, 0xdea718, 8), (ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (ram, 0xdea718, 8) | inferred |
| 281 | 0x7d874c | (ram, 0xe106f8, 4) = phi((ram, 0xe106f8, 4), (ram, 0xe106f8, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (ram, 0xe106f8, 4) | inferred |
| 282 | 0x7d874c | (ram, 0xe106fc, 8) = phi((ram, 0xe106fc, 8), (ram, 0xe106fc, 8)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (ram, 0xe106fc, 8) | inferred |
| 283 | 0x7d874c | (ram, 0xe10704, 4) = phi((ram, 0xe10704, 4), (ram, 0xe10704, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (ram, 0xe10704, 4) | inferred |
| 284 | 0x7d874c | (ram, 0xe1070c, 8) = phi((ram, 0xe1070c, 8), (ram, 0xe1070c, 8)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (ram, 0xe1070c, 8) | inferred |
| 285 | 0x7d874c | (ram, 0xe10714, 4) = phi((ram, 0xe10714, 4), (ram, 0xe10714, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (ram, 0xe10714, 4) | inferred |
| 286 | 0x7d874c | (ram, 0xe10718, 4) = phi((ram, 0xe10718, 4), (ram, 0xe10718, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (ram, 0xe10718, 4) | inferred |
| 287 | 0x7d874c | (ram, 0xe1071c, 4) = phi((ram, 0xe1071c, 4), (ram, 0xe1071c, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (ram, 0xe1071c, 4) | inferred |
| 288 | 0x7d874c | (ram, 0xe10720, 4) = phi((ram, 0xe10720, 4), (ram, 0xe10720, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (ram, 0xe10720, 4) | inferred |
| 289 | 0x7d874c | (ram, 0xe10728, 8) = phi((ram, 0xe10728, 8), (ram, 0xe10728, 8)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (ram, 0xe10728, 8) | inferred |
| 290 | 0x7d874c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000adf, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000adf, 8), (const, 0x18, 8) | inferred |
| 291 | 0x7d874c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000adf, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000adf, 8), (const, 0x1c, 8) | inferred |
| 292 | 0x7d8750 | *((unique, 0x10000b1b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b1b, 8), (const, 0x0, 8) | exact |
| 293 | 0x7d8750 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x166, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x166, 4) | inferred |
| 294 | 0x7d8750 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x166, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x166, 4) | inferred |
| 295 | 0x7d8750 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x166, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x166, 4) | inferred |
| 296 | 0x7d8750 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x166, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x166, 4) | inferred |
| 297 | 0x7d8750 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x166, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x166, 4) | inferred |
| 298 | 0x7d8750 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x166, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x166, 4) | inferred |
| 299 | 0x7d8750 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x166, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x166, 4) | inferred |
| 300 | 0x7d8750 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x166, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x166, 4) | inferred |
| 301 | 0x7d8750 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x166, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x166, 4) | inferred |
| 302 | 0x7d8750 | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x166, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x166, 4) | inferred |
| 303 | 0x7d8750 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x166, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x166, 4) | inferred |
| 304 | 0x7d8750 | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x166, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x166, 4) | inferred |
| 305 | 0x7d8750 | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x166, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x166, 4) | inferred |
| 306 | 0x7d8750 | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x166, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x166, 4) | inferred |
| 307 | 0x7d8750 | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x166, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x166, 4) | inferred |
| 308 | 0x7d8750 | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x166, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x166, 4) | inferred |
| 309 | 0x7d8750 | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x166, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x166, 4) | inferred |
| 310 | 0x7d8750 | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x166, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x166, 4) | inferred |
| 311 | 0x7d8750 | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x166, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x166, 4) | inferred |
| 312 | 0x7d8750 | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x166, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x166, 4) | inferred |
| 313 | 0x7d8750 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c... | inferred |
| 314 | 0x7d8750 | (unique, 0x10000b1b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b1b, 8) | (unique, 0xcb00, 8) | inferred |
| 315 | 0x7d8754 | *((unique, 0x10000b2b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b2b, 8), (const, 0x0, 4) | exact |
| 316 | 0x7d8754 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x16a, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x16a, 4) | inferred |
| 317 | 0x7d8754 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x16a, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x16a, 4) | inferred |
| 318 | 0x7d8754 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x16a, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x16a, 4) | inferred |
| 319 | 0x7d8754 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x16a, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x16a, 4) | inferred |
| 320 | 0x7d8754 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16a, 4) | inferred |
| 321 | 0x7d8754 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16a, 4) | inferred |
| 322 | 0x7d8754 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x16a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x16a, 4) | inferred |
| 323 | 0x7d8754 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x16a, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x16a, 4) | inferred |
| 324 | 0x7d8754 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x16a, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x16a, 4) | inferred |
| 325 | 0x7d8754 | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x16a, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x16a, 4) | inferred |
| 326 | 0x7d8754 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x16a, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x16a, 4) | inferred |
| 327 | 0x7d8754 | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x16a, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x16a, 4) | inferred |
| 328 | 0x7d8754 | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x16a, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x16a, 4) | inferred |
| 329 | 0x7d8754 | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x16a, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x16a, 4) | inferred |
| 330 | 0x7d8754 | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x16a, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x16a, 4) | inferred |
| 331 | 0x7d8754 | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x16a, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x16a, 4) | inferred |
| 332 | 0x7d8754 | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x16a, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x16a, 4) | inferred |
| 333 | 0x7d8754 | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x16a, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x16a, 4) | inferred |
| 334 | 0x7d8754 | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x16a, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x16a, 4) | inferred |
| 335 | 0x7d8754 | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x16a, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x16a, 4) | inferred |
| 336 | 0x7d8754 | (unique, 0x10000797, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)) | (unique, 0x10000797, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c... | inferred |
| 337 | 0x7d8754 | (unique, 0xcb00, 8) = (unique, 0x10000b23, 8) + (const, 0x8, 8) | (unique, 0xcb00, 8) | (unique, 0x10000b23, 8), (const, 0x8, 8) | exact |
| 338 | 0x7d8754 | (unique, 0x10000b23, 8) = cast((unique, 0x10000797, 8)) | (unique, 0x10000b23, 8) | (unique, 0x10000797, 8) | inferred |
| 339 | 0x7d8754 | (unique, 0x10000b2b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b2b, 8) | (unique, 0xcb00, 8) | inferred |
| 340 | 0x7d8758 | (register, 0x107, 1) = int_sless((register, 0x40d0, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 341 | 0x7d875c | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 342 | 0x7d8760 | (register, 0x5060, 4) = int2float((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 343 | 0x7d8764 | (register, 0x5040, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 344 | 0x7d8768 | (register, 0x5060, 4) = float_div((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 345 | 0x7d876c | *((unique, 0x10000b3b, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b3b, 8), (register, 0x5040, 4) | exact |
| 346 | 0x7d876c | *((unique, 0x10000b4b, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b4b, 8), (register, 0x5060, 4) | exact |
| 347 | 0x7d876c | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x18a, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x18a, 4) | inferred |
| 348 | 0x7d876c | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x18c, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x18c, 4) | inferred |
| 349 | 0x7d876c | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x18a, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x18a, 4) | inferred |
| 350 | 0x7d876c | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x18c, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x18c, 4) | inferred |
| 351 | 0x7d876c | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x18a, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x18a, 4) | inferred |
| 352 | 0x7d876c | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x18c, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x18c, 4) | inferred |
| 353 | 0x7d876c | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x18a, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x18a, 4) | inferred |
| 354 | 0x7d876c | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x18c, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x18c, 4) | inferred |
| 355 | 0x7d876c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18a, 4) | inferred |
| 356 | 0x7d876c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18c, 4) | inferred |
| 357 | 0x7d876c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18a, 4) | inferred |
| 358 | 0x7d876c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18c, 4) | inferred |
| 359 | 0x7d876c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x18a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x18a, 4) | inferred |
| 360 | 0x7d876c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x18c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x18c, 4) | inferred |
| 361 | 0x7d876c | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x18a, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x18a, 4) | inferred |
| 362 | 0x7d876c | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x18c, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x18c, 4) | inferred |
| 363 | 0x7d876c | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x18a, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x18a, 4) | inferred |
| 364 | 0x7d876c | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x18c, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x18c, 4) | inferred |
| 365 | 0x7d876c | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x18a, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x18a, 4) | inferred |
| 366 | 0x7d876c | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x18c, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x18c, 4) | inferred |
| 367 | 0x7d876c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x18a, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x18a, 4) | inferred |
| 368 | 0x7d876c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x18c, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x18c, 4) | inferred |
| 369 | 0x7d876c | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x18a, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x18a, 4) | inferred |
| 370 | 0x7d876c | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x18c, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x18c, 4) | inferred |
| 371 | 0x7d876c | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x18a, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x18a, 4) | inferred |
| 372 | 0x7d876c | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x18c, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x18c, 4) | inferred |
| 373 | 0x7d876c | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x18a, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x18a, 4) | inferred |
| 374 | 0x7d876c | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x18c, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x18c, 4) | inferred |
| 375 | 0x7d876c | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x18a, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x18a, 4) | inferred |
| 376 | 0x7d876c | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x18c, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x18c, 4) | inferred |
| 377 | 0x7d876c | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x18a, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x18a, 4) | inferred |
| 378 | 0x7d876c | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x18c, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x18c, 4) | inferred |
| 379 | 0x7d876c | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x18a, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x18a, 4) | inferred |
| 380 | 0x7d876c | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x18c, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x18c, 4) | inferred |
| 381 | 0x7d876c | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x18a, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x18a, 4) | inferred |
| 382 | 0x7d876c | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x18c, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x18c, 4) | inferred |
| 383 | 0x7d876c | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x18a, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x18a, 4) | inferred |
| 384 | 0x7d876c | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x18c, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x18c, 4) | inferred |
| 385 | 0x7d876c | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x18a, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x18a, 4) | inferred |
| 386 | 0x7d876c | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x18c, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x18c, 4) | inferred |
| 387 | 0x7d876c | (unique, 0x100007af, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)) | (unique, 0x100007af, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c... | inferred |
| 388 | 0x7d876c | (unique, 0x100007bf, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)) | (unique, 0x100007bf, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c... | inferred |
| 389 | 0x7d876c | (unique, 0xef00, 8) = (unique, 0x10000b33, 8) + (const, 0x14, 8) | (unique, 0xef00, 8) | (unique, 0x10000b33, 8), (const, 0x14, 8) | exact |
| 390 | 0x7d876c | (unique, 0x282500, 8) = (unique, 0x10000b43, 8) + (const, 0x18, 8) | (unique, 0x282500, 8) | (unique, 0x10000b43, 8), (const, 0x18, 8) | exact |
| 391 | 0x7d876c | (unique, 0x10000b33, 8) = cast((unique, 0x100007af, 8)) | (unique, 0x10000b33, 8) | (unique, 0x100007af, 8) | inferred |
| 392 | 0x7d876c | (unique, 0x10000b3b, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000b3b, 8) | (unique, 0xef00, 8) | inferred |
| 393 | 0x7d876c | (unique, 0x10000b43, 8) = cast((unique, 0x100007bf, 8)) | (unique, 0x10000b43, 8) | (unique, 0x100007bf, 8) | inferred |
| 394 | 0x7d876c | (unique, 0x10000b4b, 8) = cast((unique, 0x282500, 8)) | (unique, 0x10000b4b, 8) | (unique, 0x282500, 8) | inferred |
| 395 | 0x7d8770 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x7d8770 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000abf, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000abf, 8), (const, 0xa8, 8) | inferred |
| 397 | 0x7d8774 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 398 | 0x7d8774 | (unique, 0x34700, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 399 | 0x7d8774 | (unique, 0x34700, 4) = phi((unique, 0x10000af3, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000af3, 4), (unique, 0x34700, 4) | inferred |
| 400 | 0x7d8774 | (unique, 0x10000af3, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000af3, 4) | (register, 0x40d0, 4) | inferred |
| 401 | 0x7d8778 | (register, 0x107, 1) = int_sless((register, 0x40d8, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 402 | 0x7d877c | (register, 0x5080, 4) = int2float((register, 0x40d0, 4)) | (register, 0x5080, 4) | (register, 0x40d0, 4) | inferred |
| 403 | 0x7d8780 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 404 | 0x7d8784 | *((unique, 0x10000b5b, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b5b, 8), (register, 0x5040, 4) | exact |
| 405 | 0x7d8784 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x1ae, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x1ae, 4) | inferred |
| 406 | 0x7d8784 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x1ae, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x1ae, 4) | inferred |
| 407 | 0x7d8784 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x1ae, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x1ae, 4) | inferred |
| 408 | 0x7d8784 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x1ae, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x1ae, 4) | inferred |
| 409 | 0x7d8784 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ae, 4) | inferred |
| 410 | 0x7d8784 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ae, 4) | inferred |
| 411 | 0x7d8784 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1ae, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1ae, 4) | inferred |
| 412 | 0x7d8784 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x1ae, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x1ae, 4) | inferred |
| 413 | 0x7d8784 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x1ae, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x1ae, 4) | inferred |
| 414 | 0x7d8784 | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x1ae, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x1ae, 4) | inferred |
| 415 | 0x7d8784 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1ae, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1ae, 4) | inferred |
| 416 | 0x7d8784 | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x1ae, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x1ae, 4) | inferred |
| 417 | 0x7d8784 | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x1ae, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x1ae, 4) | inferred |
| 418 | 0x7d8784 | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x1ae, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x1ae, 4) | inferred |
| 419 | 0x7d8784 | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x1ae, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x1ae, 4) | inferred |
| 420 | 0x7d8784 | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x1ae, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x1ae, 4) | inferred |
| 421 | 0x7d8784 | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x1ae, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x1ae, 4) | inferred |
| 422 | 0x7d8784 | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x1ae, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x1ae, 4) | inferred |
| 423 | 0x7d8784 | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x1ae, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x1ae, 4) | inferred |
| 424 | 0x7d8784 | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x1ae, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x1ae, 4) | inferred |
| 425 | 0x7d8784 | (unique, 0x100007cf, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c, 8)) | (unique, 0x100007cf, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1c... | inferred |
| 426 | 0x7d8784 | (unique, 0xcb00, 8) = (unique, 0x10000b53, 8) + (const, 0xc, 8) | (unique, 0xcb00, 8) | (unique, 0x10000b53, 8), (const, 0xc, 8) | exact |
| 427 | 0x7d8784 | (unique, 0x10000b53, 8) = cast((unique, 0x100007cf, 8)) | (unique, 0x10000b53, 8) | (unique, 0x100007cf, 8) | inferred |
| 428 | 0x7d8784 | (unique, 0x10000b5b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b5b, 8) | (unique, 0xcb00, 8) | inferred |
| 429 | 0x7d8788 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 430 | 0x7d878c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 431 | 0x7d878c | (unique, 0x34700, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 432 | 0x7d878c | (unique, 0x34700, 4) = phi((unique, 0x10000aef, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000aef, 4), (unique, 0x34700, 4) | inferred |
| 433 | 0x7d878c | (unique, 0x10000aef, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000aef, 4) | (register, 0x40d8, 4) | inferred |
| 434 | 0x7d8790 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 435 | 0x7d8790 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 436 | 0x7d8790 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000adf, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000adf, 8), (const, 0x18, 8) | inferred |
| 437 | 0x7d8790 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000adf, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000adf, 8), (const, 0x1c, 8) | inferred |
| 438 | 0x7d8794 | (register, 0x50a0, 4) = int2float((register, 0x40d8, 4)) | (register, 0x50a0, 4) | (register, 0x40d8, 4) | inferred |
| 439 | 0x7d8798 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 440 | 0x7d879c | (unique, 0x22f00, 4) = (unique, 0x26500, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x26500, 4), (const, 0x1, 4) | exact |
| 441 | 0x7d87a0 | (register, 0x5060, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5060, 4) | (unique, 0x22f00, 4) | inferred |
| 442 | 0x7d87a4 | (unique, 0x22f00, 4) = (unique, 0x26500, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x26500, 4), (const, 0x1, 4) | exact |
| 443 | 0x7d87a8 | (register, 0x50c0, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x50c0, 4) | (unique, 0x22f00, 4) | inferred |
| 444 | 0x7d87ac | *((unique, 0x100007df, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100007df, 8), (register, 0x5060, 4) | exact |
| 445 | 0x7d87ac | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 446 | 0x7d87ac | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x1e3, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x1e3, 4) | inferred |
| 447 | 0x7d87ac | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x1e5, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x1e5, 4) | inferred |
| 448 | 0x7d87ac | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x1e3, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x1e3, 4) | inferred |
| 449 | 0x7d87ac | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x1e5, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x1e5, 4) | inferred |
| 450 | 0x7d87ac | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x1e3, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x1e3, 4) | inferred |
| 451 | 0x7d87ac | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x1e5, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x1e5, 4) | inferred |
| 452 | 0x7d87ac | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x1e3, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x1e3, 4) | inferred |
| 453 | 0x7d87ac | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x1e5, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x1e5, 4) | inferred |
| 454 | 0x7d87ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e3, 4) | inferred |
| 455 | 0x7d87ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e5, 4) | inferred |
| 456 | 0x7d87ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e3, 4) | inferred |
| 457 | 0x7d87ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e5, 4) | inferred |
| 458 | 0x7d87ac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1e3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1e3, 4) | inferred |
| 459 | 0x7d87ac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1e5, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1e5, 4) | inferred |
| 460 | 0x7d87ac | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x1e3, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x1e3, 4) | inferred |
| 461 | 0x7d87ac | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x1e5, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x1e5, 4) | inferred |
| 462 | 0x7d87ac | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x1e3, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x1e3, 4) | inferred |
| 463 | 0x7d87ac | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x1e5, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x1e5, 4) | inferred |
| 464 | 0x7d87ac | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x1e3, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x1e3, 4) | inferred |
| 465 | 0x7d87ac | (ram, 0xdea6f8, 1) = indirect((ram, 0xdea6f8, 1), (const, 0x1e5, 4)) | (ram, 0xdea6f8, 1) | (ram, 0xdea6f8, 1), (const, 0x1e5, 4) | inferred |
| 466 | 0x7d87ac | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1e3, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1e3, 4) | inferred |
| 467 | 0x7d87ac | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x1e5, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x1e5, 4) | inferred |
| 468 | 0x7d87ac | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x1e3, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x1e3, 4) | inferred |
| 469 | 0x7d87ac | (ram, 0xe106f8, 4) = indirect((ram, 0xe106f8, 4), (const, 0x1e5, 4)) | (ram, 0xe106f8, 4) | (ram, 0xe106f8, 4), (const, 0x1e5, 4) | inferred |
| 470 | 0x7d87ac | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x1e3, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x1e3, 4) | inferred |
| 471 | 0x7d87ac | (ram, 0xe106fc, 8) = indirect((ram, 0xe106fc, 8), (const, 0x1e5, 4)) | (ram, 0xe106fc, 8) | (ram, 0xe106fc, 8), (const, 0x1e5, 4) | inferred |
| 472 | 0x7d87ac | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x1e3, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x1e3, 4) | inferred |
| 473 | 0x7d87ac | (ram, 0xe10704, 4) = indirect((ram, 0xe10704, 4), (const, 0x1e5, 4)) | (ram, 0xe10704, 4) | (ram, 0xe10704, 4), (const, 0x1e5, 4) | inferred |
| 474 | 0x7d87ac | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x1e3, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x1e3, 4) | inferred |
| 475 | 0x7d87ac | (ram, 0xe1070c, 8) = indirect((ram, 0xe1070c, 8), (const, 0x1e5, 4)) | (ram, 0xe1070c, 8) | (ram, 0xe1070c, 8), (const, 0x1e5, 4) | inferred |
| 476 | 0x7d87ac | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x1e3, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x1e3, 4) | inferred |
| 477 | 0x7d87ac | (ram, 0xe10714, 4) = indirect((ram, 0xe10714, 4), (const, 0x1e5, 4)) | (ram, 0xe10714, 4) | (ram, 0xe10714, 4), (const, 0x1e5, 4) | inferred |
| 478 | 0x7d87ac | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x1e3, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x1e3, 4) | inferred |
| 479 | 0x7d87ac | (ram, 0xe10718, 4) = indirect((ram, 0xe10718, 4), (const, 0x1e5, 4)) | (ram, 0xe10718, 4) | (ram, 0xe10718, 4), (const, 0x1e5, 4) | inferred |
| 480 | 0x7d87ac | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x1e3, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x1e3, 4) | inferred |
| 481 | 0x7d87ac | (ram, 0xe1071c, 4) = indirect((ram, 0xe1071c, 4), (const, 0x1e5, 4)) | (ram, 0xe1071c, 4) | (ram, 0xe1071c, 4), (const, 0x1e5, 4) | inferred |
| 482 | 0x7d87ac | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x1e3, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x1e3, 4) | inferred |
| 483 | 0x7d87ac | (ram, 0xe10720, 4) = indirect((ram, 0xe10720, 4), (const, 0x1e5, 4)) | (ram, 0xe10720, 4) | (ram, 0xe10720, 4), (const, 0x1e5, 4) | inferred |
| 484 | 0x7d87ac | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x1e3, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x1e3, 4) | inferred |
| 485 | 0x7d87ac | (ram, 0xe10728, 8) = indirect((ram, 0xe10728, 8), (const, 0x1e5, 4)) | (ram, 0xe10728, 8) | (ram, 0xe10728, 8), (const, 0x1e5, 4) | inferred |
| 486 | 0x7d87ac | (unique, 0x100007df, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 487 | 0x7d87ac | (unique, 0x282500, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 488 | 0x7d87b0 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 489 | 0x7d87b4 | (register, 0x5060, 4) = int2float((register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4) | inferred |
| 490 | 0x7d87b8 | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 491 | 0x7d87bc | (register, 0x5060, 4) = float_div((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 492 | 0x7d87c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 493 | 0x7d87c0 | (ram, 0x98ebe6, 1) = indirect((ram, 0x98ebe6, 1), (const, 0x1fc, 4)) | (ram, 0x98ebe6, 1) | (ram, 0x98ebe6, 1), (const, 0x1fc, 4) | inferred |
| 494 | 0x7d87c0 | (ram, 0x98ebe7, 1) = indirect((ram, 0x98ebe7, 1), (const, 0x1fc, 4)) | (ram, 0x98ebe7, 1) | (ram, 0x98ebe7, 1), (const, 0x1fc, 4) | inferred |
| 495 | 0x7d87c0 | (ram, 0x98ebf8, 4) = indirect((ram, 0x98ebf8, 4), (const, 0x1fc, 4)) | (ram, 0x98ebf8, 4) | (ram, 0x98ebf8, 4), (const, 0x1fc, 4) | inferred |
| 496 | 0x7d87c0 | (ram, 0x98ebfc, 4) = indirect((ram, 0x98ebfc, 4), (const, 0x1fc, 4)) | (ram, 0x98ebfc, 4) | (ram, 0x98ebfc, 4), (const, 0x1fc, 4) | inferred |
| 497 | 0x7d87c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1fc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1fc, 4) | inferred |
| 498 | 0x7d87c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1fc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1fc, 4) | inferred |
| 499 | 0x7d87c0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1fc, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1fc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7d8548\n0x7d866c"]
    BB1["Block 1\n0x7d8670\n0x7d8690"]
    BB2["Block 2\n0x7d86a8\n0x7d86ec"]
    BB3["Block 3\n0x7d86f0\n0x7d8748"]
    BB4["Block 4\n0x7d874c\n0x7d8774"]
    BB5["Block 5\n0x7d8774\n0x7d8774"]
    BB6["Block 6\n0x7d8774\n0x7d878c"]
    BB7["Block 7\n0x7d878c\n0x7d878c"]
    BB8["Block 8\n0x7d878c\n0x7d87e4"]
    BB9["Block 9\n0x7d87e8\n0x7d87ec"]
    BB10["Block 10\n0x7d87f0\n0x7d888c"]
    BB11["Block 11\n0x7d8890\n0x7d8894"]
    BB12["Block 12\n0x7d8898\n0x7d88a0"]
    BB13["Block 13\n0x7d88a4\n0x7d88b8"]
    BB14["Block 14\n0x7d88c4\n0x7d88c4"]
    BB15["Block 15\n0x7d88bc\n0x7d88c0"]
    BB16["Block 16\n0x7d88c8\n0x7d88d0"]
    BB17["Block 17\n0x7d88d4\n0x7d8928"]
    BB18["Block 18\n0x7d8928\n0x7d8928"]
    BB19["Block 19\n0x7d8928\n0x7d8930"]
    BB20["Block 20\n0x7d8934\n0x7d89a0"]
    BB21["Block 21\n0x7d89a4\n0x7d8af8"]
    BB22["Block 22\n0x7d89b0\n0x7d89f4"]
    BB23["Block 23\n0x7d89f8\n0x7d8a5c"]
    BB24["Block 24\n0x7d8a60\n0x7d8a64"]
    BB25["Block 25\n0x7d8a6c\n0x7d8a6c"]
    BB26["Block 26\n0x7d8a70\n0x7d8a78"]
    BB27["Block 27\n0x7d8a7c\n0x7d8aec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d8548 | 0x7d866c | 0 | 2 |
| 1 | 0x7d8670 | 0x7d8690 | 1 | 1 |
| 2 | 0x7d86a8 | 0x7d86ec | 2 | 2 |
| 3 | 0x7d86f0 | 0x7d8748 | 1 | 1 |
| 4 | 0x7d874c | 0x7d8774 | 2 | 2 |
| 5 | 0x7d8774 | 0x7d8774 | 1 | 1 |
| 6 | 0x7d8774 | 0x7d878c | 2 | 2 |
| 7 | 0x7d878c | 0x7d878c | 1 | 1 |
| 8 | 0x7d878c | 0x7d87e4 | 2 | 2 |
| 9 | 0x7d87e8 | 0x7d87ec | 1 | 1 |
| 10 | 0x7d87f0 | 0x7d888c | 2 | 2 |
| 11 | 0x7d8890 | 0x7d8894 | 1 | 2 |
| 12 | 0x7d8898 | 0x7d88a0 | 1 | 1 |
| 13 | 0x7d88a4 | 0x7d88b8 | 2 | 2 |
| 14 | 0x7d88c4 | 0x7d88c4 | 1 | 1 |
| 15 | 0x7d88bc | 0x7d88c0 | 1 | 1 |
| 16 | 0x7d88c8 | 0x7d88d0 | 2 | 2 |
| 17 | 0x7d88d4 | 0x7d8928 | 1 | 2 |
| 18 | 0x7d8928 | 0x7d8928 | 1 | 1 |
| 19 | 0x7d8928 | 0x7d8930 | 2 | 1 |
| 20 | 0x7d8934 | 0x7d89a0 | 2 | 2 |
| 21 | 0x7d89a4 | 0x7d8af8 | 1 | 1 |
| 22 | 0x7d89b0 | 0x7d89f4 | 1 | 1 |
| 23 | 0x7d89f8 | 0x7d8a5c | 2 | 2 |
| 24 | 0x7d8a60 | 0x7d8a64 | 1 | 1 |
| 25 | 0x7d8a6c | 0x7d8a6c | 3 | 2 |
| 26 | 0x7d8a70 | 0x7d8a78 | 1 | 1 |
| 27 | 0x7d8a7c | 0x7d8aec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7d8548\n0x7d866f"]
    BB1["Block 1\n0x7d8670\n0x7d8693"]
    BB2["Block 2\n0x7d8694\n0x7d86a7"]
    BB3["Block 3\n0x7d86a8\n0x7d86ef"]
    BB4["Block 4\n0x7d86f0\n0x7d874b"]
    BB5["Block 5\n0x7d874c\n0x7d87e7"]
    BB6["Block 6\n0x7d87e8\n0x7d87ef"]
    BB7["Block 7\n0x7d87f0\n0x7d888f"]
    BB8["Block 8\n0x7d8890\n0x7d8897"]
    BB9["Block 9\n0x7d8898\n0x7d88a3"]
    BB10["Block 10\n0x7d88a4\n0x7d88bb"]
    BB11["Block 11\n0x7d88bc\n0x7d88c3"]
    BB12["Block 12\n0x7d88c4\n0x7d88c7"]
    BB13["Block 13\n0x7d88c8\n0x7d88d3"]
    BB14["Block 14\n0x7d88d4\n0x7d8933"]
    BB15["Block 15\n0x7d8934\n0x7d89a3"]
    BB16["Block 16\n0x7d89a4\n0x7d89af"]
    BB17["Block 17\n0x7d89b0\n0x7d89f7"]
    BB18["Block 18\n0x7d89f8\n0x7d8a5f"]
    BB19["Block 19\n0x7d8a60\n0x7d8a67"]
    BB20["Block 20\n0x7d8a68\n0x7d8a6f"]
    BB21["Block 21\n0x7d8a70\n0x7d8a7b"]
    BB22["Block 22\n0x7d8a7c\n0x7d8aef"]
    BB23["Block 23\n0x7d8af0\n0x7d8afb"]
    BB24["Block 24\n0x7d8afc\n0x7d8aff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d8548 | 0x7d866f | 74 |
| 1 | 0x7d8670 | 0x7d8693 | 9 |
| 2 | 0x7d8694 | 0x7d86a7 | 5 |
| 3 | 0x7d86a8 | 0x7d86ef | 18 |
| 4 | 0x7d86f0 | 0x7d874b | 23 |
| 5 | 0x7d874c | 0x7d87e7 | 39 |
| 6 | 0x7d87e8 | 0x7d87ef | 2 |
| 7 | 0x7d87f0 | 0x7d888f | 40 |
| 8 | 0x7d8890 | 0x7d8897 | 2 |
| 9 | 0x7d8898 | 0x7d88a3 | 3 |
| 10 | 0x7d88a4 | 0x7d88bb | 6 |
| 11 | 0x7d88bc | 0x7d88c3 | 2 |
| 12 | 0x7d88c4 | 0x7d88c7 | 1 |
| 13 | 0x7d88c8 | 0x7d88d3 | 3 |
| 14 | 0x7d88d4 | 0x7d8933 | 24 |
| 15 | 0x7d8934 | 0x7d89a3 | 28 |
| 16 | 0x7d89a4 | 0x7d89af | 3 |
| 17 | 0x7d89b0 | 0x7d89f7 | 18 |
| 18 | 0x7d89f8 | 0x7d8a5f | 26 |
| 19 | 0x7d8a60 | 0x7d8a67 | 2 |
| 20 | 0x7d8a68 | 0x7d8a6f | 2 |
| 21 | 0x7d8a70 | 0x7d8a7b | 3 |
| 22 | 0x7d8a7c | 0x7d8aef | 29 |
| 23 | 0x7d8af0 | 0x7d8afb | 3 |
| 24 | 0x7d8afc | 0x7d8aff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 8 | 9 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 19 | 20 |
| 20 | 21 |
| 16 | 22 |
| 22 | 23 |
| 23 | 24 |
| 25 | 26 |
| 25 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filterPasses | typedef Int32 sdword |
| parameter | intensityLimit | typedef Int32 sdword |
| parameter | intensity | typedef Int32 sdword |
| parameter | renderPasses | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0x10000b1b, 8) |
| global_write | addr: (unique, 0x10000b2b, 8) |
| global_write | addr: (unique, 0x10000b3b, 8) |
| global_write | addr: (unique, 0x10000b4b, 8) |
| global_write | addr: (unique, 0x10000b5b, 8) |
| global_write | addr: (unique, 0x100007df, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000b6b, 8) |
| global_write | addr: (unique, 0x10000a2f, 8) |
| global_write | addr: (unique, 0x10000a37, 8) |
| global_write | addr: (unique, 0x10000a3f, 8) |
| global_write | addr: (unique, 0x10000a47, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0x10000a4f, 8) |
| global_write | addr: (unique, 0x10000a57, 8) |

## Call Graph

```mermaid
flowchart LR
    Radiosity["Radiosity"]
    Render_caller["Render"]
    Render_caller --> Radiosity
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Radiosity -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Radiosity -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Radiosity -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8598` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d85a4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d85b0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d85bc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d85d0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d85dc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d85e8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d85f4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d86e4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d86f8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d87f8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8804` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d88a0` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d88c8` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7d8a78` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8a88` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8a94` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8aa0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8aac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8ab8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8ac4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d8aec` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8867b8` | — | — | INDIRECTION | No | Yes |
| `0x90af40` | — | — | DATA | No | Yes |
| `0x7d77f8` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7a50` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPostEffects::Radiosity | CPostEffects | WRITE | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

