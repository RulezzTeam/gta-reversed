# Function: `RenderHighDetailWaterRectangle_OneLayer`

> **Qualified Name:** `CWaterLevel::RenderHighDetailWaterRectangle_OneLayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7be780` |
| **Signature** | `void RenderHighDetailWaterRectangle_OneLayer(Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4, Int32 WaterLayer, Int32 PolysNeeded, Int32 VerticesNeeded, Int32 XSizeInPolys, Int32 YSizeInPolys)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 431 |
| **Body Range** | `0x7be780` .. `0x7bee3b` |

## Function Metadata

**Comment:**

WaterLevel.cpp:3395
DWARF DIE: 11e1173
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7be780
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderHighDetailWaterRectangle_OneLayer(Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4, Int32 WaterLayer, Int32 PolysNeeded, Int32 VerticesNeeded, Int32 XSizeInPolys, Int32 YSizeInPolys)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: CalculateWavesForCoordinate @ 0x7bcf08 | CWaterLevel
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterLevel.cpp:3395
   DWARF DIE: 11e1173
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderHighDetailWaterRectangle_OneLayer
               (Int32 MinX,Int32 MaxX,Int32 Y1,Int32 Y2,CRenPar P1,CRenPar P2,CRenPar P3,CRenPar P4,
               Int32 WaterLayer,Int32 PolysNeeded,Int32 VerticesNeeded,Int32 XSizeInPolys,
               Int32 YSizeInPolys)

{
  CSimpleTransform *pCVar1;
  UInt8 UVar2;
  UInt8 UVar3;
  UInt8 UVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  RwImVertexIndex RVar9;
  int iVar10;
  RwImVertexIndex RVar11;
  int32 iVar12;
  bool bVar13;
  int X;
  void *pvVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  float fVar21;
  int iVar22;
  float fVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float local_12c;
  float local_b0;
  float fStack_ac;
  float local_a8;
  RwReal local_a4;
  
                    /* Unresolved local var: bool bSkipThis@[???]
                       Unresolved local var: int32 Corner1CoorsX@[???]
                       Unresolved local var: int32 Corner1CoorsY@[???]
                       Unresolved local var: int32 Corner2CoorsX@[???]
                       Unresolved local var: int32 Corner2CoorsY@[???]
                       Unresolved local var: float BaseTextureU@[???]
                       Unresolved local var: float BaseTextureV@[???]
                       Unresolved local var: float StartSmallWaves_2@[???]
                       Unresolved local var: float Corner1CoorsZ@[???]
                       Unresolved local var: float StartSmallWaves_1@[???]
                       Unresolved local var: float Corner2CoorsZ@[???]
                       Unresolved local var: float StartBigWaves_2@[???]
                       Unresolved local var: int32 DeltaCoorsYDir1Y@[???]
                       Unresolved local var: float StartBigWaves_1@[???]
                       Unresolved local var: float invYSizeInPolys@[???]
                       Unresolved local var: float invXSizeInPolys@[???]
                       Unresolved local var: float DeltaCoorsYDir1Z@[???]
                       Unresolved local var: float DeltaBigWavesYDir_1@[???]
                       Unresolved local var: float DeltaSmallWavesYDir_1@[???]
                       Unresolved local var: float DeltaCoorsYDir2Z@[???]
                       Unresolved local var: float DeltaBigWavesYDir_2@[???]
                       Unresolved local var: float DeltaSmallWavesYDir_2@[???]
                       Unresolved local var: float DeltaCoorsXDir1Z@[???]
                       Unresolved local var: float DeltaBigWavesXDir_1@[???]
                       Unresolved local var: int32 DeltaCoorsYDir2Y@[???]
                       Unresolved local var: float DeltaSmallWavesXDir_1@[???]
                       Unresolved local var: float DeltaCoorsXDir2Z@[???]
                       Unresolved local var: int32 DeltaCoorsXDir2X@[???]
                       Unresolved local var: float DeltaBigWavesXDir_2@[???]
                       Unresolved local var: int32 DeltaCoorsXDir1X@[???]
                       Unresolved local var: float DeltaSmallWavesXDir_2@[???]
                       Unresolved local var: int32 CalculatedCoorsY@[???]
                       Unresolved local var: float CalculatedCoorsZ@[???]
                       Unresolved local var: float BigWaves@[???]
                       Unresolved local var: int32 CalculatedCoorsX@[???]
                       Unresolved local var: float SmallWaves@[???]
                       Unresolved local var: uint8 Alpha@[???]
                       Unresolved local var: CVector CamPos@[???] */
                    /* Begin: inline void RenderAndEmptyRenderBuffer(void) */
  TempColourBufferIndex = 0;
  if (TempBufferVerticesStored != 0) {
    LittleTest();
    pvVar14 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
    in_s0 = extraout_s0;
    if (pvVar14 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
      RwIm3DEnd();
      in_s0 = extraout_s0_00;
    }
  }
  TempBufferVerticesStored = 0;
  TempBufferIndicesStored = 0;
  if (WaterLayer == 1) {
    fVar27 = 0.04;
    pfVar17 = &TextureShiftSecondV;
    pfVar20 = &TextureShiftSecondU;
  }
  else {
    local_12c = in_s0;
    local_b0 = in_s0;
    if (WaterLayer != 0) goto LAB_007be8cc;
    fVar27 = 0.08;
    pfVar17 = &TextureShiftV;
    pfVar20 = &TextureShiftU;
  }
  local_b0 = *pfVar20 + (float)MinX * fVar27;
  local_12c = *pfVar17 + (float)Y1 * fVar27;
                    /* Begin: inline float Floor(float f) */
  local_b0 = local_b0 - (float)(int)local_b0;
  local_12c = local_12c - (float)(int)local_12c;
LAB_007be8cc:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: Int32 YLoop@[???] */
  if (-1 < YSizeInPolys) {
    fVar27 = P1.m_Z;
    fVar23 = P1.m_SmallWaves;
    fVar37 = (pCVar1->m_translate).super_RwV3d.x;
    fVar38 = (pCVar1->m_translate).super_RwV3d.y;
    iVar5 = 0;
    if (YSizeInPolys != 0) {
      iVar5 = (Y2 - Y1) / YSizeInPolys;
    }
    fVar21 = P1.m_BigWaves;
    fVar40 = 1.0 / (float)YSizeInPolys;
    fVar39 = 1.0 / (float)XSizeInPolys;
    iVar6 = 0;
    if (YSizeInPolys != 0) {
      iVar6 = (Y1 - Y2) / YSizeInPolys;
    }
    iVar7 = 0;
    if (XSizeInPolys != 0) {
      iVar7 = (MinX - MaxX) / XSizeInPolys;
    }
    iVar16 = 0;
    iVar24 = 0;
    iVar8 = 0;
    if (XSizeInPolys != 0) {
      iVar8 = (MaxX - MinX) / XSizeInPolys;
    }
    do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: Int32 XLoop@[???] */
      if (-1 < XSizeInPolys) {
        fVar28 = (float)iVar24;
        fVar29 = (float)(iVar24 * iVar5);
        fVar31 = (float)(YSizeInPolys - iVar24);
        iVar22 = 0;
        iVar25 = 0;
        iVar26 = MaxX + iVar7 * XSizeInPolys;
        iVar10 = XSizeInPolys;
        do {
                    /* Begin: lexical_block_4_0_0 - Disjoint
                       Unresolved local var: float DistToCam@[???]
                       Unresolved local var: float HighLight@[???]
                       Unresolved local var: float Shading@[???]
                       Unresolved local var: float Amplitude@[???] */
          fVar32 = (float)iVar25;
          if (1.0 <= fVar40 * fVar28 + fVar32 * fVar39) {
            fVar32 = (float)iVar10;
            local_a4 = (P2.m_Z - P4.m_Z) * fVar40 * fVar31 +
                       P4.m_Z + fVar32 * (P3.m_Z - P4.m_Z) * fVar39;
            fVar30 = (P2.m_BigWaves - P4.m_BigWaves) * fVar40 * fVar31 +
                     P4.m_BigWaves + fVar32 * (P3.m_BigWaves - P4.m_BigWaves) * fVar39;
            fVar32 = (P3.m_SmallWaves - P4.m_SmallWaves) * fVar39 * fVar32;
            fVar33 = P4.m_SmallWaves;
            fVar34 = (P2.m_SmallWaves - P4.m_SmallWaves) * fVar40 * fVar31;
            iVar15 = Y2 + (YSizeInPolys - iVar24) * iVar6;
            X = iVar26;
          }
          else {
            local_a4 = (P3.m_Z - fVar27) * fVar40 * fVar28 +
                       fVar27 + fVar32 * (P2.m_Z - fVar27) * fVar39;
            fVar30 = (P3.m_BigWaves - fVar21) * fVar40 * fVar28 +
                     fVar21 + fVar32 * (P2.m_BigWaves - fVar21) * fVar39;
            fVar32 = (P2.m_SmallWaves - fVar23) * fVar39 * fVar32;
            fVar33 = fVar23;
            fVar34 = (P3.m_SmallWaves - fVar23) * fVar40 * fVar28;
            iVar15 = iVar24 * iVar5 + Y1;
            X = MinX + iVar25 * iVar8;
          }
                    /* Begin: inline float FindWaveMultiplierFromDistToCam(float DistToCam)
                       Unresolved local var: float Result@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar35 = fVar37 - (float)X;
          fVar36 = fVar38 - (float)iVar15;
                    /* Begin: inline float Magnitude2D(CVector * this) */
          fVar36 = SQRT(fVar35 * fVar35 + fVar36 * fVar36) / (float)DETAILEDWATERDIST;
          fVar35 = 0.0;
          if ((fVar36 <= 1.0) && (fVar35 = 1.0, 0.75 < fVar36)) {
            fVar35 = 4.0 - fVar36 * 4.0;
          }
          if (WaterLayer == 1) {
                    /* Begin: lexical_block_4_0_0_5 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
            lVar18 = (long)TempColourBufferIndex;
            UVar2 = TempColourBufferG[lVar18];
            UVar3 = TempColourBufferR[lVar18];
            TempVertexBuffer.m_3d[iVar16].texCoords.u = local_b0 + (float)iVar22 * 0.04;
            UVar4 = TempColourBufferB[lVar18];
            TempVertexBuffer.m_3d[iVar16].texCoords.v = local_12c + fVar29 * 0.04;
            TempVertexBuffer.m_3d[iVar16].color.super_RwRGBA_Base.field_0 =
                 (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                 (CONCAT12(UVar4,CONCAT11(UVar2,UVar3)) | 0x5a000000);
LAB_007bed74:
            TempColourBufferIndex = TempColourBufferIndex + 1;
          }
          else if (WaterLayer == 0) {
            CalculateWavesForCoordinate
                      (X,iVar15,fVar30 * fVar35,(fVar34 + fVar33 + fVar32) * fVar35,&local_a4,
                       &local_a8,&fStack_ac,&VecForWaterNormalCalculation);
            lVar18 = (long)TempBufferVerticesStored;
                    /* Begin: lexical_block_4_0_0_3 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
            fVar32 = (float)NEON_ucvtf((uint)WaterColor.super_RwRGBA_Base.field_0.field_0.red);
            fVar33 = (float)NEON_ucvtf((uint)WaterColor.super_RwRGBA_Base.field_0.field_0.green);
            fVar34 = (float)NEON_ucvtf((uint)WaterColor.super_RwRGBA_Base.field_0.field_0.blue);
                    /* Begin: lexical_block_4_0_0_4 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
            TempVertexBuffer.m_3d[lVar18].texCoords.u = local_b0 + (float)iVar22 * 0.08;
            TempVertexBuffer.m_3d[lVar18].position.x = (float)X;
            TempVertexBuffer.m_3d[lVar18].position.y = (float)iVar15;
            TempVertexBuffer.m_3d[lVar18].position.z = local_a4;
            TempVertexBuffer.m_3d[lVar18].texCoords.v = local_12c + fVar29 * 0.08;
            iVar12 = AlphaMain;
            lVar19 = (long)TempColourBufferIndex;
            TempColourBufferR[lVar19] = (UInt8)(int)(local_a8 * fVar32);
            TempColourBufferG[lVar19] = (UInt8)(int)(local_a8 * fVar33);
            TempVertexBuffer.m_3d[lVar18].color.super_RwRGBA_Base.field_0 =
                 (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                 (iVar12 << 0x18 |
                 (int)(local_a8 * fVar32) & 0xffU | ((int)(local_a8 * fVar33) & 0xffU) << 8 |
                 ((int)(local_a8 * fVar34) & 0xffU) << 0x10);
            TempColourBufferB[lVar19] = (UInt8)(int)(local_a8 * fVar34);
            iVar16 = TempBufferVerticesStored;
            goto LAB_007bed74;
          }
          if ((iVar24 != 0) && (iVar25 != 0)) {
            RVar11 = (RwImVertexIndex)iVar16;
            RVar9 = (-1 - (short)XSizeInPolys) + RVar11;
            TempBufferRenderIndexList[TempBufferIndicesStored] = (-2 - (short)XSizeInPolys) + RVar11
            ;
            TempBufferRenderIndexList[TempBufferIndicesStored + 1] = RVar9;
            TempBufferRenderIndexList[TempBufferIndicesStored + 2] = RVar11 - 1;
            TempBufferRenderIndexList[TempBufferIndicesStored + 3] = RVar11;
            TempBufferRenderIndexList[TempBufferIndicesStored + 4] = RVar9;
            iVar15 = TempBufferIndicesStored + 5;
            TempBufferIndicesStored = TempBufferIndicesStored + 6;
            TempBufferRenderIndexList[iVar15] = RVar11 - 1;
          }
          iVar10 = iVar10 + -1;
          iVar16 = iVar16 + 1;
          iVar25 = iVar25 + 1;
          iVar26 = iVar26 - iVar7;
          iVar22 = iVar22 + iVar8;
          TempBufferVerticesStored = iVar16;
        } while (iVar10 != -1);
      }
      bVar13 = iVar24 != YSizeInPolys;
      iVar24 = iVar24 + 1;
    } while (bVar13);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7be780` | **SUBPIECE** | `(stack, 0x0, 4)` | `(stack, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7be780` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7be780` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7be780` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7be780` | **SUBPIECE** | `(stack, 0x14, 4)` | `(stack, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7be780` | **SUBPIECE** | `(stack, 0x18, 4)` | `(stack, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7be7ec` | **COPY** | `(ram, 0xdbe8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7be7f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7be7f0` | **CBRANCH** | `` | `(ram, 0x7be834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7be7f4` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 10 | `0x7be7f4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7be7f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7be7f4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7be7f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7be7f4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7be7f4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7be7f4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7be7f4` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7be7f4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7be7f4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7be80c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x1000059b, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 21 | `0x7be80c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7be80c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7be80c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7be80c` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7be80c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7be80c` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7be80c` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7be80c` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7be80c` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7be80c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7be80c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7be80c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7be80c` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7be810` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7be810` | **CBRANCH** | `` | `(ram, 0x7be834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7be810` | **COPY** | `(unique, 0x1000054f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 37 | `0x7be82c` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000263, 8), (ram, 0...` | Direct function call |
| 38 | `0x7be82c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7be82c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7be82c` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7be82c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7be82c` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7be82c` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7be82c` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7be82c` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7be82c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7be82c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7be82c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7be830` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 50 | `0x7be830` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7be830` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7be830` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7be830` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7be830` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7be830` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7be830` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7be830` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7be830` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7be830` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7be830` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7be830` | **COPY** | `(unique, 0x10000553, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 62 | `0x7be834` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7be834` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000054f, 4), (unique, 0x10000553, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7be834` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7be834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7be834` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7be834` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7be834` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7be834` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7be834` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7be834` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7be844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 73 | `0x7be84c` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x7be854` | **CBRANCH** | `` | `(ram, 0x7be880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7be860` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x7be860` | **CBRANCH** | `` | `(ram, 0x7be8cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7be860` | **COPY** | `(unique, 0x10000583, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 78 | `0x7be860` | **COPY** | `(unique, 0x10000587, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 79 | `0x7be868` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3da3d70a, 4)` | Direct copy/assignment of a value |
| 80 | `0x7be874` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdbd084, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7be878` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdbd080, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7be87c` | **BRANCH** | `` | `(ram, 0x7be894, 1)` | Unconditional jump to target address |
| 83 | `0x7be888` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| 84 | `0x7be88c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdbd08c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7be890` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdbd088, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7be894` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 87 | `0x7be894` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7be894` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7be894` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7be89c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 91 | `0x7be8a0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 92 | `0x7be8a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 93 | `0x7be8a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x7be8ac` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 95 | `0x7be8b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 96 | `0x7be8b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x7be8b4` | **TRUNC** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 98 | `0x7be8b8` | **TRUNC** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 99 | `0x7be8bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100005a3, 4)` | Floating-point subtraction |
| 100 | `0x7be8bc` | **CAST** | `(unique, 0x100005a3, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 101 | `0x7be8c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100005a7, 4)` | Floating-point subtraction |
| 102 | `0x7be8c0` | **CAST** | `(unique, 0x100005a7, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 103 | `0x7be8cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000583, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7be8cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000587, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7be8d8` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7be8d8` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7be8d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7be8dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7be8e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x7be8e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7be8e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000053f, 8), (unique, 0x10000547, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7be8e4` | **COPY** | `(unique, 0x1000053f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x7be8e4` | **COPY** | `(unique, 0x10000547, 8)` | `(unique, 0x100005ab, 8)` | Direct copy/assignment of a value |
| 114 | `0x7be8e4` | **CAST** | `(unique, 0x100005ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x7be8ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (stack, 0x40, 4)` | Signed integer less-than (<) |
| 116 | `0x7be8ec` | **CBRANCH** | `` | `(ram, 0x7bee0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7be900` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer subtraction |
| 118 | `0x7be904` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Integer subtraction |
| 119 | `0x7be91c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x7be920` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x7be92c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 122 | `0x7be92c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 123 | `0x7be92c` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7be92c` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7be92c` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7be92c` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7be92c` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7be92c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7be93c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x7be93c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(stack, 0x40, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x7be93c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7be93c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x79a00, 4), (stack, 0x40, 4)` | Signed integer division |
| 133 | `0x7be93c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7be944` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x7be94c` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(stack, 0x40, 4)` | P-code operation |
| 136 | `0x7be964` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x40b8, 4), (register, 0x40b0, 4)` | Floating-point subtraction |
| 137 | `0x7be968` | **SUBPIECE** | `(register, 0x4058, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x7be96c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(VARIABLE, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x7be970` | **FLOAT_DIV** | `(register, 0x5300, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 140 | `0x7be97c` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(stack, 0x38, 4)` | P-code operation |
| 141 | `0x7be984` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(stack, 0x0, 4), (register, 0x40b0, 4)` | Floating-point subtraction |
| 142 | `0x7be988` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x7be98c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Floating-point subtraction |
| 144 | `0x7be994` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(stack, 0x4, 4), (register, 0x4058, 4)` | Floating-point subtraction |
| 145 | `0x7be998` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4), (register, 0x5220, 4)` | Floating-point division |
| 146 | `0x7be99c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 147 | `0x7be9a0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x40a8, 4), (register, 0x40c0, 4)` | Floating-point subtraction |
| 148 | `0x7be9a4` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(stack, 0x8, 4), (register, 0x40c0, 4)` | Floating-point subtraction |
| 149 | `0x7be9a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x40b8, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| 150 | `0x7be9b0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 151 | `0x7be9b4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x4050, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| 152 | `0x7be9bc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 153 | `0x7be9c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 154 | `0x7be9c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x40a8, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| 155 | `0x7be9cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 156 | `0x7be9d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 157 | `0x7be9dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 158 | `0x7be9e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 159 | `0x7be9ec` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x7be9ec` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(stack, 0x40, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 161 | `0x7be9ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 162 | `0x7be9ec` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x79a00, 4), (stack, 0x40, 4)` | Signed integer division |
| 163 | `0x7be9ec` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7be9f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0x0, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| 165 | `0x7be9f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 166 | `0x7be9fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer subtraction |
| 167 | `0x7bea00` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer subtraction |
| 168 | `0x7bea0c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0x4, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| 169 | `0x7bea10` | **INT_SUB** | `(unique, 0x10000131, 2)` | `(const, 0xfffe, 2), (unique, 0x10000187, 2)` | Integer subtraction |
| 170 | `0x7bea18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 171 | `0x7bea1c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0x8, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| 172 | `0x7bea20` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 173 | `0x7bea20` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x7bea20` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 175 | `0x7bea20` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x79a00, 4), (stack, 0x38, 4)` | Signed integer division |
| 176 | `0x7bea20` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7bea28` | **INT_SUB** | `(unique, 0x10000135, 2)` | `(const, 0xffff, 2), (unique, 0x10000187, 2)` | Integer subtraction |
| 178 | `0x7bea30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 179 | `0x7bea34` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x7bea38` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x7bea3c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x7bea3c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 183 | `0x7bea3c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 184 | `0x7bea3c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x79a00, 4), (stack, 0x38, 4)` | Signed integer division |
| 185 | `0x7bea3c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7bea44` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x6bf00, 4), (stack, 0x38, 4)` | Integer multiplication |
| 187 | `0x7bea44` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4008, 4), (unique, 0x51200, 4)` | Integer addition |
| 188 | `0x7bea4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 189 | `0x7bea64` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (stack, 0x38, 4)` | Signed integer less-than (<) |
| 190 | `0x7bea64` | **CBRANCH** | `` | `(ram, 0x7bedfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7bea64` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7bea64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7bea64` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7bea64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7bea64` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7bea64` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7bea64` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7bea64` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7bea64` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7bea64` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7bea64` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7bea64` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7bea64` | **COPY** | `(unique, 0x1000058b, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 204 | `0x7bea6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40d0, 4)` | P-code operation |
| 205 | `0x7bea78` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5300, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x7bea84` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40d0, 4), (unique, 0x6bf00, 4)` | Integer multiplication |
| 207 | `0x7bea8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 208 | `0x7bea98` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(stack, 0x40, 4), (register, 0x40d0, 4)` | Integer subtraction |
| 209 | `0x7beaa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 210 | `0x7beab0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (register, 0x4010, 4)` | Integer addition |
| 211 | `0x7beabc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 212 | `0x7beac4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 213 | `0x7beac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 214 | `0x7beac8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x7bead4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 216 | `0x7beadc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 217 | `0x7beae0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 218 | `0x7beae0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 219 | `0x7beaec` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x7beaf0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x79a00, 4), (unique, 0x6bf00, 4)` | Integer multiplication |
| 221 | `0x7beaf0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4018, 4), (unique, 0x51200, 4)` | Integer addition |
| 222 | `0x7beaf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 223 | `0x7beb08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 224 | `0x7beb14` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 225 | `0x7beb14` | **COPY** | `(unique, 0x1000055f, 4)` | `(unique, 0x51400, 4)` | Direct copy/assignment of a value |
| 226 | `0x7beb14` | **COPY** | `(unique, 0x1000057b, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| 227 | `0x7beb14` | **COPY** | `(unique, 0x10000593, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 228 | `0x7beb18` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 229 | `0x7beb18` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x1000055f, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7beb18` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7beb18` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7beb18` | **MULTIEQUAL** | `(unique, 0x100000ed, 4)` | `(unique, 0x1000057b, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7beb18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7beb18` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7beb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7beb18` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7beb18` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7beb18` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7beb18` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7beb18` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7beb18` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7beb18` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7beb18` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x10000593, 4), (unique, 0x1000058f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7beb1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 245 | `0x7beb1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x7beb20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 247 | `0x7beb24` | **CBRANCH** | `` | `(ram, 0x7beb70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 248 | `0x7beb38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 249 | `0x7beb38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x40b0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x7beb40` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40d8, 4), (unique, 0x6bf00, 4)` | Integer multiplication |
| 251 | `0x7beb40` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4000, 4), (unique, 0x51200, 4)` | Integer addition |
| 252 | `0x7beb44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 253 | `0x7beb44` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4058, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 254 | `0x7beb4c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 255 | `0x7beb5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 256 | `0x7beb64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 257 | `0x7beb6c` | **BRANCH** | `` | `(ram, 0x7bebb4, 1)` | Unconditional jump to target address |
| 258 | `0x7beb6c` | **COPY** | `(unique, 0x10000557, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 259 | `0x7beb6c` | **COPY** | `(unique, 0x10000563, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 260 | `0x7beb6c` | **COPY** | `(unique, 0x1000056b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 261 | `0x7beb6c` | **COPY** | `(unique, 0x10000573, 4)` | `(unique, 0x51400, 4)` | Direct copy/assignment of a value |
| 262 | `0x7beb78` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100000ed, 4)` | P-code operation |
| 263 | `0x7beb84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 264 | `0x7beb84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0x10, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 265 | `0x7beb8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 266 | `0x7beb8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0x14, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x7beb94` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 268 | `0x7beba4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 269 | `0x7bebac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 270 | `0x7bebb0` | **COPY** | `(unique, 0x1000055b, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 271 | `0x7bebb0` | **COPY** | `(unique, 0x10000567, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 272 | `0x7bebb0` | **COPY** | `(unique, 0x1000056f, 4)` | `(unique, 0x51400, 4)` | Direct copy/assignment of a value |
| 273 | `0x7bebb0` | **COPY** | `(unique, 0x10000577, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 274 | `0x7bebb4` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 275 | `0x7bebb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7bebb4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7bebb4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000557, 4), (unique, 0x1000055b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7bebb4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000563, 4), (unique, 0x10000567, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7bebb4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000056b, 4), (unique, 0x1000056f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7bebb4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000573, 4), (unique, 0x10000577, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7bebb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7bebbc` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 283 | `0x7bebc0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 284 | `0x7bebc4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 285 | `0x7bebc8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 286 | `0x7bebcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 287 | `0x7bebcc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 288 | `0x7bebd0` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 289 | `0x7bebd4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0x98df70, 4)` | P-code operation |
| 290 | `0x7bebd8` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point division |
| 291 | `0x7bebe0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x7bebe4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 293 | `0x7bebe4` | **CBRANCH** | `` | `(ram, 0x7bec00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 294 | `0x7bebf0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 295 | `0x7bebf4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f400000, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 296 | `0x7bebf4` | **CBRANCH** | `` | `(ram, 0x7bec00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 297 | `0x7bebfc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 298 | `0x7bebfc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x40800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 299 | `0x7bec00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 300 | `0x7bec00` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7bec04` | **CBRANCH** | `` | `(ram, 0x7bed08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x7bec08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 303 | `0x7bec08` | **CBRANCH** | `` | `(ram, 0x7bed7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 304 | `0x7bec14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 305 | `0x7bec18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 306 | `0x7bec1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 307 | `0x7bec20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 308 | `0x7bec24` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7bec28` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7bec2c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7bec30` | **CALL** | `` | `(ram, 0x7bcf08, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 312 | `0x7bec30` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7bec30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7bec30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7bec30` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7bec30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7bec30` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7bec30` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7bec30` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7bec30` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7bec30` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7bec30` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7bec30` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0xdbd05c, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7bec50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 325 | `0x7bec58` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xdbd098, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x7bec5c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(ram, 0xdbd099, 1)` | Zero-extend integer to a larger bit-width |
| 327 | `0x7bec60` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(ram, 0xdbd09a, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x7bec78` | **CALLOTHER** | `(unique, 0x100005b7, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 329 | `0x7bec78` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| 330 | `0x7bec7c` | **CALLOTHER** | `(unique, 0x100005bb, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 331 | `0x7bec7c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| 332 | `0x7bec80` | **CALLOTHER** | `(unique, 0x100005bf, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 333 | `0x7bec80` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| 334 | `0x7bec84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 335 | `0x7bec88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 336 | `0x7bec8c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 337 | `0x7bec90` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 338 | `0x7bec94` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7bec94` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7bec94` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100002d3, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x7bec98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 342 | `0x7bec98` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 343 | `0x7beca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8), (register, 0x5060, 4)` | Store value to memory address |
| 344 | `0x7beca0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7beca0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7beca0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7beca0` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7beca0` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7beca0` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7beca0` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7beca0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7beca0` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7beca0` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7beca0` | **PTRADD** | `(unique, 0x100003fb, 8)` | `(unique, 0x10000353, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x7beca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fb, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7beca0` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7beca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8), (register, 0x5160, 4)` | Store value to memory address |
| 358 | `0x7beca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 359 | `0x7beca8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7beca8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7beca8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7beca8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7beca8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7beca8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7beca8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7beca8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7beca8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7beca8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7beca8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7beca8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7beca8` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7beca8` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7beca8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7beca8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7beca8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7beca8` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7beca8` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7beca8` | **PTRADD** | `(unique, 0x10000413, 8)` | `(unique, 0x10000363, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x7beca8` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7beca8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7beca8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000041b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7becb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4)` | Store value to memory address |
| 383 | `0x7becb0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7becb0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7becb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7becb0` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7becb0` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7becb0` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7becb0` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7becb0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7becb0` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7becb0` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7becb0` | **PTRADD** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000373, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x7becb0` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7becb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000433, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7becb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 397 | `0x7becb4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7becb4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7becb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7becb4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7becb4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7becb4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7becb4` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7becb4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7becb4` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7becb4` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7becb4` | **PTRADD** | `(unique, 0x10000443, 8)` | `(unique, 0x10000383, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x7becb4` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7becb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7becb4` | **COPY** | `(unique, 0x1000053b, 4)` | `(ram, 0x98dfbc, 4)` | Direct copy/assignment of a value |
| 411 | `0x7becbc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdbe8a0, 4)` | Sign-extend integer to a larger bit-width |
| 412 | `0x7becc4` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 413 | `0x7becc8` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 414 | `0x7beccc` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 415 | `0x7becd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a3, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x7becd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 417 | `0x7becd0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 418 | `0x7becd0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7becd0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7becd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7becd0` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7becd0` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7becd0` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7becd0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7becd0` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xdbd0a0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7becdc` | **INT_LEFT** | `(unique, 0x100000b5, 4)` | `(unique, 0x1000053b, 4), (const, 0x18, 4)` | Left bit shift |
| 427 | `0x7bece0` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000171, 4), (unique, 0x100000c1, 4)` | Bitwise OR |
| 428 | `0x7bece0` | **INT_LEFT** | `(unique, 0x100000c1, 4)` | `(unique, 0x1000010d, 4), (const, 0x8, 4)` | Left bit shift |
| 429 | `0x7bece0` | **INT_AND** | `(unique, 0x1000010d, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise AND |
| 430 | `0x7bece0` | **INT_AND** | `(unique, 0x10000171, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 431 | `0x7bece4` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x28700, 4), (unique, 0x100000cd, 4)` | Bitwise OR |
| 432 | `0x7bece4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x100000b5, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 433 | `0x7bece4` | **INT_LEFT** | `(unique, 0x100000cd, 4)` | `(unique, 0x10000115, 4), (const, 0x10, 4)` | Left bit shift |
| 434 | `0x7bece4` | **INT_AND** | `(unique, 0x10000115, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Bitwise AND |
| 435 | `0x7bece8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b3, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x7bece8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 437 | `0x7bece8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 438 | `0x7bece8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7bece8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7bece8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7bece8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7bece8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7bece8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7bece8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7bece8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0xdbd8a0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7becec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000513, 8), (unique, 0x100005c3, 4)` | Store value to memory address |
| 447 | `0x7becec` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7becec` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7becec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7becec` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7becec` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7becec` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7becec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7becec` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7becec` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7becec` | **PTRADD** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000393, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x7becec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7becec` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7becec` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7becec` | **CAST** | `(unique, 0x100005c3, 4)` | `(unique, 0x28800, 4)` | Type cast without changing bit representation |
| 461 | `0x7becf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c3, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x7becf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 463 | `0x7becf8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 464 | `0x7becf8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7becf8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7becf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7becf8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7becf8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7becf8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7becf8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7becf8` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0xdbe0a0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7bed04` | **BRANCH** | `` | `(ram, 0x7bed74, 1)` | Unconditional jump to target address |
| 473 | `0x7bed04` | **COPY** | `(unique, 0x1000057f, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 474 | `0x7bed0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdbe8a0, 4)` | Sign-extend integer to a larger bit-width |
| 475 | `0x7bed24` | **INT_SEXT** | `(unique, 0x10000523, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 476 | `0x7bed24` | **INT_SEXT** | `(unique, 0x1000052b, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 477 | `0x7bed24` | **INT_SEXT** | `(unique, 0x10000533, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 478 | `0x7bed38` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 479 | `0x7bed3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bb, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x7bed3c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 481 | `0x7bed3c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0xdbd8a0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7bed44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 483 | `0x7bed44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 484 | `0x7bed48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ab, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x7bed48` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 486 | `0x7bed48` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xdbd0a0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7bed50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 488 | `0x7bed50` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7bed50` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7bed50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7bed50` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7bed50` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7bed50` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7bed50` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7bed50` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7bed50` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7bed50` | **PTRADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x100003a3, 8), (unique, 0x10000523, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x7bed50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x7bed50` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x7bed58` | **PIECE** | `(unique, 0x1000015d, 2)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | Concatenate two values into a larger one |
| 501 | `0x7bed5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cb, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x7bed5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 503 | `0x7bed5c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0xdbe0a0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7bed64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 505 | `0x7bed64` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7bed64` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7bed64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7bed64` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7bed64` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7bed64` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7bed64` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7bed64` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7bed64` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7bed64` | **PTRADD** | `(unique, 0x1000047b, 8)` | `(unique, 0x100003b3, 8), (unique, 0x1000052b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x7bed64` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7bed64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000483, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7bed68` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000015f, 3)` | Zero-extend integer to a larger bit-width |
| 518 | `0x7bed68` | **PIECE** | `(unique, 0x1000015f, 3)` | `(unique, 0x4a300, 1), (unique, 0x1000015d, 2)` | Concatenate two values into a larger one |
| 519 | `0x7bed6c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (const, 0x5a000000, 4)` | Bitwise OR |
| 520 | `0x7bed70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8), (unique, 0x100005b3, 4)` | Store value to memory address |
| 521 | `0x7bed70` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7bed70` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7bed70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7bed70` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7bed70` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7bed70` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7bed70` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7bed70` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7bed70` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x7bed70` | **PTRADD** | `(unique, 0x10000493, 8)` | `(unique, 0x100003c3, 8), (unique, 0x10000533, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x7bed70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000493, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7bed70` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x7bed70` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7bed70` | **CAST** | `(unique, 0x100005b3, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 535 | `0x7bed74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 536 | `0x7bed74` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x7bed74` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000057f, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x7bed74` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x7bed74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x7bed74` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x7bed74` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x7bed74` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x7bed74` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x7bed74` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x7bed74` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7bed7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 547 | `0x7bed7c` | **CBRANCH** | `` | `(ram, 0x7beddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 548 | `0x7bed7c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7bed7c` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7bed7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7bed7c` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7bed7c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7bed7c` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7bed7c` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7bed7c` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7bed7c` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7bed7c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7bed80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 559 | `0x7bed80` | **CBRANCH** | `` | `(ram, 0x7beddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 560 | `0x7bed94` | **INT_SUB** | `(unique, 0x74c00, 2)` | `(unique, 0x10000139, 2), (const, 0x1, 2)` | Integer subtraction |
| 561 | `0x7bed9c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 562 | `0x7beda0` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x10000131, 2), (unique, 0x10000139, 2)` | Integer addition |
| 563 | `0x7beda4` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x10000135, 2), (unique, 0x10000139, 2)` | Integer addition |
| 564 | `0x7beda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 565 | `0x7beda8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7beda8` | **SUBPIECE** | `(unique, 0x10000187, 2)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 567 | `0x7beda8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7beda8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7beda8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7beda8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7beda8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7beda8` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7beda8` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7beda8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000026b, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x7bedac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1, 4)` | Integer addition |
| 576 | `0x7bedb0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 577 | `0x7bedb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 578 | `0x7bedb0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7bedb0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7bedb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7bedb0` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7bedb0` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7bedb0` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7bedb0` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7bedb0` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7bedb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000273, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x7bedb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 588 | `0x7bedb8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 589 | `0x7bedb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 590 | `0x7bedb8` | **SUBPIECE** | `(unique, 0x10000139, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 591 | `0x7bedb8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7bedb8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7bedb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7bedb8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7bedb8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7bedb8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7bedb8` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7bedb8` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7bedb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000027b, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x7bedbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 601 | `0x7bedc0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 602 | `0x7bedc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000139, 2)` | Store value to memory address |
| 603 | `0x7bedc0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7bedc0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7bedc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7bedc0` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7bedc0` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7bedc0` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7bedc0` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7bedc0` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7bedc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000283, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x7bedc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x4, 4)` | Integer addition |
| 613 | `0x7bedc8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 614 | `0x7bedc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 615 | `0x7bedc8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7bedc8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7bedc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7bedc8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7bedc8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7bedc8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7bedc8` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7bedc8` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7bedc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028b, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x7bedcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x5, 4)` | Integer addition |
| 625 | `0x7bedd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x6, 4)` | Integer addition |
| 626 | `0x7bedd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 627 | `0x7bedd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 628 | `0x7bedd4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7bedd4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7bedd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7bedd4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7bedd4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7bedd4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7bedd4` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7bedd4` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x7bedd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000293, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x7beddc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x100000ed, 4), (const, 0xffffffff, 4)` | Integer addition |
| 638 | `0x7beddc` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x7beddc` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x7beddc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x7beddc` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7beddc` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7beddc` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7beddc` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7beddc` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7bede0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 647 | `0x7bede4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 648 | `0x7bede8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40e0, 4), (unique, 0x6bf00, 4)` | Integer subtraction |
| 649 | `0x7bedec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 650 | `0x7bedf0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x6bf00, 4)` | Integer addition |
| 651 | `0x7bedf8` | **CBRANCH** | `` | `(ram, 0x7beb18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 652 | `0x7bedf8` | **COPY** | `(unique, 0x1000058f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 653 | `0x7bedfc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7bedfc` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7bedfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7bedfc` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7bedfc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7bedfc` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7bedfc` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7bedfc` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7bedfc` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7bedfc` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7bedfc` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x1000058b, 4), (unique, 0x1000058f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7bee00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (stack, 0x40, 4)` | Integer inequality comparison (!=) |
| 665 | `0x7bee04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 666 | `0x7bee08` | **CBRANCH** | `` | `(ram, 0x7bea64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 667 | `0x7bee0c` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x7bee0c` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7bee0c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7bee0c` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7bee0c` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7bee0c` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7bee0c` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x7bee0c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x7bee0c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x7bee38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 677 | `0x7bee38` | **COPY** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4)` | Direct copy/assignment of a value |
| 678 | `0x7bee38` | **COPY** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4)` | Direct copy/assignment of a value |
| 679 | `0x7bee38` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 680 | `0x7bee38` | **COPY** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1)` | Direct copy/assignment of a value |
| 681 | `0x7bee38` | **COPY** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1)` | Direct copy/assignment of a value |
| 682 | `0x7bee38` | **COPY** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1)` | Direct copy/assignment of a value |
| 683 | `0x7bee38` | **COPY** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4)` | Direct copy/assignment of a value |
| 684 | `0x7bee38` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 685 | `0x7bee38` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_SDIV | Signed integer division |
| FLOAT_DIV | Floating-point division |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_s0 | (unique, 0x1000054f, 4) | ? | — | 2857 | 6057 | 3200 |
| in_s0 | (unique, 0x10000553, 4) | ? | — | 2857 | 6058 | 3201 |
| in_s0 | (register, 0x5000, 4) | ? | — | 2857 | 6071 | 3214 |
| in_s0 | (register, 0x5000, 4) | ? | — | 2857 | 2857 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 2845 | 6057 | 3212 |
| iVar25 | (unique, 0x22f00, 4) | ? | — | 1396 | 4503 | 3107 |
| iVar25 | (register, 0x40d8, 4) | ? | — | 808 | 4503 | 3695 |
| iVar25 | (register, 0x40d8, 4) | ? | — | 4502 | 4503 | 1 |
| iVar26 | (unique, 0x79a00, 4) | ? | — | 1400 | 4491 | 3091 |
| iVar26 | (unique, 0x1000055f, 4) | ? | — | 4491 | 6061 | 1570 |
| iVar26 | (register, 0x40e0, 4) | ? | — | 1400 | 6067 | 4667 |
| fVar28 | (register, 0x5000, 4) | ? | — | 642 | 725 | 83 |
| fVar29 | (register, 0x5000, 4) | ? | — | 732 | 757 | 25 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 2847 | 6058 | 3211 |
| fVar27 | (register, 0x40b0, 4) | ? | — | 391 | 2781 | 2390 |
| fVar27 | (register, 0x5000, 4) | ? | — | 192 | 2856 | 2664 |
| fVar27 | (register, 0x5000, 4) | ? | — | 157 | 2856 | 2699 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1724 | 2856 | 1132 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1113 | 6081 | 4968 |
| fVar32 | (register, 0x5020, 4) | ? | — | 1032 | 2934 | 1902 |
| fVar32 | (register, 0x5020, 4) | ? | — | 904 | 2934 | 2030 |
| fVar32 | (register, 0x5020, 4) | ? | — | 1710 | 2934 | 1224 |
| fVar32 | (register, 0x5020, 4) | ? | — | 808 | 904 | 96 |
| fVar32 | (register, 0x5020, 4) | ? | — | 1658 | 1710 | 52 |
| local_a4 | (register, 0x5060, 4) | ? | — | 874 | 5408 | 4534 |
| local_a4 | (register, 0x5060, 4) | ? | — | 1683 | 5408 | 3725 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5403 | 5408 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1154 | 5403 | 4249 |
| fVar33 | (unique, 0x10000557, 4) | ? | — | 3010 | 6059 | 3049 |
| fVar33 | (unique, 0x1000055b, 4) | ? | — | 3010 | 6060 | 3050 |
| fVar33 | (register, 0x5020, 4) | ? | — | 1118 | 6082 | 4964 |
| fVar33 | (register, 0x5040, 4) | ? | — | 1032 | 3010 | 1978 |
| MinX | (register, 0x4000, 4) | ? | — | 184 | 864 | 680 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1042 | 2853 | 1811 |
| fVar30 | (register, 0x5000, 4) | ? | — | 893 | 2853 | 1960 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1699 | 2853 | 1154 |
| local_b0 | (unique, 0x10000587, 4) | ? | — | 5385 | 6071 | 686 |
| local_b0 | (register, 0x5020, 4) | ? | — | 211 | 5385 | 5174 |
| local_b0 | (register, 0x5020, 4) | ? | — | 193 | 211 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1136 | 5385 | 4249 |
| fVar31 | (register, 0x5020, 4) | ? | — | 747 | 803 | 56 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5387 | 5398 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5387 | 5388 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5388 | 5398 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5389 | 5390 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5390 | 5398 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5397 | 5398 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5394 | 5397 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5391 | 5395 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1113 | 5392 | 4279 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5392 | 5393 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5393 | 5395 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5394 | 5397 | 3 |
| Y1 | (register, 0x4010, 4) | ? | — | 194 | 715 | 521 |
| fVar36 | (register, 0x50a0, 4) | ? | — | 959 | 1014 | 55 |
| fVar36 | (register, 0x50c0, 4) | ? | — | 937 | 947 | 10 |
| MaxX | (register, 0x4008, 4) | ? | — | 552 | 610 | 58 |
| fVar37 | (register, 0x5100, 4) | ? | — | 345 | 932 | 587 |
| P1 | (VARIABLE, 0x0, 16) | ? | — | 2602 | 2793 | 191 |
| fVar34 | (unique, 0x10000563, 4) | ? | — | 4509 | 6062 | 1553 |
| fVar34 | (unique, 0x10000567, 4) | ? | — | 4509 | 6063 | 1554 |
| fVar34 | (register, 0x5040, 4) | ? | — | 1123 | 6083 | 4960 |
| fVar34 | (register, 0x5060, 4) | ? | — | 1037 | 4509 | 3472 |
| Y2 | (register, 0x4018, 4) | ? | — | 286 | 772 | 486 |
| fVar35 | (register, 0x5080, 4) | ? | — | 1042 | 4453 | 3411 |
| fVar35 | (register, 0x5080, 4) | ? | — | 3242 | 4453 | 1211 |
| fVar35 | (register, 0x5080, 4) | ? | — | 4452 | 4453 | 1 |
| fVar35 | (register, 0x5080, 4) | ? | — | 1015 | 4453 | 3438 |
| fVar35 | (register, 0x50a0, 4) | ? | — | 932 | 942 | 10 |
| P3 | (stack, 0x0, 16) | ? | — | 4715 | 4717 | 2 |
| iVar12 | (unique, 0x1000053b, 4) | ? | — | 4594 | 6054 | 1460 |
| P2 | (VARIABLE, 0x10, 16) | ? | — | 2574 | 2783 | 209 |
| bVar13 | (register, 0x108, 1) | ? | — | 1435 | 1448 | 13 |
| WaterLayer | (stack, 0x20, 4) | ? | — | 137 | 1027 | 890 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 1384 | 4637 | 3253 |
| iVar10 | (unique, 0x100000ed, 4) | ? | — | 1384 | 4637 | 3253 |
| iVar10 | (unique, 0x1000057b, 4) | ? | — | 4637 | 6068 | 1431 |
| P4 | (stack, 0x10, 16) | ? | — | 4767 | 4769 | 2 |
| RVar11 | (unique, 0x10000139, 2) | ? | — | 1282 | 4660 | 3378 |
| VerticesNeeded | (stack, 0x30, 4) | ? | — | — | — | — |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 1365 | 1377 | 12 |
| iVar15 | (unique, 0x1000056b, 4) | ? | — | 4519 | 6064 | 1545 |
| iVar15 | (unique, 0x1000056f, 4) | ? | — | 4519 | 6065 | 1546 |
| iVar15 | (register, 0x4008, 4) | ? | — | 927 | 4519 | 3592 |
| PolysNeeded | (stack, 0x28, 4) | ? | — | — | — | — |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 1389 | 6073 | 4684 |
| iVar16 | (unique, 0x1000057f, 4) | ? | — | 4655 | 6069 | 1414 |
| iVar16 | (register, 0x4040, 4) | ? | — | 1389 | 4660 | 3271 |
| iVar16 | (register, 0x4040, 4) | ? | — | 4621 | 6053 | 1432 |
| iVar16 | (register, 0x4040, 4) | ? | — | 4621 | 4655 | 34 |
| iVar16 | (register, 0x4040, 4) | ? | — | 4669 | 4671 | 2 |
| iVar16 | (register, 0x4040, 4) | ? | — | 4669 | 4671 | 2 |
| iVar16 | (register, 0x4040, 4) | ? | — | 4671 | 4672 | 1 |
| X | (unique, 0x10000573, 4) | ? | — | 4522 | 6066 | 1544 |
| X | (unique, 0x10000577, 4) | ? | — | 4522 | 6067 | 1545 |
| X | (register, 0x4000, 4) | ? | — | 916 | 4522 | 3606 |
| YSizeInPolys | (stack, 0x40, 4) | ? | — | 263 | 1435 | 1172 |
| XSizeInPolys | (stack, 0x38, 4) | ? | — | 415 | 6068 | 5653 |
| pvVar14 | (register, 0x4000, 8) | ? | — | 106 | 107 | 1 |
| lVar19 | (register, 0x4048, 8) | ? | — | 1162 | 1246 | 84 |
| pfVar20 | (register, 0x4050, 8) | ? | — | 179 | 2599 | 2420 |
| pfVar20 | (register, 0x4050, 8) | ? | — | 167 | 2599 | 2432 |
| pfVar20 | (register, 0x4050, 8) | ? | — | 1732 | 2599 | 867 |
| pfVar17 | (register, 0x4040, 8) | ? | — | 170 | 2514 | 2344 |
| pfVar17 | (register, 0x4040, 8) | ? | — | 165 | 2514 | 2349 |
| pfVar17 | (register, 0x4040, 8) | ? | — | 1730 | 2514 | 784 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1068 | 6026 | 4958 |
| lVar18 | (register, 0x4048, 8) | ? | — | 1537 | 1613 | 76 |
| fVar23 | (register, 0x40c0, 4) | ? | — | 458 | 6059 | 5601 |
| iVar24 | (unique, 0x22f00, 4) | ? | — | 1443 | 4476 | 3033 |
| iVar24 | (register, 0x40d0, 4) | ? | — | 642 | 4476 | 3834 |
| iVar24 | (register, 0x40d0, 4) | ? | — | 4475 | 4476 | 1 |
| fVar21 | (register, 0x4058, 4) | ? | — | 434 | 2602 | 2168 |
| iVar22 | (unique, 0x23d00, 4) | ? | — | 1415 | 4500 | 3085 |
| iVar22 | (register, 0x40b8, 4) | ? | — | 1128 | 4500 | 3372 |
| iVar22 | (register, 0x40b8, 4) | ? | — | 4499 | 4500 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2059 | 6011 | 3952 |
| pCVar1 | (unique, 0x1000053f, 8) | ? | — | 2059 | 6055 | 3996 |
| pCVar1 | (unique, 0x10000547, 8) | ? | — | 2059 | 6056 | 3997 |
| UVar4 | (unique, 0x4a300, 1) | ? | — | 1614 | 4676 | 3062 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 673 | 2149 | 1476 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 360 | 2149 | 1789 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 363 | 2149 | 1786 |
| UVar2 | (unique, 0x4a300, 1) | ? | — | 1571 | 4675 | 3104 |
| UVar3 | (unique, 0x4a300, 1) | ? | — | 1581 | 4675 | 3094 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 861 | 2145 | 1284 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 600 | 2145 | 1545 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 603 | 2145 | 1542 |
| RVar9 | (unique, 0x74c00, 2) | ? | — | 1300 | 1361 | 61 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 769 | 2148 | 1379 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 535 | 2148 | 1613 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 538 | 2148 | 1610 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 607 | 2147 | 1540 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 580 | 2147 | 1567 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 583 | 2147 | 1564 |
| local_12c | (unique, 0x10000583, 4) | ? | — | 5011 | 6070 | 1059 |
| local_12c | (register, 0x5000, 4) | ? | — | 216 | 5011 | 4795 |
| local_12c | (register, 0x5000, 4) | ? | — | 200 | 216 | 16 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 738 | 5011 | 4273 |
| fVar40 | (register, 0x5300, 4) | ? | — | 406 | 656 | 250 |
| fVar38 | (register, 0x5140, 4) | ? | — | 351 | 937 | 586 |
| fVar39 | (register, 0x5180, 4) | ? | — | 448 | 813 | 365 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinX | typedef Int32 sdword | 1 |
| Y1 | typedef Int32 sdword | 1 |
| MaxX | typedef Int32 sdword | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y2 | typedef Int32 sdword | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| WaterLayer | typedef Int32 sdword | 1 |
| P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| VerticesNeeded | typedef Int32 sdword | 1 |
| PolysNeeded | typedef Int32 sdword | 1 |
| YSizeInPolys | typedef Int32 sdword | 1 |
| XSizeInPolys | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_s0 | (register, 0x5000, 4) | 0x7be834 | COPY@0x7be860, COPY@0x7be860 |
| iVar25 | (register, 0x40d8, 4) | 0x7beb18 | INT2FLOAT@0x7beb18, INT_MULT@0x7beb40, INT_NOTEQUAL@0x7bed80, INT_ADD@0x7bede4 |
| iVar26 | (register, 0x40e0, 4) | 0x7beb18 | COPY@0x7bebb0, INT_SUB@0x7bede8 |
| fVar27 | (register, 0x5000, 4) | 0x7be894 | FLOAT_MULT@0x7be8a8, FLOAT_MULT@0x7be8b0 |
| fVar32 | (register, 0x5020, 4) | 0x7bebb4 | FLOAT_ADD@0x7bec14 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7bebb4 | INDIRECT@0x7bec30 |
| fVar33 | (register, 0x5040, 4) | 0x7bebb4 | FLOAT_ADD@0x7bec14 |
| fVar30 | (register, 0x5000, 4) | 0x7bebb4 | FLOAT_MULT@0x7bec1c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7be8cc | FLOAT_ADD@0x7bed44, FLOAT_ADD@0x7bec98 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7be834 | MULTIEQUAL@0x7bea64 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7bea64 | MULTIEQUAL@0x7beb18, MULTIEQUAL@0x7bedfc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7beb18 | INDIRECT@0x7bec30, MULTIEQUAL@0x7bed74, MULTIEQUAL@0x7bed7c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7bed74 | MULTIEQUAL@0x7bed7c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7bed7c | MULTIEQUAL@0x7beb18, MULTIEQUAL@0x7bedfc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7bedfc | MULTIEQUAL@0x7bea64 |
| fVar34 | (register, 0x5060, 4) | 0x7bebb4 | FLOAT_ADD@0x7bec18 |
| fVar35 | (register, 0x5080, 4) | 0x7bec00 | FLOAT_MULT@0x7bec1c, FLOAT_MULT@0x7bec20 |
| iVar10 | (unique, 0x100000ed, 4) | 0x7beb18 | INT2FLOAT@0x7beb78, INT_ADD@0x7beddc |
| iVar15 | (register, 0x4008, 4) | 0x7bebb4 | INT2FLOAT@0x7bebbc, CALL@0x7bec30 |
| iVar16 | (register, 0x4040, 4) | 0x7bed7c | SUBPIECE@0x7bedb8, INT_ADD@0x7bede0 |
| iVar16 | (register, 0x4040, 4) | 0x7beb18 | INT_SEXT@0x7bed24, INT_SEXT@0x7bed24, INT_SEXT@0x7bed24, MULTIEQUAL@0x7bed74, MULTIEQUA... |
| iVar16 | (register, 0x4040, 4) | 0x7bed74 | MULTIEQUAL@0x7bed7c |
| iVar16 | (register, 0x4040, 4) | 0x7bedfc | MULTIEQUAL@0x7bea64 |
| iVar16 | (register, 0x4040, 4) | 0x7bea64 | MULTIEQUAL@0x7beb18, MULTIEQUAL@0x7bedfc |
| X | (register, 0x4000, 4) | 0x7bebb4 | INT2FLOAT@0x7bebb4, CALL@0x7bec30 |
| pfVar20 | (register, 0x4050, 8) | 0x7be894 | LOAD@0x7be89c |
| pfVar17 | (register, 0x4040, 8) | 0x7be894 | LOAD@0x7be894 |
| iVar24 | (register, 0x40d0, 4) | 0x7bea64 | INT2FLOAT@0x7bea6c, INT_MULT@0x7bea84, INT_SUB@0x7bea98, INT_NOTEQUAL@0x7bed7c, INT_NOT... |
| iVar22 | (register, 0x40b8, 4) | 0x7beb18 | INT2FLOAT@0x7bed38, INT2FLOAT@0x7bec90, INT_ADD@0x7bedf0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7be8e4 | PTRSUB@0x7be92c, PTRSUB@0x7be92c |
| iVar5 | (unique, 0x6bf00, 4) | 0x7be93c | INT_MULT@0x7bea84 |
| iVar8 | (unique, 0x6bf00, 4) | 0x7bea3c | INT_MULT@0x7beb40, INT_ADD@0x7bedf0 |
| iVar6 | (unique, 0x6bf00, 4) | 0x7be9ec | INT_MULT@0x7beaf0 |
| iVar7 | (unique, 0x6bf00, 4) | 0x7bea20 | INT_MULT@0x7bea44, INT_SUB@0x7bede8 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x7be8cc | FLOAT_ADD@0x7beac8, FLOAT_ADD@0x7beae0 |

### SSA Def-Use Graph

Nodes: 142 | Edges: 391

## Decompiler AST

Nodes: 1412 | Edges: 1411

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7be780 | — |
| block_1 | BlockNode | B1 | 0x7be7f4 | — |
| block_2 | BlockNode | B2 | 0x7be814 | — |
| block_3 | BlockNode | B3 | 0x7be834 | — |
| block_4 | BlockNode | B4 | 0x7be880 | — |
| block_5 | BlockNode | B5 | 0x7be858 | — |
| block_6 | BlockNode | B6 | 0x7be864 | — |
| block_7 | BlockNode | B7 | 0x7be894 | — |
| block_8 | BlockNode | B8 | 0x7be8cc | — |
| block_9 | BlockNode | B9 | 0x7be8e4 | — |
| block_10 | BlockNode | B10 | 0x7be8e4 | — |
| block_11 | BlockNode | B11 | 0x7be8f0 | — |
| block_12 | BlockNode | B12 | 0x7be93c | — |
| block_13 | BlockNode | B13 | 0x7be93c | — |
| block_14 | BlockNode | B14 | 0x7be9ec | — |
| block_15 | BlockNode | B15 | 0x7be9ec | — |
| block_16 | BlockNode | B16 | 0x7bea20 | — |
| block_17 | BlockNode | B17 | 0x7bea20 | — |
| block_18 | BlockNode | B18 | 0x7bea3c | — |
| block_19 | BlockNode | B19 | 0x7bea3c | — |
| block_20 | BlockNode | B20 | 0x7bea64 | — |
| block_21 | BlockNode | B21 | 0x7bea68 | — |
| block_22 | BlockNode | B22 | 0x7beb18 | — |
| block_23 | BlockNode | B23 | 0x7beb70 | — |
| block_24 | BlockNode | B24 | 0x7beb28 | — |
| block_25 | BlockNode | B25 | 0x7bebb4 | — |
| block_26 | BlockNode | B26 | 0x7bebe8 | — |
| block_27 | BlockNode | B27 | 0x7bebf8 | — |
| block_28 | BlockNode | B28 | 0x7bec00 | — |
| block_29 | BlockNode | B29 | 0x7bed08 | — |
| block_30 | BlockNode | B30 | 0x7bec08 | — |
| block_31 | BlockNode | B31 | 0x7bec0c | — |
| block_32 | BlockNode | B32 | 0x7bed74 | — |
| block_33 | BlockNode | B33 | 0x7bed7c | — |
| block_34 | BlockNode | B34 | 0x7bed80 | — |
| block_35 | BlockNode | B35 | 0x7bed84 | — |
| block_36 | BlockNode | B36 | 0x7beddc | — |
| block_37 | BlockNode | B37 | 0x7bedfc | — |
| block_38 | BlockNode | B38 | 0x7bee0c | — |
| stmt_0 | StmtNode | assignment | 0x7be780 | 0 |
| expr_1 | ExprNode | (stack, 0x0, 4) (stack, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7be780 | 1 |
| expr_3 | ExprNode | (stack, 0x4, 4) (stack, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7be780 | 2 |
| expr_5 | ExprNode | (stack, 0x8, 4) (stack, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7be780 | 3 |
| expr_7 | ExprNode | (stack, 0x10, 4) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7be780 | 4 |
| expr_9 | ExprNode | (stack, 0x14, 4) (stack, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7be780 | 5 |
| expr_11 | ExprNode | (stack, 0x18, 4) (stack, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7be7ec | 6 |
| expr_13 | ExprNode | (ram, 0xdbe8a0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7be7f0 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0xe206fc, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7be7f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x7be834, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7be7f4 | 9 |
| expr_19 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7be7f4 | 10 |
| expr_21 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x60, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7be7f4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x60, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7be7f4 | 12 |
| expr_25 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0x60, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7be7f4 | 13 |
| expr_27 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x60, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7be7f4 | 14 |
| expr_29 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x60, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7be7f4 | 15 |
| expr_31 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x60, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7be7f4 | 16 |
| expr_33 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x60, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7be7f4 | 17 |
| expr_35 | ExprNode | (ram, 0xdbe8a0, 4) (ram, 0xdbe8a0, 4), (const, 0x60, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7be7f4 | 18 |
| expr_37 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x60, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7be7f4 | 19 |
| expr_39 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x60, 4) | — | — |
| stmt_40 | StmtNode | call | 0x7be80c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x1000059b, 8), (ram, 0xe2... | — | — |
| stmt_42 | StmtNode | assignment | 0x7be80c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x6a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7be80c | 22 |
| expr_45 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x6a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7be80c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7be80c | 24 |
| expr_49 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0x6a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7be80c | 25 |
| expr_51 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7be80c | 26 |
| expr_53 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x6a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7be80c | 27 |
| expr_55 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x6a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7be80c | 28 |
| expr_57 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x6a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7be80c | 29 |
| expr_59 | ExprNode | (ram, 0xdbe8a0, 4) (ram, 0xdbe8a0, 4), (const, 0x6a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7be80c | 30 |
| expr_61 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x6a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7be80c | 31 |
| expr_63 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x6a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7be80c | 32 |
| expr_65 | ExprNode | (unique, 0x100001d3, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7be80c | 33 |
| expr_67 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x100001d3, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7be810 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7be810 | 35 |
| expr_71 | ExprNode | None (ram, 0x7be834, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7be810 | 36 |
| expr_73 | ExprNode | (unique, 0x1000054f, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | call | 0x7be82c | 37 |
| expr_75 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000263, 8), (ram, 0xe2... | — | — |
| stmt_76 | StmtNode | assignment | 0x7be82c | 38 |
| expr_77 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x7a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7be82c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7be82c | 40 |
| expr_81 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0x7a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7be82c | 41 |
| expr_83 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7be82c | 42 |
| expr_85 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x7a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7be82c | 43 |
| expr_87 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x7a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7be82c | 44 |
| expr_89 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x7a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7be82c | 45 |
| expr_91 | ExprNode | (ram, 0xdbe8a0, 4) (ram, 0xdbe8a0, 4), (const, 0x7a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7be82c | 46 |
| expr_93 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x7a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7be82c | 47 |
| expr_95 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x7a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7be82c | 48 |
| expr_97 | ExprNode | (unique, 0x10000263, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7be830 | 49 |
| expr_99 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7be830 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x7c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7be830 | 51 |
| expr_103 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x7c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7be830 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7be830 | 53 |
| expr_107 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0x7c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7be830 | 54 |
| expr_109 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7be830 | 55 |
| expr_111 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7be830 | 56 |
| expr_113 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x7c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7be830 | 57 |
| expr_115 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x7c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7be830 | 58 |
| expr_117 | ExprNode | (ram, 0xdbe8a0, 4) (ram, 0xdbe8a0, 4), (const, 0x7c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7be830 | 59 |
| expr_119 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x7c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7be830 | 60 |
| expr_121 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x7c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7be830 | 61 |
| expr_123 | ExprNode | (unique, 0x10000553, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7be834 | 62 |
| expr_125 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7be834 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000054f, 4), (unique... | — | — |
| stmt_128 | StmtNode | assignment | 0x7be834 | 64 |
| expr_129 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7be834 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x7be834 | 66 |
| expr_133 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7be834 | 67 |
| expr_135 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7be834 | 68 |
| expr_137 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7be834 | 69 |
| expr_139 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7be834 | 70 |
| expr_141 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7be834 | 71 |
| expr_143 | ExprNode | (ram, 0xdbe8a0, 4) (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7be844 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (stack, 0x20, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7be84c | 73 |
| expr_147 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7be854 | 74 |
| expr_149 | ExprNode | None (ram, 0x7be880, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7be860 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (stack, 0x20, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7be860 | 76 |
| expr_153 | ExprNode | None (ram, 0x7be8cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7be860 | 77 |
| expr_155 | ExprNode | (unique, 0x10000583, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7be860 | 78 |
| expr_157 | ExprNode | (unique, 0x10000587, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7be868 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x3da3d70a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7be874 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdbd084, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7be878 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdbd080, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x7be87c | 82 |
| expr_165 | ExprNode | None (ram, 0x7be894, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7be888 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x3d23d70a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7be88c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdbd08c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7be890 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdbd088, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7be894 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7be894 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7be894 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7be894 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | load | 0x7be89c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7be8a0 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7be8a8 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7be8a8 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7be8ac | 94 |
| expr_189 | ExprNode | (register, 0x5080, 4) (register, 0x4010, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7be8b0 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7be8b0 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7be8b4 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7be8b8 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7be8bc | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x100005a3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7be8bc | 100 |
| expr_201 | ExprNode | (unique, 0x100005a3, 4) (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7be8c0 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100005a7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7be8c0 | 102 |
| expr_205 | ExprNode | (unique, 0x100005a7, 4) (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7be8cc | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffed4, 4) (unique, 0x10000583, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7be8cc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000587, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7be8d8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000193, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7be8d8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7be8d8 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029b, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7be8dc | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7be8e0 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x7be8e4 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7be8e4 | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000053f, 8), (unique, 0x10000547, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7be8e4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7be8e4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000547, 8) (unique, 0x100005ab, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7be8e4 | 114 |
| expr_229 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7be8ec | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (stack, 0x40, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x7be8ec | 116 |
| expr_233 | ExprNode | None (ram, 0x7bee0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7be900 | 117 |
| expr_235 | ExprNode | (unique, 0x79a00, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7be904 | 118 |
| expr_237 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (register, 0x4018, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7be91c | 119 |
| expr_239 | ExprNode | (register, 0x40b0, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7be920 | 120 |
| expr_241 | ExprNode | (register, 0x40c0, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_242 | StmtNode | load | 0x7be92c | 121 |
| expr_243 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000503, 8) | — | — |
| stmt_244 | StmtNode | load | 0x7be92c | 122 |
| expr_245 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7be92c | 123 |
| expr_247 | ExprNode | (unique, 0x100003db, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7be92c | 124 |
| expr_249 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7be92c | 125 |
| expr_251 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7be92c | 126 |
| expr_253 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100003e3, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7be92c | 127 |
| expr_255 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004a3, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7be92c | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004ab, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7be93c | 129 |
| expr_259 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7be93c | 130 |
| expr_261 | ExprNode | (unique, 0x6c000, 1) (stack, 0x40, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x7be93c | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7be93c | 132 |
| expr_265 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x79a00, 4), (stack, 0x40, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7be93c | 133 |
| expr_267 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7be944 | 134 |
| expr_269 | ExprNode | (register, 0x40b8, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7be94c | 135 |
| expr_271 | ExprNode | (register, 0x50e0, 4) (stack, 0x40, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7be964 | 136 |
| expr_273 | ExprNode | (register, 0x50a0, 4) (register, 0x40b8, 4), (register, 0x40b0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7be968 | 137 |
| expr_275 | ExprNode | (register, 0x4058, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7be96c | 138 |
| expr_277 | ExprNode | (register, 0x4050, 4) (VARIABLE, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7be970 | 139 |
| expr_279 | ExprNode | (register, 0x5300, 4) (const, 0x3f800000, 4), (register, 0x50e0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7be97c | 140 |
| expr_281 | ExprNode | (register, 0x5220, 4) (stack, 0x38, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7be984 | 141 |
| expr_283 | ExprNode | (register, 0x5240, 4) (stack, 0x0, 4), (register, 0x40b0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7be988 | 142 |
| expr_285 | ExprNode | (register, 0x40a8, 4) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7be98c | 143 |
| expr_287 | ExprNode | (register, 0x50e0, 4) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7be994 | 144 |
| expr_289 | ExprNode | (register, 0x5260, 4) (stack, 0x4, 4), (register, 0x4058, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7be998 | 145 |
| expr_291 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4), (register, 0x5220, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7be99c | 146 |
| expr_293 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (register, 0x5300, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7be9a0 | 147 |
| expr_295 | ExprNode | (register, 0x50c0, 4) (register, 0x40a8, 4), (register, 0x40c0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7be9a4 | 148 |
| expr_297 | ExprNode | (register, 0x5280, 4) (stack, 0x8, 4), (register, 0x40c0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7be9a8 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x40b8, 4), (stack, 0x10, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7be9b0 | 150 |
| expr_301 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (register, 0x5300, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7be9b4 | 151 |
| expr_303 | ExprNode | (register, 0x5200, 4) (register, 0x4050, 4), (stack, 0x14, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7be9bc | 152 |
| expr_305 | ExprNode | (register, 0x5220, 4) (register, 0x5280, 4), (register, 0x5300, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7be9c0 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5300, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7be9c4 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x40a8, 4), (stack, 0x18, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7be9cc | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5300, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7be9d4 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5300, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7be9dc | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5180, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7be9e4 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (register, 0x5180, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7be9ec | 159 |
| expr_319 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7be9ec | 160 |
| expr_321 | ExprNode | (unique, 0x6c000, 1) (stack, 0x40, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x7be9ec | 161 |
| expr_323 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7be9ec | 162 |
| expr_325 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x79a00, 4), (stack, 0x40, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7be9ec | 163 |
| expr_327 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7be9f0 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (stack, 0x0, 4), (stack, 0x10, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7be9f8 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5180, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7be9fc | 166 |
| expr_333 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7bea00 | 167 |
| expr_335 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bea0c | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (stack, 0x4, 4), (stack, 0x14, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7bea10 | 169 |
| expr_339 | ExprNode | (unique, 0x10000131, 2) (const, 0xfffe, 2), (unique, 0x10000187, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bea18 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5180, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bea1c | 171 |
| expr_343 | ExprNode | (register, 0x5080, 4) (stack, 0x8, 4), (stack, 0x18, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7bea20 | 172 |
| expr_345 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7bea20 | 173 |
| expr_347 | ExprNode | (unique, 0x6c000, 1) (stack, 0x38, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x7bea20 | 174 |
| expr_349 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bea20 | 175 |
| expr_351 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x79a00, 4), (stack, 0x38, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7bea20 | 176 |
| expr_353 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7bea28 | 177 |
| expr_355 | ExprNode | (unique, 0x10000135, 2) (const, 0xffff, 2), (unique, 0x10000187, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x7bea30 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5180, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bea34 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7bea38 | 180 |
| expr_361 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7bea3c | 181 |
| expr_363 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7bea3c | 182 |
| expr_365 | ExprNode | (unique, 0x6c000, 1) (stack, 0x38, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x7bea3c | 183 |
| expr_367 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7bea3c | 184 |
| expr_369 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x79a00, 4), (stack, 0x38, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7bea3c | 185 |
| expr_371 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bea44 | 186 |
| expr_373 | ExprNode | (unique, 0x51200, 4) (unique, 0x6bf00, 4), (stack, 0x38, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7bea44 | 187 |
| expr_375 | ExprNode | (unique, 0x51400, 4) (register, 0x4008, 4), (unique, 0x51200, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bea4c | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5180, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bea64 | 189 |
| expr_379 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (stack, 0x38, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7bea64 | 190 |
| expr_381 | ExprNode | None (ram, 0x7bedfc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bea64 | 191 |
| expr_383 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7bea64 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bea64 | 193 |
| expr_387 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bea64 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x7bea64 | 195 |
| expr_391 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (ram, 0x98df70, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bea64 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bea64 | 197 |
| expr_395 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7bea64 | 198 |
| expr_397 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bea64 | 199 |
| expr_399 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bea64 | 200 |
| expr_401 | ExprNode | (ram, 0xdbe8a0, 4) (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bea64 | 201 |
| expr_403 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7bea64 | 202 |
| expr_405 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bea64 | 203 |
| expr_407 | ExprNode | (unique, 0x1000058b, 4) (ram, 0xe206fc, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bea6c | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x40d0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bea78 | 205 |
| expr_411 | ExprNode | (register, 0x5120, 4) (register, 0x5300, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bea84 | 206 |
| expr_413 | ExprNode | (unique, 0x55e00, 4) (register, 0x40d0, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7bea8c | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bea98 | 208 |
| expr_417 | ExprNode | (unique, 0x79a00, 4) (stack, 0x40, 4), (register, 0x40d0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7beaa4 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7beab0 | 210 |
| expr_421 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55e00, 4), (register, 0x4010, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7beabc | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7beac4 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (unique, 0x55e00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7beac8 | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3da3d70a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7beac8 | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (stack, 0xfffffffffffffed4, 4), (unique, 0x176400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7bead4 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (unique, 0x79a00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7beadc | 216 |
| expr_433 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7beae0 | 217 |
| expr_435 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d23d70a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7beae0 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffed4, 4), (unique, 0x176400, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7beaec | 219 |
| expr_439 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7beaf0 | 220 |
| expr_441 | ExprNode | (unique, 0x51200, 4) (unique, 0x79a00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7beaf0 | 221 |
| expr_443 | ExprNode | (unique, 0x51400, 4) (register, 0x4018, 4), (unique, 0x51200, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7beaf8 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7beb08 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7beb14 | 224 |
| expr_449 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7beb14 | 225 |
| expr_451 | ExprNode | (unique, 0x1000055f, 4) (unique, 0x51400, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7beb14 | 226 |
| expr_453 | ExprNode | (unique, 0x1000057b, 4) (stack, 0x38, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7beb14 | 227 |
| expr_455 | ExprNode | (unique, 0x10000593, 4) (ram, 0xe206fc, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7beb18 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (register, 0x40d8, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7beb18 | 229 |
| expr_459 | ExprNode | (register, 0x40e0, 4) (unique, 0x1000055f, 4), (unique, 0x79a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7be780 | (stack, 0x0, 4) = subpiece((stack, 0x0, 16), (const, 0x0, 4)) | (stack, 0x0, 4) | (stack, 0x0, 16), (const, 0x0, 4) | inferred |
| 1 | 0x7be780 | (stack, 0x4, 4) = subpiece((stack, 0x0, 16), (const, 0x4, 4)) | (stack, 0x4, 4) | (stack, 0x0, 16), (const, 0x4, 4) | inferred |
| 2 | 0x7be780 | (stack, 0x8, 4) = subpiece((stack, 0x0, 16), (const, 0x8, 4)) | (stack, 0x8, 4) | (stack, 0x0, 16), (const, 0x8, 4) | inferred |
| 3 | 0x7be780 | (stack, 0x10, 4) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (stack, 0x10, 4) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 4 | 0x7be780 | (stack, 0x14, 4) = subpiece((stack, 0x10, 16), (const, 0x4, 4)) | (stack, 0x14, 4) | (stack, 0x10, 16), (const, 0x4, 4) | inferred |
| 5 | 0x7be780 | (stack, 0x18, 4) = subpiece((stack, 0x10, 16), (const, 0x8, 4)) | (stack, 0x18, 4) | (stack, 0x10, 16), (const, 0x8, 4) | inferred |
| 6 | 0x7be7ec | (ram, 0xdbe8a0, 4) = copy((const, 0x0, 4)) | (ram, 0xdbe8a0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7be7f0 | (unique, 0x31500, 1) = int_notequal((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 8 | 0x7be7f0 | if ((unique, 0x31500, 1)) goto (ram, 0x7be834, 1) |  | (ram, 0x7be834, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7be7f4 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 10 | 0x7be7f4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x60, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x60, 4) | inferred |
| 11 | 0x7be7f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x60, 4) | inferred |
| 12 | 0x7be7f4 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x60, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x60, 4) | inferred |
| 13 | 0x7be7f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x60, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x60, 4) | inferred |
| 14 | 0x7be7f4 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x60, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x60, 4) | inferred |
| 15 | 0x7be7f4 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x60, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x60, 4) | inferred |
| 16 | 0x7be7f4 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x60, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x60, 4) | inferred |
| 17 | 0x7be7f4 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x60, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x60, 4) | inferred |
| 18 | 0x7be7f4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x60, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x60, 4) | inferred |
| 19 | 0x7be7f4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x60, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x60, 4) | inferred |
| 20 | 0x7be80c | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x1000059b, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x1000059b, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 21 | 0x7be80c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x6a, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x6a, 4) | inferred |
| 22 | 0x7be80c | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x6a, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x6a, 4) | inferred |
| 23 | 0x7be80c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6a, 4) | inferred |
| 24 | 0x7be80c | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x6a, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x6a, 4) | inferred |
| 25 | 0x7be80c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6a, 4) | inferred |
| 26 | 0x7be80c | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x6a, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x6a, 4) | inferred |
| 27 | 0x7be80c | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x6a, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x6a, 4) | inferred |
| 28 | 0x7be80c | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x6a, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x6a, 4) | inferred |
| 29 | 0x7be80c | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x6a, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x6a, 4) | inferred |
| 30 | 0x7be80c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x6a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x6a, 4) | inferred |
| 31 | 0x7be80c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x6a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x6a, 4) | inferred |
| 32 | 0x7be80c | (unique, 0x100001d3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001d3, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 33 | 0x7be80c | (unique, 0x1000059b, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 4)) | (unique, 0x1000059b, 8) | (unique, 0x100001d3, 8), (const, 0x0, 4) | inferred |
| 34 | 0x7be810 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7be810 | if ((unique, 0x31600, 1)) goto (ram, 0x7be834, 1) |  | (ram, 0x7be834, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x7be810 | (unique, 0x1000054f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000054f, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x7be82c | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x10000263, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000263, 8), (ram,... | inferred |
| 38 | 0x7be82c | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x7a, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x7a, 4) | inferred |
| 39 | 0x7be82c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7a, 4) | inferred |
| 40 | 0x7be82c | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x7a, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x7a, 4) | inferred |
| 41 | 0x7be82c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7a, 4) | inferred |
| 42 | 0x7be82c | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x7a, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x7a, 4) | inferred |
| 43 | 0x7be82c | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x7a, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x7a, 4) | inferred |
| 44 | 0x7be82c | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x7a, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x7a, 4) | inferred |
| 45 | 0x7be82c | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x7a, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x7a, 4) | inferred |
| 46 | 0x7be82c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x7a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x7a, 4) | inferred |
| 47 | 0x7be82c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x7a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x7a, 4) | inferred |
| 48 | 0x7be82c | (unique, 0x10000263, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000263, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 49 | 0x7be830 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 50 | 0x7be830 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x7c, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x7c, 4) | inferred |
| 51 | 0x7be830 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x7c, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x7c, 4) | inferred |
| 52 | 0x7be830 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7c, 4) | inferred |
| 53 | 0x7be830 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x7c, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x7c, 4) | inferred |
| 54 | 0x7be830 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7c, 4) | inferred |
| 55 | 0x7be830 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x7c, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x7c, 4) | inferred |
| 56 | 0x7be830 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x7c, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x7c, 4) | inferred |
| 57 | 0x7be830 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x7c, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x7c, 4) | inferred |
| 58 | 0x7be830 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x7c, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x7c, 4) | inferred |
| 59 | 0x7be830 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x7c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x7c, 4) | inferred |
| 60 | 0x7be830 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x7c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x7c, 4) | inferred |
| 61 | 0x7be830 | (unique, 0x10000553, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000553, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x7be834 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x7be834 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x1000054f, 4), (unique, 0x10000553, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000054f, 4), (unique, 0x10000553... | inferred |
| 64 | 0x7be834 | (ram, 0x98dfbc, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | inferred |
| 65 | 0x7be834 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 66 | 0x7be834 | (ram, 0x98df70, 4) = phi((ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4) | inferred |
| 67 | 0x7be834 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 68 | 0x7be834 | (ram, 0xdbd098, 1) = phi((ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | inferred |
| 69 | 0x7be834 | (ram, 0xdbd099, 1) = phi((ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | inferred |
| 70 | 0x7be834 | (ram, 0xdbd09a, 1) = phi((ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | inferred |
| 71 | 0x7be834 | (ram, 0xdbe8a0, 4) = phi((ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4) | inferred |
| 72 | 0x7be844 | (register, 0x108, 1) = int_equal((stack, 0x20, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0x20, 4), (const, 0x1, 4) | inferred |
| 73 | 0x7be84c | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x7be854 | if ((register, 0x108, 1)) goto (ram, 0x7be880, 1) |  | (ram, 0x7be880, 1), (register, 0x108, 1) | inferred |
| 75 | 0x7be860 | (unique, 0x31300, 1) = int_notequal((stack, 0x20, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (stack, 0x20, 4), (const, 0x0, 4) | inferred |
| 76 | 0x7be860 | if ((unique, 0x31300, 1)) goto (ram, 0x7be8cc, 1) |  | (ram, 0x7be8cc, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x7be860 | (unique, 0x10000583, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000583, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x7be860 | (unique, 0x10000587, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000587, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x7be868 | (register, 0x5000, 4) = copy((const, 0x3da3d70a, 4)) | (register, 0x5000, 4) | (const, 0x3da3d70a, 4) | inferred |
| 80 | 0x7be874 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd084, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdbd084, 8) | inferred |
| 81 | 0x7be878 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd080, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdbd080, 8) | inferred |
| 82 | 0x7be87c | branch((ram, 0x7be894, 1)) |  | (ram, 0x7be894, 1) | inferred |
| 83 | 0x7be888 | (register, 0x5000, 4) = copy((const, 0x3d23d70a, 4)) | (register, 0x5000, 4) | (const, 0x3d23d70a, 4) | inferred |
| 84 | 0x7be88c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd08c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdbd08c, 8) | inferred |
| 85 | 0x7be890 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd088, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdbd088, 8) | inferred |
| 86 | 0x7be894 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 87 | 0x7be894 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 88 | 0x7be894 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 89 | 0x7be894 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x7be89c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 91 | 0x7be8a0 | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 92 | 0x7be8a8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x7be8a8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x7be8ac | (register, 0x5080, 4) = int2float((register, 0x4010, 4)) | (register, 0x5080, 4) | (register, 0x4010, 4) | inferred |
| 95 | 0x7be8b0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x7be8b0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x7be8b4 | (register, 0x5040, 4) = trunc((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 98 | 0x7be8b8 | (register, 0x5060, 4) = trunc((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x7be8bc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x100005a3, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100005a3, 4) | inferred |
| 100 | 0x7be8bc | (unique, 0x100005a3, 4) = cast((register, 0x5040, 4)) | (unique, 0x100005a3, 4) | (register, 0x5040, 4) | inferred |
| 101 | 0x7be8c0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100005a7, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100005a7, 4) | inferred |
| 102 | 0x7be8c0 | (unique, 0x100005a7, 4) = cast((register, 0x5060, 4)) | (unique, 0x100005a7, 4) | (register, 0x5060, 4) | inferred |
| 103 | 0x7be8cc | (stack, 0xfffffffffffffed4, 4) = phi((unique, 0x10000583, 4), (register, 0x5000, 4)) | (stack, 0xfffffffffffffed4, 4) | (unique, 0x10000583, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x7be8cc | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x10000587, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000587, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x7be8d8 | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 106 | 0x7be8d8 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7be8d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029b, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7be8dc | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 109 | 0x7be8e0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7be8e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x7be8e4 | (unique, 0x3b500, 8) = phi((unique, 0x1000053f, 8), (unique, 0x10000547, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000053f, 8), (unique, 0x10000547, 8) | inferred |
| 112 | 0x7be8e4 | (unique, 0x1000053f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000053f, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x7be8e4 | (unique, 0x10000547, 8) = copy((unique, 0x100005ab, 8)) | (unique, 0x10000547, 8) | (unique, 0x100005ab, 8) | inferred |
| 114 | 0x7be8e4 | (unique, 0x100005ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ab, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x7be8ec | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (stack, 0x40, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (stack, 0x40, 4) | inferred |
| 116 | 0x7be8ec | if ((unique, 0x30c00, 1)) goto (ram, 0x7bee0c, 1) |  | (ram, 0x7bee0c, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x7be900 | (unique, 0x79a00, 4) = (register, 0x4018, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | exact |
| 118 | 0x7be904 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (register, 0x4018, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (register, 0x4018, 4) | exact |
| 119 | 0x7be91c | (register, 0x40b0, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x40b0, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 120 | 0x7be920 | (register, 0x40c0, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x40c0, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 121 | 0x7be92c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000503, 8) | exact |
| 122 | 0x7be92c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 123 | 0x7be92c | (unique, 0x100003db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7be92c | (unique, 0x100003e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7be92c | (unique, 0x100004a3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7be92c | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7be92c | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7be92c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ab, 8), (const, 0x4, 8) | inferred |
| 129 | 0x7be93c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x7be93c | (unique, 0x6c000, 1) = int_notequal((stack, 0x40, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (stack, 0x40, 4), (const, 0x0, 4) | inferred |
| 131 | 0x7be93c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 132 | 0x7be93c | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x79a00, 4), (stack, 0x40, 4)) | (unique, 0x6bf00, 4) | (unique, 0x79a00, 4), (stack, 0x40, 4) | inferred |
| 133 | 0x7be93c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 134 | 0x7be944 | (register, 0x40b8, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x40b8, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 135 | 0x7be94c | (register, 0x50e0, 4) = int2float((stack, 0x40, 4)) | (register, 0x50e0, 4) | (stack, 0x40, 4) | inferred |
| 136 | 0x7be964 | (register, 0x50a0, 4) = float_sub((register, 0x40b8, 4), (register, 0x40b0, 4)) | (register, 0x50a0, 4) | (register, 0x40b8, 4), (register, 0x40b0, 4) | inferred |
| 137 | 0x7be968 | (register, 0x4058, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x4058, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 138 | 0x7be96c | (register, 0x4050, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x4, 4)) | (register, 0x4050, 4) | (VARIABLE, 0x10, 16), (const, 0x4, 4) | inferred |
| 139 | 0x7be970 | (register, 0x5300, 4) = float_div((const, 0x3f800000, 4), (register, 0x50e0, 4)) | (register, 0x5300, 4) | (const, 0x3f800000, 4), (register, 0x50e0, 4) | inferred |
| 140 | 0x7be97c | (register, 0x5220, 4) = int2float((stack, 0x38, 4)) | (register, 0x5220, 4) | (stack, 0x38, 4) | inferred |
| 141 | 0x7be984 | (register, 0x5240, 4) = float_sub((stack, 0x0, 4), (register, 0x40b0, 4)) | (register, 0x5240, 4) | (stack, 0x0, 4), (register, 0x40b0, 4) | inferred |
| 142 | 0x7be988 | (register, 0x40a8, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x40a8, 4) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 143 | 0x7be98c | (register, 0x50e0, 4) = float_sub((register, 0x4050, 4), (register, 0x4058, 4)) | (register, 0x50e0, 4) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 144 | 0x7be994 | (register, 0x5260, 4) = float_sub((stack, 0x4, 4), (register, 0x4058, 4)) | (register, 0x5260, 4) | (stack, 0x4, 4), (register, 0x4058, 4) | inferred |
| 145 | 0x7be998 | (register, 0x5180, 4) = float_div((const, 0x3f800000, 4), (register, 0x5220, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4), (register, 0x5220, 4) | inferred |
| 146 | 0x7be99c | (register, 0x5220, 4) = float_mult((register, 0x5240, 4), (register, 0x5300, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (register, 0x5300, 4) | inferred |
| 147 | 0x7be9a0 | (register, 0x50c0, 4) = float_sub((register, 0x40a8, 4), (register, 0x40c0, 4)) | (register, 0x50c0, 4) | (register, 0x40a8, 4), (register, 0x40c0, 4) | inferred |
| 148 | 0x7be9a4 | (register, 0x5280, 4) = float_sub((stack, 0x8, 4), (register, 0x40c0, 4)) | (register, 0x5280, 4) | (stack, 0x8, 4), (register, 0x40c0, 4) | inferred |
| 149 | 0x7be9a8 | (register, 0x5000, 4) = float_sub((register, 0x40b8, 4), (stack, 0x10, 4)) | (register, 0x5000, 4) | (register, 0x40b8, 4), (stack, 0x10, 4) | inferred |
| 150 | 0x7be9b0 | (register, 0x5220, 4) = float_mult((register, 0x5260, 4), (register, 0x5300, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (register, 0x5300, 4) | inferred |
| 151 | 0x7be9b4 | (register, 0x5200, 4) = float_sub((register, 0x4050, 4), (stack, 0x14, 4)) | (register, 0x5200, 4) | (register, 0x4050, 4), (stack, 0x14, 4) | inferred |
| 152 | 0x7be9bc | (register, 0x5220, 4) = float_mult((register, 0x5280, 4), (register, 0x5300, 4)) | (register, 0x5220, 4) | (register, 0x5280, 4), (register, 0x5300, 4) | inferred |
| 153 | 0x7be9c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5300, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5300, 4) | inferred |
| 154 | 0x7be9c4 | (register, 0x5020, 4) = float_sub((register, 0x40a8, 4), (stack, 0x18, 4)) | (register, 0x5020, 4) | (register, 0x40a8, 4), (stack, 0x18, 4) | inferred |
| 155 | 0x7be9cc | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5300, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5300, 4) | inferred |
| 156 | 0x7be9d4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5300, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5300, 4) | inferred |
| 157 | 0x7be9dc | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5180, 4) | inferred |
| 158 | 0x7be9e4 | (register, 0x5000, 4) = float_mult((register, 0x50e0, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x5180, 4) | inferred |
| 159 | 0x7be9ec | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 160 | 0x7be9ec | (unique, 0x6c000, 1) = int_notequal((stack, 0x40, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (stack, 0x40, 4), (const, 0x0, 4) | inferred |
| 161 | 0x7be9ec | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 162 | 0x7be9ec | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x79a00, 4), (stack, 0x40, 4)) | (unique, 0x6bf00, 4) | (unique, 0x79a00, 4), (stack, 0x40, 4) | inferred |
| 163 | 0x7be9ec | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 164 | 0x7be9f0 | (register, 0x5040, 4) = float_sub((stack, 0x0, 4), (stack, 0x10, 4)) | (register, 0x5040, 4) | (stack, 0x0, 4), (stack, 0x10, 4) | inferred |
| 165 | 0x7be9f8 | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5180, 4) | inferred |
| 166 | 0x7be9fc | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | exact |
| 167 | 0x7bea00 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4008, 4) | exact |
| 168 | 0x7bea0c | (register, 0x5060, 4) = float_sub((stack, 0x4, 4), (stack, 0x14, 4)) | (register, 0x5060, 4) | (stack, 0x4, 4), (stack, 0x14, 4) | inferred |
| 169 | 0x7bea10 | (unique, 0x10000131, 2) = (const, 0xfffe, 2) - (unique, 0x10000187, 2) | (unique, 0x10000131, 2) | (const, 0xfffe, 2), (unique, 0x10000187, 2) | exact |
| 170 | 0x7bea18 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 171 | 0x7bea1c | (register, 0x5080, 4) = float_sub((stack, 0x8, 4), (stack, 0x18, 4)) | (register, 0x5080, 4) | (stack, 0x8, 4), (stack, 0x18, 4) | inferred |
| 172 | 0x7bea20 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 173 | 0x7bea20 | (unique, 0x6c000, 1) = int_notequal((stack, 0x38, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (stack, 0x38, 4), (const, 0x0, 4) | inferred |
| 174 | 0x7bea20 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 175 | 0x7bea20 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x79a00, 4), (stack, 0x38, 4)) | (unique, 0x6bf00, 4) | (unique, 0x79a00, 4), (stack, 0x38, 4) | inferred |
| 176 | 0x7bea20 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 177 | 0x7bea28 | (unique, 0x10000135, 2) = (const, 0xffff, 2) - (unique, 0x10000187, 2) | (unique, 0x10000135, 2) | (const, 0xffff, 2), (unique, 0x10000187, 2) | exact |
| 178 | 0x7bea30 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5180, 4) | inferred |
| 179 | 0x7bea34 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x7bea38 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x7bea3c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x7bea3c | (unique, 0x6c000, 1) = int_notequal((stack, 0x38, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (stack, 0x38, 4), (const, 0x0, 4) | inferred |
| 183 | 0x7bea3c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 184 | 0x7bea3c | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x79a00, 4), (stack, 0x38, 4)) | (unique, 0x6bf00, 4) | (unique, 0x79a00, 4), (stack, 0x38, 4) | inferred |
| 185 | 0x7bea3c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 186 | 0x7bea44 | (unique, 0x51200, 4) = int_mult((unique, 0x6bf00, 4), (stack, 0x38, 4)) | (unique, 0x51200, 4) | (unique, 0x6bf00, 4), (stack, 0x38, 4) | inferred |
| 187 | 0x7bea44 | (unique, 0x51400, 4) = (register, 0x4008, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4008, 4), (unique, 0x51200, 4) | exact |
| 188 | 0x7bea4c | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5180, 4) | inferred |
| 189 | 0x7bea64 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (stack, 0x38, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (stack, 0x38, 4) | inferred |
| 190 | 0x7bea64 | if ((unique, 0x30c00, 1)) goto (ram, 0x7bedfc, 1) |  | (ram, 0x7bedfc, 1), (unique, 0x30c00, 1) | inferred |
| 191 | 0x7bea64 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 192 | 0x7bea64 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 193 | 0x7bea64 | (ram, 0x98dfbc, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | inferred |
| 194 | 0x7bea64 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 195 | 0x7bea64 | (ram, 0x98df70, 4) = phi((ram, 0x98df70, 4), (ram, 0x98df70, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (ram, 0x98df70, 4) | inferred |
| 196 | 0x7bea64 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 197 | 0x7bea64 | (ram, 0xdbd098, 1) = phi((ram, 0xdbd098, 1), (ram, 0xdbd098, 1)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | inferred |
| 198 | 0x7bea64 | (ram, 0xdbd099, 1) = phi((ram, 0xdbd099, 1), (ram, 0xdbd099, 1)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | inferred |
| 199 | 0x7bea64 | (ram, 0xdbd09a, 1) = phi((ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | inferred |
| 200 | 0x7bea64 | (ram, 0xdbe8a0, 4) = phi((ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4) | inferred |
| 201 | 0x7bea64 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 202 | 0x7bea64 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 203 | 0x7bea64 | (unique, 0x1000058b, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x1000058b, 4) | (ram, 0xe206fc, 4) | inferred |
| 204 | 0x7bea6c | (register, 0x5000, 4) = int2float((register, 0x40d0, 4)) | (register, 0x5000, 4) | (register, 0x40d0, 4) | inferred |
| 205 | 0x7bea78 | (register, 0x5120, 4) = float_mult((register, 0x5300, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5300, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x7bea84 | (unique, 0x55e00, 4) = int_mult((register, 0x40d0, 4), (unique, 0x6bf00, 4)) | (unique, 0x55e00, 4) | (register, 0x40d0, 4), (unique, 0x6bf00, 4) | inferred |
| 207 | 0x7bea8c | (register, 0x5020, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x7bea98 | (unique, 0x79a00, 4) = (stack, 0x40, 4) - (register, 0x40d0, 4) | (unique, 0x79a00, 4) | (stack, 0x40, 4), (register, 0x40d0, 4) | exact |
| 209 | 0x7beaa4 | (register, 0x5020, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x7beab0 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (register, 0x4010, 4) | exact |
| 211 | 0x7beabc | (register, 0x5000, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x7beac4 | (register, 0x5000, 4) = int2float((unique, 0x55e00, 4)) | (register, 0x5000, 4) | (unique, 0x55e00, 4) | inferred |
| 213 | 0x7beac8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3da3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3da3d70a, 4) | inferred |
| 214 | 0x7beac8 | (register, 0x5060, 4) = float_add((stack, 0xfffffffffffffed4, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (stack, 0xfffffffffffffed4, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x7bead4 | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 216 | 0x7beadc | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 217 | 0x7beae0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 218 | 0x7beae0 | (register, 0x5000, 4) = float_add((stack, 0xfffffffffffffed4, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffed4, 4), (unique, 0x176400, 4) | inferred |
| 219 | 0x7beaec | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x7beaf0 | (unique, 0x51200, 4) = int_mult((unique, 0x79a00, 4), (unique, 0x6bf00, 4)) | (unique, 0x51200, 4) | (unique, 0x79a00, 4), (unique, 0x6bf00, 4) | inferred |
| 221 | 0x7beaf0 | (unique, 0x51400, 4) = (register, 0x4018, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4018, 4), (unique, 0x51200, 4) | exact |
| 222 | 0x7beaf8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x7beb08 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 224 | 0x7beb14 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 225 | 0x7beb14 | (unique, 0x1000055f, 4) = copy((unique, 0x51400, 4)) | (unique, 0x1000055f, 4) | (unique, 0x51400, 4) | inferred |
| 226 | 0x7beb14 | (unique, 0x1000057b, 4) = copy((stack, 0x38, 4)) | (unique, 0x1000057b, 4) | (stack, 0x38, 4) | inferred |
| 227 | 0x7beb14 | (unique, 0x10000593, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x10000593, 4) | (ram, 0xe206fc, 4) | inferred |
| 228 | 0x7beb18 | (register, 0x5020, 4) = int2float((register, 0x40d8, 4)) | (register, 0x5020, 4) | (register, 0x40d8, 4) | inferred |
| 229 | 0x7beb18 | (register, 0x40e0, 4) = phi((unique, 0x1000055f, 4), (unique, 0x79a00, 4)) | (register, 0x40e0, 4) | (unique, 0x1000055f, 4), (unique, 0x79a00, 4) | inferred |
| 230 | 0x7beb18 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x23d00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x23d00, 4) | inferred |
| 231 | 0x7beb18 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 232 | 0x7beb18 | (unique, 0x100000ed, 4) = phi((unique, 0x1000057b, 4), (unique, 0x78c00, 4)) | (unique, 0x100000ed, 4) | (unique, 0x1000057b, 4), (unique, 0x78c00, 4) | inferred |
| 233 | 0x7beb18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 234 | 0x7beb18 | (ram, 0x98dfbc, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | inferred |
| 235 | 0x7beb18 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 236 | 0x7beb18 | (ram, 0x98df70, 4) = phi((ram, 0x98df70, 4), (ram, 0x98df70, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (ram, 0x98df70, 4) | inferred |
| 237 | 0x7beb18 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 238 | 0x7beb18 | (ram, 0xdbd098, 1) = phi((ram, 0xdbd098, 1), (ram, 0xdbd098, 1)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | inferred |
| 239 | 0x7beb18 | (ram, 0xdbd099, 1) = phi((ram, 0xdbd099, 1), (ram, 0xdbd099, 1)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | inferred |
| 240 | 0x7beb18 | (ram, 0xdbd09a, 1) = phi((ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | inferred |
| 241 | 0x7beb18 | (ram, 0xdbe8a0, 4) = phi((ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4) | inferred |
| 242 | 0x7beb18 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 243 | 0x7beb18 | (ram, 0xe206fc, 4) = phi((unique, 0x10000593, 4), (unique, 0x1000058f, 4)) | (ram, 0xe206fc, 4) | (unique, 0x10000593, 4), (unique, 0x1000058f, 4) | inferred |
| 244 | 0x7beb1c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 245 | 0x7beb1c | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x7beb20 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x7beb24 | if ((register, 0x100, 1)) goto (ram, 0x7beb70, 1) |  | (ram, 0x7beb70, 1), (register, 0x100, 1) | inferred |
| 248 | 0x7beb38 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x7beb38 | (register, 0x5000, 4) = float_add((register, 0x40b0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x40b0, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x7beb40 | (unique, 0x51200, 4) = int_mult((register, 0x40d8, 4), (unique, 0x6bf00, 4)) | (unique, 0x51200, 4) | (register, 0x40d8, 4), (unique, 0x6bf00, 4) | inferred |
| 251 | 0x7beb40 | (unique, 0x51400, 4) = (register, 0x4000, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4000, 4), (unique, 0x51200, 4) | exact |
| 252 | 0x7beb44 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 253 | 0x7beb44 | (register, 0x5040, 4) = float_add((register, 0x4058, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x4058, 4), (unique, 0x176400, 4) | inferred |
| 254 | 0x7beb4c | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x7beb5c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 256 | 0x7beb64 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x7beb6c | branch((ram, 0x7bebb4, 1)) |  | (ram, 0x7bebb4, 1) | inferred |
| 258 | 0x7beb6c | (unique, 0x10000557, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000557, 4) | (register, 0x40c0, 4) | inferred |
| 259 | 0x7beb6c | (unique, 0x10000563, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000563, 4) | (register, 0x5000, 4) | inferred |
| 260 | 0x7beb6c | (unique, 0x1000056b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000056b, 4) | (unique, 0x23d00, 4) | inferred |
| 261 | 0x7beb6c | (unique, 0x10000573, 4) = copy((unique, 0x51400, 4)) | (unique, 0x10000573, 4) | (unique, 0x51400, 4) | inferred |
| 262 | 0x7beb78 | (register, 0x5020, 4) = int2float((unique, 0x100000ed, 4)) | (register, 0x5020, 4) | (unique, 0x100000ed, 4) | inferred |
| 263 | 0x7beb84 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 264 | 0x7beb84 | (register, 0x5000, 4) = float_add((stack, 0x10, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0x10, 4), (unique, 0x176400, 4) | inferred |
| 265 | 0x7beb8c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 266 | 0x7beb8c | (register, 0x5040, 4) = float_add((stack, 0x14, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0x14, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x7beb94 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x7beba4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 269 | 0x7bebac | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 270 | 0x7bebb0 | (unique, 0x1000055b, 4) = copy((stack, 0x18, 4)) | (unique, 0x1000055b, 4) | (stack, 0x18, 4) | inferred |
| 271 | 0x7bebb0 | (unique, 0x10000567, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000567, 4) | (register, 0x51c0, 4) | inferred |
| 272 | 0x7bebb0 | (unique, 0x1000056f, 4) = copy((unique, 0x51400, 4)) | (unique, 0x1000056f, 4) | (unique, 0x51400, 4) | inferred |
| 273 | 0x7bebb0 | (unique, 0x10000577, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000577, 4) | (register, 0x40e0, 4) | inferred |
| 274 | 0x7bebb4 | (register, 0x5160, 4) = int2float((register, 0x4000, 4)) | (register, 0x5160, 4) | (register, 0x4000, 4) | inferred |
| 275 | 0x7bebb4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x7bebb4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 277 | 0x7bebb4 | (register, 0x5040, 4) = phi((unique, 0x10000557, 4), (unique, 0x1000055b, 4)) | (register, 0x5040, 4) | (unique, 0x10000557, 4), (unique, 0x1000055b, 4) | inferred |
| 278 | 0x7bebb4 | (register, 0x5060, 4) = phi((unique, 0x10000563, 4), (unique, 0x10000567, 4)) | (register, 0x5060, 4) | (unique, 0x10000563, 4), (unique, 0x10000567, 4) | inferred |
| 279 | 0x7bebb4 | (register, 0x4008, 4) = phi((unique, 0x1000056b, 4), (unique, 0x1000056f, 4)) | (register, 0x4008, 4) | (unique, 0x1000056b, 4), (unique, 0x1000056f, 4) | inferred |
| 280 | 0x7bebb4 | (register, 0x4000, 4) = phi((unique, 0x10000573, 4), (unique, 0x10000577, 4)) | (register, 0x4000, 4) | (unique, 0x10000573, 4), (unique, 0x10000577, 4) | inferred |
| 281 | 0x7bebb4 | (stack, 0xffffffffffffff5c, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 282 | 0x7bebbc | (register, 0x51a0, 4) = int2float((register, 0x4008, 4)) | (register, 0x51a0, 4) | (register, 0x4008, 4) | inferred |
| 283 | 0x7bebc0 | (register, 0x50a0, 4) = float_sub((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 284 | 0x7bebc4 | (register, 0x50c0, 4) = float_sub((register, 0x5140, 4), (register, 0x51a0, 4)) | (register, 0x50c0, 4) | (register, 0x5140, 4), (register, 0x51a0, 4) | inferred |
| 285 | 0x7bebc8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 286 | 0x7bebcc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 287 | 0x7bebcc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 288 | 0x7bebd0 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 289 | 0x7bebd4 | (register, 0x5080, 4) = int2float((ram, 0x98df70, 4)) | (register, 0x5080, 4) | (ram, 0x98df70, 4) | inferred |
| 290 | 0x7bebd8 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 291 | 0x7bebe0 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 292 | 0x7bebe4 | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (const, 0x3f800000, 4) | inferred |
| 293 | 0x7bebe4 | if ((unique, 0x2800, 1)) goto (ram, 0x7bec00, 1) |  | (ram, 0x7bec00, 1), (unique, 0x2800, 1) | inferred |
| 294 | 0x7bebf0 | (register, 0x5080, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4) | inferred |
| 295 | 0x7bebf4 | (unique, 0x2b00, 1) = float_less((const, 0x3f400000, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (const, 0x3f400000, 4), (register, 0x50a0, 4) | inferred |
| 296 | 0x7bebf4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bec00, 1) |  | (ram, 0x7bec00, 1), (unique, 0x2b00, 1) | inferred |
| 297 | 0x7bebfc | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (const, 0x40800000, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (const, 0x40800000, 4) | inferred |
| 298 | 0x7bebfc | (register, 0x5080, 4) = float_sub((const, 0x40800000, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (const, 0x40800000, 4), (unique, 0x190f00, 4) | inferred |
| 299 | 0x7bec00 | (register, 0x108, 1) = int_equal((stack, 0x20, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0x20, 4), (const, 0x1, 4) | inferred |
| 300 | 0x7bec00 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 301 | 0x7bec04 | if ((register, 0x108, 1)) goto (ram, 0x7bed08, 1) |  | (ram, 0x7bed08, 1), (register, 0x108, 1) | inferred |
| 302 | 0x7bec08 | (unique, 0x31300, 1) = int_equal((stack, 0x20, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (stack, 0x20, 4), (const, 0x0, 4) | inferred |
| 303 | 0x7bec08 | if ((unique, 0x31300, 1)) goto (ram, 0x7bed7c, 1) |  | (ram, 0x7bed7c, 1), (unique, 0x31300, 1) | inferred |
| 304 | 0x7bec14 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 305 | 0x7bec18 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 306 | 0x7bec1c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 307 | 0x7bec20 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 308 | 0x7bec24 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 309 | 0x7bec28 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 310 | 0x7bec2c | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 311 | 0x7bec30 | (ram, 0x7bcf08, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (unique, 0x1000019b, 8)) |  | (ram, 0x7bcf08, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 312 | 0x7bec30 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x420, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x420, 4) | inferred |
| 313 | 0x7bec30 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x420, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x420, 4) | inferred |
| 314 | 0x7bec30 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x420, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x420, 4) | inferred |
| 315 | 0x7bec30 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x420, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x420, 4) | inferred |
| 316 | 0x7bec30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x420, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x420, 4) | inferred |
| 317 | 0x7bec30 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x420, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x420, 4) | inferred |
| 318 | 0x7bec30 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x420, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x420, 4) | inferred |
| 319 | 0x7bec30 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x420, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x420, 4) | inferred |
| 320 | 0x7bec30 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x420, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x420, 4) | inferred |
| 321 | 0x7bec30 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x420, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x420, 4) | inferred |
| 322 | 0x7bec30 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x420, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x420, 4) | inferred |
| 323 | 0x7bec30 | (unique, 0x1000019b, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd05c, 8)) | (unique, 0x1000019b, 8) | (const, 0x0, 8), (const, 0xdbd05c, 8) | inferred |
| 324 | 0x7bec50 | (register, 0x4040, 8) = int_sext((ram, 0xe206fc, 4)) | (register, 0x4040, 8) | (ram, 0xe206fc, 4) | inferred |
| 325 | 0x7bec58 | (register, 0x5000, 4) = int_zext((ram, 0xdbd098, 1)) | (register, 0x5000, 4) | (ram, 0xdbd098, 1) | inferred |
| 326 | 0x7bec5c | (register, 0x5020, 4) = int_zext((ram, 0xdbd099, 1)) | (register, 0x5020, 4) | (ram, 0xdbd099, 1) | inferred |
| 327 | 0x7bec60 | (register, 0x5040, 4) = int_zext((ram, 0xdbd09a, 1)) | (register, 0x5040, 4) | (ram, 0xdbd09a, 1) | inferred |
| 328 | 0x7bec78 | (unique, 0x100005b7, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100005b7, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x7bec78 | (register, 0x5000, 4) = cast((unique, 0x100005b7, 4)) | (register, 0x5000, 4) | (unique, 0x100005b7, 4) | inferred |
| 330 | 0x7bec7c | (unique, 0x100005bb, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100005bb, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 331 | 0x7bec7c | (register, 0x5020, 4) = cast((unique, 0x100005bb, 4)) | (register, 0x5020, 4) | (unique, 0x100005bb, 4) | inferred |
| 332 | 0x7bec80 | (unique, 0x100005bf, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x100005bf, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 333 | 0x7bec80 | (register, 0x5040, 4) = cast((unique, 0x100005bf, 4)) | (register, 0x5040, 4) | (unique, 0x100005bf, 4) | inferred |
| 334 | 0x7bec84 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x7bec88 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5020, 4) | inferred |
| 336 | 0x7bec8c | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff58, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5040, 4) | inferred |
| 337 | 0x7bec90 | (register, 0x5060, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5060, 4) | (register, 0x40b8, 4) | inferred |
| 338 | 0x7bec94 | (unique, 0x100001db, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001db, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 339 | 0x7bec94 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 340 | 0x7bec94 | (register, 0x4050, 8) = ptradd((unique, 0x100002d3, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (register, 0x4050, 8) | (unique, 0x100002d3, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 341 | 0x7bec98 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3da3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3da3d70a, 4) | inferred |
| 342 | 0x7bec98 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4) | inferred |
| 343 | 0x7beca0 | *((unique, 0x100004bb, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100004bb, 8), (register, 0x5060, 4) | exact |
| 344 | 0x7beca0 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x475, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x475, 4) | inferred |
| 345 | 0x7beca0 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x475, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x475, 4) | inferred |
| 346 | 0x7beca0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x475, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x475, 4) | inferred |
| 347 | 0x7beca0 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x475, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x475, 4) | inferred |
| 348 | 0x7beca0 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x475, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x475, 4) | inferred |
| 349 | 0x7beca0 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x475, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x475, 4) | inferred |
| 350 | 0x7beca0 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x475, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x475, 4) | inferred |
| 351 | 0x7beca0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x475, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x475, 4) | inferred |
| 352 | 0x7beca0 | (unique, 0x10000223, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000223, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 353 | 0x7beca0 | (unique, 0x10000353, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 354 | 0x7beca0 | (unique, 0x100003fb, 8) = ptradd((unique, 0x10000353, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100003fb, 8) | (unique, 0x10000353, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 355 | 0x7beca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fb, 8), (const, 0x1c, 8) | inferred |
| 356 | 0x7beca0 | (unique, 0x100004bb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x7beca8 | *((unique, 0x100004c3, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c3, 8), (register, 0x5160, 4) | exact |
| 358 | 0x7beca8 | *((unique, 0x282500, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51a0, 4) | exact |
| 359 | 0x7beca8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x47d, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x47d, 4) | inferred |
| 360 | 0x7beca8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x47f, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x47f, 4) | inferred |
| 361 | 0x7beca8 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x47d, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x47d, 4) | inferred |
| 362 | 0x7beca8 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x47f, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x47f, 4) | inferred |
| 363 | 0x7beca8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x47d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x47d, 4) | inferred |
| 364 | 0x7beca8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x47f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x47f, 4) | inferred |
| 365 | 0x7beca8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x47d, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x47d, 4) | inferred |
| 366 | 0x7beca8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x47f, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x47f, 4) | inferred |
| 367 | 0x7beca8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x47d, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x47d, 4) | inferred |
| 368 | 0x7beca8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x47f, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x47f, 4) | inferred |
| 369 | 0x7beca8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x47d, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x47d, 4) | inferred |
| 370 | 0x7beca8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x47f, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x47f, 4) | inferred |
| 371 | 0x7beca8 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x47d, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x47d, 4) | inferred |
| 372 | 0x7beca8 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x47f, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x47f, 4) | inferred |
| 373 | 0x7beca8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x47d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x47d, 4) | inferred |
| 374 | 0x7beca8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x47f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x47f, 4) | inferred |
| 375 | 0x7beca8 | (unique, 0x100001e3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001e3, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 376 | 0x7beca8 | (unique, 0x10000363, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 377 | 0x7beca8 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 378 | 0x7beca8 | (unique, 0x10000413, 8) = ptradd((unique, 0x10000363, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000363, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 379 | 0x7beca8 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 380 | 0x7beca8 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 381 | 0x7beca8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000041b, 8), (const, 0x4, 8) | inferred |
| 382 | 0x7becb0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff5c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4) | exact |
| 383 | 0x7becb0 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x482, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x482, 4) | inferred |
| 384 | 0x7becb0 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x482, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x482, 4) | inferred |
| 385 | 0x7becb0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x482, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x482, 4) | inferred |
| 386 | 0x7becb0 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x482, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x482, 4) | inferred |
| 387 | 0x7becb0 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x482, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x482, 4) | inferred |
| 388 | 0x7becb0 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x482, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x482, 4) | inferred |
| 389 | 0x7becb0 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x482, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x482, 4) | inferred |
| 390 | 0x7becb0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x482, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x482, 4) | inferred |
| 391 | 0x7becb0 | (unique, 0x100001f3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001f3, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 392 | 0x7becb0 | (unique, 0x10000373, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 393 | 0x7becb0 | (unique, 0x1000042b, 8) = ptradd((unique, 0x10000373, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000373, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 394 | 0x7becb0 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7becb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000433, 8), (const, 0x8, 8) | inferred |
| 396 | 0x7becb4 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 397 | 0x7becb4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x484, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x484, 4) | inferred |
| 398 | 0x7becb4 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x484, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x484, 4) | inferred |
| 399 | 0x7becb4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x484, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x484, 4) | inferred |
| 400 | 0x7becb4 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x484, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x484, 4) | inferred |
| 401 | 0x7becb4 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x484, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x484, 4) | inferred |
| 402 | 0x7becb4 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x484, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x484, 4) | inferred |
| 403 | 0x7becb4 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x484, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x484, 4) | inferred |
| 404 | 0x7becb4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x484, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x484, 4) | inferred |
| 405 | 0x7becb4 | (unique, 0x10000243, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000243, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 406 | 0x7becb4 | (unique, 0x10000383, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 407 | 0x7becb4 | (unique, 0x10000443, 8) = ptradd((unique, 0x10000383, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000443, 8) | (unique, 0x10000383, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 408 | 0x7becb4 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x1c, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x1c, 8) | inferred |
| 409 | 0x7becb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044b, 8), (const, 0x4, 8) | inferred |
| 410 | 0x7becb4 | (unique, 0x1000053b, 4) = copy((ram, 0x98dfbc, 4)) | (unique, 0x1000053b, 4) | (ram, 0x98dfbc, 4) | inferred |
| 411 | 0x7becbc | (register, 0x4048, 8) = int_sext((ram, 0xdbe8a0, 4)) | (register, 0x4048, 8) | (ram, 0xdbe8a0, 4) | inferred |
| 412 | 0x7becc4 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 413 | 0x7becc8 | (register, 0x4068, 4) = trunc((register, 0x5020, 4)) | (register, 0x4068, 4) | (register, 0x5020, 4) | inferred |
| 414 | 0x7beccc | (register, 0x4070, 4) = trunc((register, 0x5040, 4)) | (register, 0x4070, 4) | (register, 0x5040, 4) | inferred |
| 415 | 0x7becd0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a3, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a3, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 416 | 0x7becd0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 417 | 0x7becd0 | (unique, 0x74900, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 418 | 0x7becd0 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x498, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x498, 4) | inferred |
| 419 | 0x7becd0 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x498, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x498, 4) | inferred |
| 420 | 0x7becd0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x498, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x498, 4) | inferred |
| 421 | 0x7becd0 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x498, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x498, 4) | inferred |
| 422 | 0x7becd0 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x498, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x498, 4) | inferred |
| 423 | 0x7becd0 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x498, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x498, 4) | inferred |
| 424 | 0x7becd0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x498, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x498, 4) | inferred |
| 425 | 0x7becd0 | (unique, 0x100001a3, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd0a0, 8)) | (unique, 0x100001a3, 8) | (const, 0x0, 8), (const, 0xdbd0a0, 8) | inferred |
| 426 | 0x7becdc | (unique, 0x100000b5, 4) = int_left((unique, 0x1000053b, 4), (const, 0x18, 4)) | (unique, 0x100000b5, 4) | (unique, 0x1000053b, 4), (const, 0x18, 4) | inferred |
| 427 | 0x7bece0 | (unique, 0x28700, 4) = int_or((unique, 0x10000171, 4), (unique, 0x100000c1, 4)) | (unique, 0x28700, 4) | (unique, 0x10000171, 4), (unique, 0x100000c1, 4) | inferred |
| 428 | 0x7bece0 | (unique, 0x100000c1, 4) = int_left((unique, 0x1000010d, 4), (const, 0x8, 4)) | (unique, 0x100000c1, 4) | (unique, 0x1000010d, 4), (const, 0x8, 4) | inferred |
| 429 | 0x7bece0 | (unique, 0x1000010d, 4) = int_and((register, 0x4068, 4), (const, 0xff, 4)) | (unique, 0x1000010d, 4) | (register, 0x4068, 4), (const, 0xff, 4) | inferred |
| 430 | 0x7bece0 | (unique, 0x10000171, 4) = int_and((register, 0x4058, 4), (const, 0xff, 4)) | (unique, 0x10000171, 4) | (register, 0x4058, 4), (const, 0xff, 4) | inferred |
| 431 | 0x7bece4 | (unique, 0x28700, 4) = int_or((unique, 0x28700, 4), (unique, 0x100000cd, 4)) | (unique, 0x28700, 4) | (unique, 0x28700, 4), (unique, 0x100000cd, 4) | inferred |
| 432 | 0x7bece4 | (unique, 0x28800, 4) = int_or((unique, 0x100000b5, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x100000b5, 4), (unique, 0x28700, 4) | inferred |
| 433 | 0x7bece4 | (unique, 0x100000cd, 4) = int_left((unique, 0x10000115, 4), (const, 0x10, 4)) | (unique, 0x100000cd, 4) | (unique, 0x10000115, 4), (const, 0x10, 4) | inferred |
| 434 | 0x7bece4 | (unique, 0x10000115, 4) = int_and((register, 0x4070, 4), (const, 0xff, 4)) | (unique, 0x10000115, 4) | (register, 0x4070, 4), (const, 0xff, 4) | inferred |
| 435 | 0x7bece8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b3, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b3, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 436 | 0x7bece8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 437 | 0x7bece8 | (unique, 0x74900, 1) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 438 | 0x7bece8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x4d4, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x4d4, 4) | inferred |
| 439 | 0x7bece8 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x4d4, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x4d4, 4) | inferred |
| 440 | 0x7bece8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4d4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4d4, 4) | inferred |
| 441 | 0x7bece8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x4d4, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x4d4, 4) | inferred |
| 442 | 0x7bece8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x4d4, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x4d4, 4) | inferred |
| 443 | 0x7bece8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x4d4, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x4d4, 4) | inferred |
| 444 | 0x7bece8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x4d4, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x4d4, 4) | inferred |
| 445 | 0x7bece8 | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd8a0, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0xdbd8a0, 8) | inferred |
| 446 | 0x7becec | *((unique, 0x10000513, 8)) = (unique, 0x100005c3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000513, 8), (unique, 0x100005c3, 4) | exact |
| 447 | 0x7becec | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x4d6, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x4d6, 4) | inferred |
| 448 | 0x7becec | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x4d6, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x4d6, 4) | inferred |
| 449 | 0x7becec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4d6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4d6, 4) | inferred |
| 450 | 0x7becec | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x4d6, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x4d6, 4) | inferred |
| 451 | 0x7becec | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x4d6, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x4d6, 4) | inferred |
| 452 | 0x7becec | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x4d6, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x4d6, 4) | inferred |
| 453 | 0x7becec | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x4d6, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x4d6, 4) | inferred |
| 454 | 0x7becec | (unique, 0x10000203, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000203, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 455 | 0x7becec | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 456 | 0x7becec | (unique, 0x1000045b, 8) = ptradd((unique, 0x10000393, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000393, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 457 | 0x7becec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045b, 8), (const, 0x18, 8) | inferred |
| 458 | 0x7becec | (unique, 0x100004e3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7becec | (unique, 0x10000513, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7becec | (unique, 0x100005c3, 4) = cast((unique, 0x28800, 4)) | (unique, 0x100005c3, 4) | (unique, 0x28800, 4) | inferred |
| 461 | 0x7becf8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c3, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c3, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 462 | 0x7becf8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 463 | 0x7becf8 | (unique, 0x74900, 1) = subpiece((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 464 | 0x7becf8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x4df, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x4df, 4) | inferred |
| 465 | 0x7becf8 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x4df, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x4df, 4) | inferred |
| 466 | 0x7becf8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4df, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4df, 4) | inferred |
| 467 | 0x7becf8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x4df, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x4df, 4) | inferred |
| 468 | 0x7becf8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x4df, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x4df, 4) | inferred |
| 469 | 0x7becf8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x4df, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x4df, 4) | inferred |
| 470 | 0x7becf8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x4df, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x4df, 4) | inferred |
| 471 | 0x7becf8 | (unique, 0x100001c3, 8) = ptrsub((const, 0x0, 8), (const, 0xdbe0a0, 8)) | (unique, 0x100001c3, 8) | (const, 0x0, 8), (const, 0xdbe0a0, 8) | inferred |
| 472 | 0x7bed04 | branch((ram, 0x7bed74, 1)) |  | (ram, 0x7bed74, 1) | inferred |
| 473 | 0x7bed04 | (unique, 0x1000057f, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x1000057f, 4) | (ram, 0xe206fc, 4) | inferred |
| 474 | 0x7bed0c | (register, 0x4048, 8) = int_sext((ram, 0xdbe8a0, 4)) | (register, 0x4048, 8) | (ram, 0xdbe8a0, 4) | inferred |
| 475 | 0x7bed24 | (unique, 0x10000523, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000523, 8) | (register, 0x4040, 4) | inferred |
| 476 | 0x7bed24 | (unique, 0x1000052b, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1000052b, 8) | (register, 0x4040, 4) | inferred |
| 477 | 0x7bed24 | (unique, 0x10000533, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000533, 8) | (register, 0x4040, 4) | inferred |
| 478 | 0x7bed38 | (register, 0x5000, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5000, 4) | (register, 0x40b8, 4) | inferred |
| 479 | 0x7bed3c | (unique, 0xe300, 8) = ptradd((unique, 0x100001bb, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bb, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 480 | 0x7bed3c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 481 | 0x7bed3c | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd8a0, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0xdbd8a0, 8) | inferred |
| 482 | 0x7bed44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 483 | 0x7bed44 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4) | inferred |
| 484 | 0x7bed48 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ab, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ab, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 485 | 0x7bed48 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 486 | 0x7bed48 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd0a0, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0xdbd0a0, 8) | inferred |
| 487 | 0x7bed50 | *((unique, 0x100004eb, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004eb, 8), (register, 0x5000, 4) | exact |
| 488 | 0x7bed50 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x632, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x632, 4) | inferred |
| 489 | 0x7bed50 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x632, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x632, 4) | inferred |
| 490 | 0x7bed50 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x632, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x632, 4) | inferred |
| 491 | 0x7bed50 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x632, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x632, 4) | inferred |
| 492 | 0x7bed50 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x632, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x632, 4) | inferred |
| 493 | 0x7bed50 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x632, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x632, 4) | inferred |
| 494 | 0x7bed50 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x632, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x632, 4) | inferred |
| 495 | 0x7bed50 | (unique, 0x10000233, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000233, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 496 | 0x7bed50 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 497 | 0x7bed50 | (unique, 0x1000046b, 8) = ptradd((unique, 0x100003a3, 8), (unique, 0x10000523, 8), (const, 0x24, 8)) | (unique, 0x1000046b, 8) | (unique, 0x100003a3, 8), (unique, 0x10000523, 8), (const, 0x24, 8) | inferred |
| 498 | 0x7bed50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046b, 8), (const, 0x1c, 8) | inferred |
| 499 | 0x7bed50 | (unique, 0x100004eb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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
| 0 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 32 | WaterLayer | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 40 | PolysNeeded | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 48 | VerticesNeeded | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 56 | XSizeInPolys | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 64 | YSizeInPolys | typedef Int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x7be780\n0x7be7f0"]
    BB1["Block 1\n0x7be7f4\n0x7be810"]
    BB2["Block 2\n0x7be814\n0x7be830"]
    BB3["Block 3\n0x7be834\n0x7be854"]
    BB4["Block 4\n0x7be880\n0x7be890"]
    BB5["Block 5\n0x7be858\n0x7be860"]
    BB6["Block 6\n0x7be864\n0x7be87c"]
    BB7["Block 7\n0x7be894\n0x7be8c8"]
    BB8["Block 8\n0x7be8cc\n0x7be8e4"]
    BB9["Block 9\n0x7be8e4\n0x7be8e4"]
    BB10["Block 10\n0x7be8e4\n0x7be8ec"]
    BB11["Block 11\n0x7be8f0\n0x7be93c"]
    BB12["Block 12\n0x7be93c\n0x7be93c"]
    BB13["Block 13\n0x7be93c\n0x7be9ec"]
    BB14["Block 14\n0x7be9ec\n0x7be9ec"]
    BB15["Block 15\n0x7be9ec\n0x7bea20"]
    BB16["Block 16\n0x7bea20\n0x7bea20"]
    BB17["Block 17\n0x7bea20\n0x7bea3c"]
    BB18["Block 18\n0x7bea3c\n0x7bea3c"]
    BB19["Block 19\n0x7bea3c\n0x7bea60"]
    BB20["Block 20\n0x7bea64\n0x7bea64"]
    BB21["Block 21\n0x7bea68\n0x7beb14"]
    BB22["Block 22\n0x7beb18\n0x7beb24"]
    BB23["Block 23\n0x7beb70\n0x7bebb0"]
    BB24["Block 24\n0x7beb28\n0x7beb6c"]
    BB25["Block 25\n0x7bebb4\n0x7bebe4"]
    BB26["Block 26\n0x7bebe8\n0x7bebf4"]
    BB27["Block 27\n0x7bebf8\n0x7bebfc"]
    BB28["Block 28\n0x7bec00\n0x7bec04"]
    BB29["Block 29\n0x7bed08\n0x7bed70"]
    BB30["Block 30\n0x7bec08\n0x7bec08"]
    BB31["Block 31\n0x7bec0c\n0x7bed04"]
    BB32["Block 32\n0x7bed74\n0x7bed78"]
    BB33["Block 33\n0x7bed7c\n0x7bed7c"]
    BB34["Block 34\n0x7bed80\n0x7bed80"]
    BB35["Block 35\n0x7bed84\n0x7bedd8"]
    BB36["Block 36\n0x7beddc\n0x7bedf8"]
    BB37["Block 37\n0x7bedfc\n0x7bee08"]
    BB38["Block 38\n0x7bee0c\n0x7bee38"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB38
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB37
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB22
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7be780 | 0x7be7f0 | 0 | 2 |
| 1 | 0x7be7f4 | 0x7be810 | 1 | 2 |
| 2 | 0x7be814 | 0x7be830 | 1 | 1 |
| 3 | 0x7be834 | 0x7be854 | 3 | 2 |
| 4 | 0x7be880 | 0x7be890 | 1 | 1 |
| 5 | 0x7be858 | 0x7be860 | 1 | 2 |
| 6 | 0x7be864 | 0x7be87c | 1 | 1 |
| 7 | 0x7be894 | 0x7be8c8 | 2 | 1 |
| 8 | 0x7be8cc | 0x7be8e4 | 2 | 2 |
| 9 | 0x7be8e4 | 0x7be8e4 | 1 | 1 |
| 10 | 0x7be8e4 | 0x7be8ec | 2 | 2 |
| 11 | 0x7be8f0 | 0x7be93c | 1 | 2 |
| 12 | 0x7be93c | 0x7be93c | 1 | 1 |
| 13 | 0x7be93c | 0x7be9ec | 2 | 2 |
| 14 | 0x7be9ec | 0x7be9ec | 1 | 1 |
| 15 | 0x7be9ec | 0x7bea20 | 2 | 2 |
| 16 | 0x7bea20 | 0x7bea20 | 1 | 1 |
| 17 | 0x7bea20 | 0x7bea3c | 2 | 2 |
| 18 | 0x7bea3c | 0x7bea3c | 1 | 1 |
| 19 | 0x7bea3c | 0x7bea60 | 2 | 1 |
| 20 | 0x7bea64 | 0x7bea64 | 2 | 2 |
| 21 | 0x7bea68 | 0x7beb14 | 1 | 1 |
| 22 | 0x7beb18 | 0x7beb24 | 2 | 2 |
| 23 | 0x7beb70 | 0x7bebb0 | 1 | 1 |
| 24 | 0x7beb28 | 0x7beb6c | 1 | 1 |
| 25 | 0x7bebb4 | 0x7bebe4 | 2 | 2 |
| 26 | 0x7bebe8 | 0x7bebf4 | 1 | 2 |
| 27 | 0x7bebf8 | 0x7bebfc | 1 | 1 |
| 28 | 0x7bec00 | 0x7bec04 | 3 | 2 |
| 29 | 0x7bed08 | 0x7bed70 | 1 | 1 |
| 30 | 0x7bec08 | 0x7bec08 | 1 | 2 |
| 31 | 0x7bec0c | 0x7bed04 | 1 | 1 |
| 32 | 0x7bed74 | 0x7bed78 | 2 | 1 |
| 33 | 0x7bed7c | 0x7bed7c | 2 | 2 |
| 34 | 0x7bed80 | 0x7bed80 | 1 | 2 |
| 35 | 0x7bed84 | 0x7bedd8 | 1 | 1 |
| 36 | 0x7beddc | 0x7bedf8 | 3 | 2 |
| 37 | 0x7bedfc | 0x7bee08 | 2 | 2 |
| 38 | 0x7bee0c | 0x7bee38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x7be780\n0x7be7f3"]
    BB1["Block 1\n0x7be7f4\n0x7be813"]
    BB2["Block 2\n0x7be814\n0x7be833"]
    BB3["Block 3\n0x7be834\n0x7be857"]
    BB4["Block 4\n0x7be858\n0x7be863"]
    BB5["Block 5\n0x7be864\n0x7be87f"]
    BB6["Block 6\n0x7be880\n0x7be893"]
    BB7["Block 7\n0x7be894\n0x7be8cb"]
    BB8["Block 8\n0x7be8cc\n0x7be8ef"]
    BB9["Block 9\n0x7be8f0\n0x7bea63"]
    BB10["Block 10\n0x7bea64\n0x7bea67"]
    BB11["Block 11\n0x7bea68\n0x7beb17"]
    BB12["Block 12\n0x7beb18\n0x7beb27"]
    BB13["Block 13\n0x7beb28\n0x7beb6f"]
    BB14["Block 14\n0x7beb70\n0x7bebb3"]
    BB15["Block 15\n0x7bebb4\n0x7bebe7"]
    BB16["Block 16\n0x7bebe8\n0x7bebf7"]
    BB17["Block 17\n0x7bebf8\n0x7bebff"]
    BB18["Block 18\n0x7bec00\n0x7bec07"]
    BB19["Block 19\n0x7bec08\n0x7bec0b"]
    BB20["Block 20\n0x7bec0c\n0x7bed07"]
    BB21["Block 21\n0x7bed08\n0x7bed73"]
    BB22["Block 22\n0x7bed74\n0x7bed7b"]
    BB23["Block 23\n0x7bed7c\n0x7bed7f"]
    BB24["Block 24\n0x7bed80\n0x7bed83"]
    BB25["Block 25\n0x7bed84\n0x7beddb"]
    BB26["Block 26\n0x7beddc\n0x7bedfb"]
    BB27["Block 27\n0x7bedfc\n0x7bee0b"]
    BB28["Block 28\n0x7bee0c\n0x7bee3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB12
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB10
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7be780 | 0x7be7f3 | 29 |
| 1 | 0x7be7f4 | 0x7be813 | 8 |
| 2 | 0x7be814 | 0x7be833 | 8 |
| 3 | 0x7be834 | 0x7be857 | 9 |
| 4 | 0x7be858 | 0x7be863 | 3 |
| 5 | 0x7be864 | 0x7be87f | 7 |
| 6 | 0x7be880 | 0x7be893 | 5 |
| 7 | 0x7be894 | 0x7be8cb | 14 |
| 8 | 0x7be8cc | 0x7be8ef | 9 |
| 9 | 0x7be8f0 | 0x7bea63 | 93 |
| 10 | 0x7bea64 | 0x7bea67 | 1 |
| 11 | 0x7bea68 | 0x7beb17 | 44 |
| 12 | 0x7beb18 | 0x7beb27 | 4 |
| 13 | 0x7beb28 | 0x7beb6f | 18 |
| 14 | 0x7beb70 | 0x7bebb3 | 17 |
| 15 | 0x7bebb4 | 0x7bebe7 | 13 |
| 16 | 0x7bebe8 | 0x7bebf7 | 4 |
| 17 | 0x7bebf8 | 0x7bebff | 2 |
| 18 | 0x7bec00 | 0x7bec07 | 2 |
| 19 | 0x7bec08 | 0x7bec0b | 1 |
| 20 | 0x7bec0c | 0x7bed07 | 63 |
| 21 | 0x7bed08 | 0x7bed73 | 27 |
| 22 | 0x7bed74 | 0x7bed7b | 2 |
| 23 | 0x7bed7c | 0x7bed7f | 1 |
| 24 | 0x7bed80 | 0x7bed83 | 1 |
| 25 | 0x7bed84 | 0x7beddb | 22 |
| 26 | 0x7beddc | 0x7bedfb | 8 |
| 27 | 0x7bedfc | 0x7bee0b | 4 |
| 28 | 0x7bee0c | 0x7bee3b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 3 | 8 |
| 10 | 11 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 28 | 32 |
| 28 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 20 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinX | typedef Int32 sdword |
| parameter | Y1 | typedef Int32 sdword |
| parameter | MaxX | typedef Int32 sdword |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y2 | typedef Int32 sdword |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | WaterLayer | typedef Int32 sdword |
| parameter | P4 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | VerticesNeeded | typedef Int32 sdword |
| parameter | PolysNeeded | typedef Int32 sdword |
| parameter | YSizeInPolys | typedef Int32 sdword |
| parameter | XSizeInPolys | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x7bcf08, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x100004bb, 8) |
| global_write | addr: (unique, 0x100004c3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000513, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100004eb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000051b, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderHighDetailWaterRectangle_OneLayer["RenderHighDetailWaterRectangle_OneLayer"]
    RenderHighDetailWaterRectangle_caller["RenderHighDetailWaterRectangle"]
    RenderHighDetailWaterRectangle_caller --> RenderHighDetailWaterRectangle_OneLayer
    LittleTest_callee["LittleTest"]
    RenderHighDetailWaterRectangle_OneLayer -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderHighDetailWaterRectangle_OneLayer -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderHighDetailWaterRectangle_OneLayer -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderHighDetailWaterRectangle_OneLayer -->|"call"| RwIm3DEnd_callee
    CalculateWavesForCoordinate_callee["CalculateWavesForCoordinate"]
    RenderHighDetailWaterRectangle_OneLayer -->|"call"| CalculateWavesForCoordinate_callee
    None_callee[""]
    RenderHighDetailWaterRectangle_OneLayer -->|"call"| None_callee
    None_callee[""]
    RenderHighDetailWaterRectangle_OneLayer -->|"call"| None_callee
    None_callee[""]
    RenderHighDetailWaterRectangle_OneLayer -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderHighDetailWaterRectangle` | `CWaterLevel` | `0x7be140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LittleTest` | `—` | `0x31e480` | `0x7be7f4` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7be80c` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7be82c` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7be830` | No | Yes | RwIm3DEnd |
| `CalculateWavesForCoordinate` | `CWaterLevel` | `0x7bcf08` | `0x7bec30` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7bec78` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7bec7c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7bec80` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885eb0` | — | — | INDIRECTION | No | Yes |
| `0x9086b8` | — | — | DATA | No | Yes |
| `0x7be284` | CWaterLevel::RenderHighDetailWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

