# Function: `RenderHighDetailWaterTriangle_OneLayer`

> **Qualified Name:** `CWaterLevel::RenderHighDetailWaterTriangle_OneLayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bd704` |
| **Signature** | `void RenderHighDetailWaterTriangle_OneLayer(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3, Int32 WaterLayer, Int32 PolysNeeded, Int32 VerticesNeeded, Int32 SizeInPolys)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 433 |
| **Body Range** | `0x7bd704` .. `0x7bddc7` |

## Function Metadata

**Comment:**

WaterLevel.cpp:2786
DWARF DIE: 11e8445
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bd704
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderHighDetailWaterTriangle_OneLayer(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3, Int32 WaterLayer, Int32 PolysNeeded, Int32 VerticesNeeded, Int32 SizeInPolys)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: CalculateWavesForCoordinate @ 0x7bcf08 | CWaterLevel
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterLevel.cpp:2786
   DWARF DIE: 11e8445
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderHighDetailWaterTriangle_OneLayer
               (Int32 X1,Int32 Y1,CRenPar P1,Int32 X2,Int32 Y2,CRenPar P2,Int32 X3,Int32 Y3,
               CRenPar P3,Int32 WaterLayer,Int32 PolysNeeded,Int32 VerticesNeeded,Int32 SizeInPolys)

{
  int iVar1;
  int iVar2;
  CSimpleTransform *pCVar3;
  UInt8 UVar4;
  UInt8 UVar5;
  UInt8 UVar6;
  int iVar7;
  int iVar8;
  RwImVertexIndex RVar9;
  int iVar10;
  RwImVertexIndex RVar11;
  short sVar12;
  short sVar13;
  int32 iVar14;
  void *pvVar15;
  int iVar16;
  float *pfVar17;
  long lVar18;
  int iVar19;
  uint uVar20;
  float *pfVar21;
  long lVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  float fVar26;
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
  float in_s3;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float unaff_s8;
  float fVar43;
  float fVar44;
  float local_134;
  int local_130;
  float fStack_cc;
  float local_c8;
  RwReal local_c4;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  
                    /* Unresolved local var: int32 StartCoorsX@[???]
                       Unresolved local var: float StartCoorsZ@[???]
                       Unresolved local var: float StartBigWaves@[???]
                       Unresolved local var: int32 StartCoorsY@[???]
                       Unresolved local var: float StartSmallWaves@[???]
                       Unresolved local var: float BaseTextureU@[???]
                       Unresolved local var: float BaseTextureV@[???]
                       Unresolved local var: int32 DeltaCoorsXDirX@[???]
                       Unresolved local var: float invSizeInPolys@[???]
                       Unresolved local var: float DeltaSmallWavesXDir@[???]
                       Unresolved local var: float DeltaBigWavesXDir@[???]
                       Unresolved local var: float DeltaCoorsYDirZ@[???]
                       Unresolved local var: float DeltaCoorsXDirZ@[???]
                       Unresolved local var: float DeltaBigWavesYDir@[???]
                       Unresolved local var: float DeltaSmallWavesYDir@[???]
                       Unresolved local var: int32 DeltaCoorsYDirY@[???]
                       Unresolved local var: uint8 Alpha@[???]
                       Unresolved local var: CVector CamPos@[???] */
  local_b0 = P1._0_8_;
  local_a8 = P1._8_8_;
                    /* Begin: inline void RenderAndEmptyRenderBuffer(void) */
  local_c0 = P2._0_8_;
  local_b8 = P2._8_8_;
  TempColourBufferIndex = 0;
  if (TempBufferVerticesStored != 0) {
    LittleTest();
    pvVar15 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
    if (pvVar15 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
      RwIm3DEnd();
    }
  }
  TempBufferVerticesStored = 0;
  TempBufferIndicesStored = 0;
  if (X1 == X3) {
    pfVar17 = (float *)&local_c0;
    pfVar21 = (float *)&local_b0;
    iVar19 = X2 - X1;
    local_130 = Y1;
  }
  else {
    pfVar21 = (float *)&local_c0;
    pfVar17 = (float *)&local_b0;
    iVar19 = X1 - X2;
    X1 = X2;
    local_130 = Y2;
  }
  fVar43 = *pfVar21;
  fVar25 = pfVar21[1];
  fVar36 = *pfVar17;
  fVar34 = pfVar17[1];
                    /* Begin: inline float GetSmallWaves(CRenPar * this) */
  fVar26 = pfVar21[2];
  fVar27 = pfVar17[2];
  if (WaterLayer == 1) {
    fVar37 = 0.04;
    pfVar17 = &TextureShiftSecondV;
    pfVar21 = &TextureShiftSecondU;
  }
  else {
    local_134 = in_s3;
    if (WaterLayer != 0) goto LAB_007bd884;
    fVar37 = 0.08;
    pfVar17 = &TextureShiftV;
    pfVar21 = &TextureShiftU;
  }
  fVar40 = *pfVar21 + (float)X1 * fVar37;
  local_134 = *pfVar17 + (float)local_130 * fVar37;
                    /* Begin: inline float Floor(float f) */
  unaff_s8 = fVar40 - (float)(int)fVar40;
  local_134 = local_134 - (float)(int)local_134;
LAB_007bd884:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: Int32 YLoop@[???] */
  if (-1 < SizeInPolys) {
    fVar40 = (pCVar3->m_translate).super_RwV3d.x;
    fVar37 = (pCVar3->m_translate).super_RwV3d.y;
    iVar7 = 0;
    if (SizeInPolys != 0) {
      iVar7 = iVar19 / SizeInPolys;
    }
    fVar41 = 1.0 / (float)SizeInPolys;
    fVar28 = fVar41 * (P3.m_SmallWaves - fVar26);
    iVar19 = 0;
    iVar16 = 0;
    iVar8 = 0;
    if (SizeInPolys != 0) {
      iVar8 = (Y3 - local_130) / SizeInPolys;
    }
    iVar10 = SizeInPolys + 1;
    do {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: Int32 XLoop@[???] */
      sVar13 = (short)(SizeInPolys - iVar16);
      if (-1 < SizeInPolys - iVar16) {
        fVar29 = (float)iVar16;
        fVar35 = (float)(iVar16 * iVar8);
        iVar2 = iVar16 * iVar8 + local_130;
        fVar42 = (float)iVar2;
        iVar23 = 0;
        iVar24 = 0;
        fVar30 = fVar37 - fVar42;
        do {
          fVar33 = TextureShiftHighLightV;
          fVar32 = TextureShiftHighLightU;
                    /* Begin: inline float FindWaveMultiplierFromDistToCam(float DistToCam)
                       Unresolved local var: float Result@[???] */
          fVar44 = (float)(X1 + iVar23);
          fVar38 = fVar40 - fVar44;
                    /* Begin: inline float Magnitude2D(CVector * this) */
          fVar31 = (float)iVar24;
          fVar39 = SQRT(fVar30 * fVar30 + fVar38 * fVar38) / (float)DETAILEDWATERDIST;
          local_c4 = fVar41 * (P3.m_Z - fVar43) * fVar29 +
                     fVar43 + fVar31 * fVar41 * (fVar36 - fVar43);
          fVar38 = 0.0;
          if ((fVar39 <= 1.0) && (fVar38 = 1.0, 0.75 < fVar39)) {
            fVar38 = 4.0 - fVar39 * 4.0;
          }
          if (WaterLayer == 2) {
                    /* Begin: lexical_block_6_0_0 - Disjoint
                       Unresolved local var: int32 CalculatedCoorsY@[???]
                       Unresolved local var: float CalculatedCoorsZ@[???]
                       Unresolved local var: float DistToCam@[???]
                       Unresolved local var: float SmallWaves@[???]
                       Unresolved local var: float HighLight@[???]
                       Unresolved local var: float Shading@[???]
                       Unresolved local var: float BigWaves@[???]
                       Unresolved local var: float Amplitude@[???]
                       Unresolved local var: int32 CalculatedCoorsX@[???] */
                    /* Begin: lexical_block_6_0_0_0 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_6_0_0_1 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
            uVar20 = (uint)(fVar28 * 255.0);
            TempVertexBuffer.m_3d[iVar19].position.z = local_c4 + 0.1;
            TempVertexBuffer.m_3d[iVar19].position.x = fVar44;
            TempVertexBuffer.m_3d[iVar19].position.y = fVar42;
            TempVertexBuffer.m_3d[iVar19].texCoords.u = fVar32 + (float)iVar23 * 0.1;
            TempVertexBuffer.m_3d[iVar19].texCoords.v = fVar35 * 0.1 + fVar33;
            TempVertexBuffer.m_3d[iVar19].color.super_RwRGBA_Base.field_0 =
                 (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                 (uVar20 & 0xff000000 |
                  uVar20 & 0xff | (uVar20 & 0xff) << 8 | (uVar20 & 0xff) << 0x10 | 0xff000000);
          }
          else if (WaterLayer == 1) {
                    /* Begin: lexical_block_6_0_0_2 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
            lVar18 = (long)TempColourBufferIndex;
            TempVertexBuffer.m_3d[iVar19].texCoords.u = unaff_s8 + (float)iVar23 * 0.04;
            UVar4 = TempColourBufferG[lVar18];
            UVar5 = TempColourBufferR[lVar18];
            UVar6 = TempColourBufferB[lVar18];
            TempColourBufferIndex = TempColourBufferIndex + 1;
            TempVertexBuffer.m_3d[iVar19].texCoords.v = local_134 + fVar35 * 0.04;
            TempVertexBuffer.m_3d[iVar19].color.super_RwRGBA_Base.field_0 =
                 (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                 (CONCAT12(UVar6,CONCAT11(UVar4,UVar5)) | 0x5a000000);
          }
          else if (WaterLayer == 0) {
            CalculateWavesForCoordinate
                      (X1 + iVar23,iVar2,
                       (fVar41 * (P3.m_BigWaves - fVar25) * fVar29 +
                       fVar25 + fVar31 * fVar41 * (fVar34 - fVar25)) * fVar38,
                       (fVar28 * fVar29 + fVar26 + fVar31 * fVar41 * (fVar27 - fVar26)) * fVar38,
                       &local_c4,&local_c8,&fStack_cc,&VecForWaterNormalCalculation);
                    /* Begin: lexical_block_6_0_0_3 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_6_0_0_4 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
            fVar32 = (float)NEON_ucvtf((uint)WaterColor.super_RwRGBA_Base.field_0.field_0.red);
            fVar33 = (float)NEON_ucvtf((uint)WaterColor.super_RwRGBA_Base.field_0.field_0.green);
            local_c8 = 0.577;
            lVar18 = (long)TempBufferVerticesStored;
            fVar31 = (float)NEON_ucvtf((uint)WaterColor.super_RwRGBA_Base.field_0.field_0.blue);
            TempVertexBuffer.m_3d[lVar18].position.z = local_c4;
            iVar14 = AlphaMain;
            lVar22 = (long)TempColourBufferIndex;
            TempVertexBuffer.m_3d[lVar18].texCoords.u = unaff_s8 + (float)iVar23 * 0.08;
            TempColourBufferR[lVar22] = (UInt8)(int)(fVar32 * 0.577);
            TempColourBufferG[lVar22] = (UInt8)(int)(fVar33 * 0.577);
            TempColourBufferB[lVar22] = (UInt8)(int)(fVar31 * 0.577);
            TempColourBufferIndex = TempColourBufferIndex + 1;
            TempVertexBuffer.m_3d[lVar18].texCoords.v = local_134 + fVar35 * 0.08;
            TempVertexBuffer.m_3d[lVar18].position.x = fVar44;
            TempVertexBuffer.m_3d[lVar18].position.y = fVar42;
            TempVertexBuffer.m_3d[lVar18].color.super_RwRGBA_Base.field_0 =
                 (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                 (iVar14 << 0x18 |
                 (int)(fVar32 * 0.577) & 0xffU | ((int)(fVar33 * 0.577) & 0xffU) << 8 |
                 ((int)(fVar31 * 0.577) & 0xffU) << 0x10);
            iVar19 = TempBufferVerticesStored;
          }
          if ((iVar16 != 0) && (iVar24 != 0)) {
            RVar11 = (RwImVertexIndex)iVar19;
            RVar9 = RVar11 - (sVar13 + 3);
            TempBufferRenderIndexList[TempBufferIndicesStored] = RVar11;
            TempBufferRenderIndexList[TempBufferIndicesStored + 1] = RVar11 - 1;
            TempBufferRenderIndexList[TempBufferIndicesStored + 2] = RVar9;
            TempBufferRenderIndexList[TempBufferIndicesStored + 3] = RVar11;
            TempBufferRenderIndexList[TempBufferIndicesStored + 4] = (-2 - sVar13) + RVar11;
            iVar1 = TempBufferIndicesStored + 5;
            TempBufferIndicesStored = TempBufferIndicesStored + 6;
            TempBufferRenderIndexList[iVar1] = RVar9;
          }
          iVar24 = iVar24 + 1;
          iVar19 = iVar19 + 1;
          iVar23 = iVar23 + iVar7;
          TempBufferVerticesStored = iVar19;
        } while (iVar10 != iVar24);
      }
      if (iVar16 != 0) {
        sVar12 = (short)iVar19;
        TempBufferRenderIndexList[TempBufferIndicesStored] = sVar12 - 1;
        iVar24 = TempBufferIndicesStored + 1;
        iVar2 = TempBufferIndicesStored + 2;
        TempBufferIndicesStored = TempBufferIndicesStored + 3;
        TempBufferRenderIndexList[iVar24] = (-2 - sVar13) + sVar12;
        TempBufferRenderIndexList[iVar2] = (-3 - sVar13) + sVar12;
      }
      iVar16 = iVar16 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar16 != SizeInPolys + 1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bd704` | **SUBPIECE** | `(register, 0x4018, 8)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7bd704` | **SUBPIECE** | `(register, 0x4010, 8)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7bd704` | **SUBPIECE** | `(register, 0x4038, 8)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7bd704` | **SUBPIECE** | `(register, 0x4030, 8)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7bd704` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7bd704` | **SUBPIECE** | `(stack, 0x14, 4)` | `(stack, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7bd704` | **SUBPIECE** | `(stack, 0x18, 4)` | `(stack, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7bd738` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 8 | `0x7bd738` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 9 | `0x7bd744` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 10 | `0x7bd744` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 11 | `0x7bd764` | **COPY** | `(ram, 0xdbe8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x7bd768` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7bd768` | **CBRANCH** | `` | `(ram, 0x7bd7ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7bd76c` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 15 | `0x7bd76c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7bd76c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7bd76c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7bd76c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7bd76c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7bd76c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7bd76c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7bd76c` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7bd76c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7bd76c` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7bd76c` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7bd76c` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7bd76c` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7bd76c` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7bd76c` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7bd76c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7bd76c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7bd784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100008b3, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 33 | `0x7bd784` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7bd784` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7bd784` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7bd784` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7bd784` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7bd784` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7bd784` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7bd784` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7bd784` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7bd784` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7bd784` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7bd784` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7bd784` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7bd784` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7bd784` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7bd784` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7bd784` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7bd784` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7bd784` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x7bd788` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x7bd788` | **CBRANCH** | `` | `(ram, 0x7bd7ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7bd7a4` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000031a, 8), (ram, 0...` | Direct function call |
| 55 | `0x7bd7a4` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7bd7a4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7bd7a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7bd7a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7bd7a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7bd7a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7bd7a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7bd7a4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7bd7a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7bd7a4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7bd7a4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7bd7a4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7bd7a4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7bd7a4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7bd7a4` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7bd7a4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7bd7a4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7bd7a4` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7bd7a8` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 74 | `0x7bd7a8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7bd7a8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7bd7a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7bd7a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7bd7a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7bd7a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7bd7a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7bd7a8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7bd7a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7bd7a8` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7bd7a8` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7bd7a8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7bd7a8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7bd7a8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7bd7a8` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7bd7a8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7bd7a8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7bd7ac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7bd7ac` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7bd7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7bd7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7bd7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7bd7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7bd7ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7bd7ac` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7bd7ac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7bd7ac` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7bd7ac` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7bd7ac` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7bd7ac` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7bd7ac` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7bd7ac` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7bd7b0` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x7bd7c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0x0, 4)` | Integer equality comparison (==) |
| 108 | `0x7bd7cc` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x7bd7d0` | **CBRANCH** | `` | `(ram, 0x7bd7e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7bd7d4` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7bd7d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008cb, 8)` | Type cast without changing bit representation |
| 112 | `0x7bd7d8` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7bd7d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008d3, 8)` | Type cast without changing bit representation |
| 114 | `0x7bd7dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer subtraction |
| 115 | `0x7bd7e0` | **BRANCH** | `` | `(ram, 0x7bd7f8, 1)` | Unconditional jump to target address |
| 116 | `0x7bd7e0` | **COPY** | `(unique, 0x1000088b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 117 | `0x7bd7e4` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7bd7e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008bb, 8)` | Type cast without changing bit representation |
| 119 | `0x7bd7e8` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7bd7e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008c3, 8)` | Type cast without changing bit representation |
| 121 | `0x7bd7ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4020, 4)` | Integer subtraction |
| 122 | `0x7bd7f4` | **COPY** | `(unique, 0x1000087f, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 123 | `0x7bd7f4` | **COPY** | `(unique, 0x1000088f, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 124 | `0x7bd7f8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 125 | `0x7bd7f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 126 | `0x7bd7f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7bd7f8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7bd7f8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7bd7f8` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(register, 0x4000, 4), (unique, 0x1000087f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7bd7f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x1000088b, 4), (unique, 0x1000088f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7bd7f8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7bd7fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 133 | `0x7bd7fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x7bd7fc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7bd800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 136 | `0x7bd808` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x7bd808` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7bd814` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x7bd814` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x7bd818` | **CBRANCH** | `` | `(ram, 0x7bd840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7bd820` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x7bd820` | **CBRANCH** | `` | `(ram, 0x7bd884, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7bd820` | **COPY** | `(unique, 0x10000887, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 144 | `0x7bd828` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3da3d70a, 4)` | Direct copy/assignment of a value |
| 145 | `0x7bd834` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdbd084, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7bd838` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xdbd080, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7bd83c` | **BRANCH** | `` | `(ram, 0x7bd854, 1)` | Unconditional jump to target address |
| 148 | `0x7bd848` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| 149 | `0x7bd84c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdbd08c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7bd850` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xdbd088, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7bd854` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 152 | `0x7bd854` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7bd854` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7bd854` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7bd85c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 156 | `0x7bd860` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10000056, 4)` | P-code operation |
| 157 | `0x7bd864` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(stack, 0xfffffffffffffed0, 4)` | P-code operation |
| 158 | `0x7bd868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 159 | `0x7bd868` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 160 | `0x7bd86c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 161 | `0x7bd86c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x7bd870` | **TRUNC** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 163 | `0x7bd874` | **TRUNC** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 164 | `0x7bd878` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (unique, 0x100008db, 4)` | Floating-point subtraction |
| 165 | `0x7bd878` | **CAST** | `(unique, 0x100008db, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 166 | `0x7bd87c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x100008df, 4)` | Floating-point subtraction |
| 167 | `0x7bd87c` | **CAST** | `(unique, 0x100008df, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 168 | `0x7bd884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x10000887, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7bd884` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7bd890` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7bd890` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7bd890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7bd894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7bd898` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x7bd89c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7bd89c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000086f, 8), (unique, 0x10000877, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7bd89c` | **COPY** | `(unique, 0x1000086f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 178 | `0x7bd89c` | **COPY** | `(unique, 0x10000877, 8)` | `(unique, 0x100008e3, 8)` | Direct copy/assignment of a value |
| 179 | `0x7bd89c` | **CAST** | `(unique, 0x100008e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 180 | `0x7bd8a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (stack, 0x38, 4)` | Signed integer less-than (<) |
| 181 | `0x7bd8a4` | **CBRANCH** | `` | `(ram, 0x7bdd98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x7bd8a8` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8)` | Load value from memory address |
| 183 | `0x7bd8a8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 184 | `0x7bd8a8` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7bd8a8` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7bd8a8` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7bd8a8` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7bd8a8` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x10000763, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7bd8a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000076b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7bd8c0` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 191 | `0x7bd8c0` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x7bd8c0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 193 | `0x7bd8c0` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4048, 4), (stack, 0x38, 4)` | Signed integer division |
| 194 | `0x7bd8c0` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7bd910` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(stack, 0x38, 4)` | P-code operation |
| 196 | `0x7bd920` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 197 | `0x7bd924` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 198 | `0x7bd92c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 199 | `0x7bd934` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 200 | `0x7bd944` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 201 | `0x7bd94c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0x10, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 202 | `0x7bd950` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 203 | `0x7bd958` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0x14, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 204 | `0x7bd95c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 205 | `0x7bd960` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 206 | `0x7bd964` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0x18, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 207 | `0x7bd96c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 208 | `0x7bd970` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0x38, 4), (const, 0x1, 4)` | Integer addition |
| 209 | `0x7bd974` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffed0, 4)` | Integer subtraction |
| 210 | `0x7bd97c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 211 | `0x7bd980` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x7bd984` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x7bd994` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x7bd994` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x7bd994` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7bd994` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x79a00, 4), (stack, 0x38, 4)` | Signed integer division |
| 217 | `0x7bd994` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7bd99c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 219 | `0x7bd9ac` | **COPY** | `(unique, 0x10000883, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 220 | `0x7bd9b0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7bd9b0` | **MULTIEQUAL** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000883, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7bd9b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7bd9b0` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7bd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7bd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7bd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7bd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7bd9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7bd9b0` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7bd9b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7bd9b0` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7bd9b0` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7bd9b0` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7bd9b0` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7bd9b0` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7bd9b0` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7bd9b0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7bd9b0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7bd9b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(stack, 0x38, 4), (register, 0x4010, 4)` | Integer subtraction |
| 240 | `0x7bd9bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 241 | `0x7bd9bc` | **CBRANCH** | `` | `(ram, 0x7bdd40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x7bd9bc` | **SUBPIECE** | `(unique, 0x100001ee, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x7bd9bc` | **COPY** | `(unique, 0x10000893, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 244 | `0x7bd9c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 245 | `0x7bd9d0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 246 | `0x7bd9d8` | **INT_SUB** | `(unique, 0x10000172, 2)` | `(const, 0xfffe, 2), (unique, 0x100001ee, 2)` | Integer subtraction |
| 247 | `0x7bd9e0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (unique, 0x6bf00, 4)` | Integer multiplication |
| 248 | `0x7bd9e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 249 | `0x7bd9f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 250 | `0x7bd9f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (stack, 0xfffffffffffffed0, 4)` | Integer addition |
| 251 | `0x7bd9f8` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 252 | `0x7bd9fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 253 | `0x7bda0c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 254 | `0x7bda10` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 255 | `0x7bda14` | **INT_ADD** | `(unique, 0x1000016e, 2)` | `(unique, 0x100001ee, 2), (const, 0x3, 2)` | Integer addition |
| 256 | `0x7bda18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 257 | `0x7bda18` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffecc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 258 | `0x7bda30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 259 | `0x7bda30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffecc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x7bda3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 261 | `0x7bda40` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 262 | `0x7bda48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 263 | `0x7bda50` | **BRANCH** | `` | `(ram, 0x7bdb18, 1)` | Unconditional jump to target address |
| 264 | `0x7bda50` | **COPY** | `(unique, 0x1000089b, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 265 | `0x7bda60` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 266 | `0x7bda78` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7bda78` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7bda78` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100003ca, 8), (unique, 0x1000081b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7bda78` | **INT_SEXT** | `(unique, 0x1000081b, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 270 | `0x7bda78` | **INT_SEXT** | `(unique, 0x10000823, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 271 | `0x7bda78` | **INT_SEXT** | `(unique, 0x1000082b, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 272 | `0x7bda78` | **INT_SEXT** | `(unique, 0x10000833, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 273 | `0x7bda78` | **INT_SEXT** | `(unique, 0x1000083b, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 274 | `0x7bda78` | **INT_SEXT** | `(unique, 0x10000843, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 275 | `0x7bda80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 276 | `0x7bda84` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 277 | `0x7bda88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 278 | `0x7bda88` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7bda88` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7bda88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7bda88` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7bda88` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7bda88` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7bda88` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7bda88` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7bda88` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7bda88` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7bda88` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7bda88` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7bda88` | **PTRADD** | `(unique, 0x100005f6, 8)` | `(unique, 0x100004b2, 8), (unique, 0x10000823, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x7bda88` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7bda88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7bda94` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x100000fe, 4), (unique, 0x1000007e, 4)` | Bitwise OR |
| 294 | `0x7bda94` | **INT_LEFT** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000122, 4), (const, 0x8, 4)` | Left bit shift |
| 295 | `0x7bda94` | **INT_AND** | `(unique, 0x100000fe, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 296 | `0x7bda94` | **INT_AND** | `(unique, 0x10000122, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 297 | `0x7bda98` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x28700, 4), (unique, 0x1000008a, 4)` | Bitwise OR |
| 298 | `0x7bda98` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x10000192, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 299 | `0x7bda98` | **INT_LEFT** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000012a, 4), (const, 0x10, 4)` | Left bit shift |
| 300 | `0x7bda98` | **INT_AND** | `(unique, 0x1000012a, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 301 | `0x7bda98` | **INT_AND** | `(unique, 0x10000192, 4)` | `(register, 0x4050, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 302 | `0x7bda9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 303 | `0x7bda9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000867, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 304 | `0x7bdaa0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x1000086b, 4)` | Floating-point addition |
| 305 | `0x7bdaa4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x28800, 4), (const, 0xff000000, 4)` | Bitwise OR |
| 306 | `0x7bdaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000783, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 307 | `0x7bdaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 308 | `0x7bdaa8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7bdaa8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7bdaa8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7bdaa8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7bdaa8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7bdaa8` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7bdaa8` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7bdaa8` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7bdaa8` | **PTRADD** | `(unique, 0x10000616, 8)` | `(unique, 0x100004c2, 8), (unique, 0x1000082b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x7bdaa8` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7bdaa8` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7bdaa8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000061e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7bdaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000793, 8), (register, 0x5000, 4)` | Store value to memory address |
| 336 | `0x7bdaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 337 | `0x7bdaac` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7bdaac` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7bdaac` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7bdaac` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7bdaac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7bdaac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7bdaac` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7bdaac` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7bdaac` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7bdaac` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7bdaac` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7bdaac` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7bdaac` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7bdaac` | **PTRADD** | `(unique, 0x1000062e, 8)` | `(unique, 0x100004d2, 8), (unique, 0x10000833, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x7bdaac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000062e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7bdaac` | **PTRADD** | `(unique, 0x1000063e, 8)` | `(unique, 0x100004e2, 8), (unique, 0x1000083b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x7bdaac` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000063e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7bdaac` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7bdaac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000646, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7bdab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000803, 8), (unique, 0x100008eb, 4)` | Store value to memory address |
| 368 | `0x7bdab0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7bdab0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7bdab0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7bdab0` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7bdab0` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7bdab0` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7bdab0` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7bdab0` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7bdab0` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7bdab0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7bdab0` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7bdab0` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7bdab0` | **PTRADD** | `(unique, 0x10000656, 8)` | `(unique, 0x100004f2, 8), (unique, 0x10000843, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x7bdab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000656, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7bdab0` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7bdab0` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100007a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7bdab0` | **CAST** | `(unique, 0x100008eb, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 385 | `0x7bdab4` | **COPY** | `(unique, 0x100008a7, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 386 | `0x7bdac8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 387 | `0x7bdacc` | **INT_SEXT** | `(unique, 0x1000084b, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 388 | `0x7bdacc` | **INT_SEXT** | `(unique, 0x10000853, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 389 | `0x7bdacc` | **INT_SEXT** | `(unique, 0x1000085b, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 390 | `0x7bdad4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdbe8a0, 4)` | Sign-extend integer to a larger bit-width |
| 391 | `0x7bdad8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 392 | `0x7bdad8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 393 | `0x7bdadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ab, 8), (register, 0x5000, 4)` | Store value to memory address |
| 394 | `0x7bdadc` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7bdadc` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7bdadc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7bdadc` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7bdadc` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7bdadc` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7bdadc` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7bdadc` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7bdadc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7bdadc` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7bdadc` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7bdadc` | **PTRADD** | `(unique, 0x10000666, 8)` | `(unique, 0x10000502, 8), (unique, 0x1000084b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x7bdadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000666, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7bdadc` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7bdae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000212, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x7bdae4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 410 | `0x7bdae4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0xdbd8a0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7bdae8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000202, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x7bdae8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 413 | `0x7bdae8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(const, 0x0, 8), (const, 0xdbd0a0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7bdaec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000222, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x7bdaec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 416 | `0x7bdaec` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0xdbe0a0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7bdaf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x1, 4)` | Integer addition |
| 418 | `0x7bdaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 419 | `0x7bdaf4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7bdaf4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7bdaf4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7bdaf4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7bdaf4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7bdaf4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7bdaf4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7bdaf4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7bdaf4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7bdaf4` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7bdaf4` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7bdaf4` | **PTRADD** | `(unique, 0x10000676, 8)` | `(unique, 0x10000512, 8), (unique, 0x10000853, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x7bdaf4` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000676, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7bdaf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7bdaf8` | **PIECE** | `(unique, 0x100001b2, 2)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | Concatenate two values into a larger one |
| 434 | `0x7bdafc` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x100001b4, 3)` | Zero-extend integer to a larger bit-width |
| 435 | `0x7bdafc` | **PIECE** | `(unique, 0x100001b4, 3)` | `(unique, 0x4a300, 1), (unique, 0x100001b2, 2)` | Concatenate two values into a larger one |
| 436 | `0x7bdb04` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (const, 0x5a000000, 4)` | Bitwise OR |
| 437 | `0x7bdb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080b, 8), (unique, 0x100008ff, 4)` | Store value to memory address |
| 438 | `0x7bdb08` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7bdb08` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7bdb08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7bdb08` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7bdb08` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7bdb08` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7bdb08` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7bdb08` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7bdb08` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7bdb08` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7bdb08` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7bdb08` | **PTRADD** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000522, 8), (unique, 0x1000085b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x7bdb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7bdb08` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7bdb08` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0x100007bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7bdb08` | **CAST** | `(unique, 0x100008ff, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 454 | `0x7bdb10` | **INT_NOTEQUAL** | `(unique, 0x1000071a, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 455 | `0x7bdb10` | **CBRANCH** | `` | `(ram, 0x7bdce0, 1), (unique, 0x1000071a, 1)` | Conditional branch based on boolean condition |
| 456 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x10000716, 4)` | `(unique, 0x22f00, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x1000071b, 4)` | `(unique, 0x100008a3, 4), (unique, 0x100008a7, 4), (unique, 0x100008ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x1000071f, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x10000723, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x10000727, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x1000072f, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x10000737, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x1000073f, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x10000747, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x1000074b, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x10000753, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x10000757, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x1000075b, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x1000075c, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x1000075d, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7bdb10` | **MULTIEQUAL** | `(unique, 0x1000075e, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7bdb10` | **COPY** | `(unique, 0x100008a3, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 473 | `0x7bdb18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000056, 4), (register, 0x40b8, 4)` | Integer addition |
| 474 | `0x7bdb18` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7bdb18` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7bdb18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7bdb18` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7bdb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x10000723, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7bdb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x10000727, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7bdb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x1000072f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7bdb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x10000737, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7bdb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (unique, 0x1000073f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7bdb18` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7bdb18` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7bdb18` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7bdb18` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7bdb18` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7bdb18` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x7bdb18` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x7bdb18` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x7bdb18` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x7bdb18` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x1000089b, 4), (unique, 0x10000897, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x7bdb18` | **COPY** | `(unique, 0x10000867, 4)` | `(ram, 0xdbd090, 4)` | Direct copy/assignment of a value |
| 494 | `0x7bdb18` | **COPY** | `(unique, 0x1000086b, 4)` | `(ram, 0xdbd094, 4)` | Direct copy/assignment of a value |
| 495 | `0x7bdb20` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 496 | `0x7bdb24` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x52c0, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 497 | `0x7bdb28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 498 | `0x7bdb28` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 499 | `0x7bdb2c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 500 | `0x7bdb30` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 501 | `0x7bdb34` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0x98df70, 4)` | P-code operation |
| 502 | `0x7bdb38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 503 | `0x7bdb38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 504 | `0x7bdb3c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 505 | `0x7bdb40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 506 | `0x7bdb48` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 507 | `0x7bdb50` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 508 | `0x7bdb50` | **CBRANCH** | `` | `(ram, 0x7bdb68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 509 | `0x7bdb58` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 510 | `0x7bdb5c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f400000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 511 | `0x7bdb5c` | **CBRANCH** | `` | `(ram, 0x7bdb68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 512 | `0x7bdb64` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 513 | `0x7bdb64` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x40800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 514 | `0x7bdb68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0x20, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 515 | `0x7bdb68` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x7bdb6c` | **CBRANCH** | `` | `(ram, 0x7bda54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 517 | `0x7bdb70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 518 | `0x7bdb74` | **CBRANCH** | `` | `(ram, 0x7bdabc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x7bdb78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 520 | `0x7bdb78` | **CBRANCH** | `` | `(ram, 0x7bdcdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 521 | `0x7bdb78` | **COPY** | `(unique, 0x100008ab, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 522 | `0x7bdb90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 523 | `0x7bdb90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 524 | `0x7bdb98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7bdb9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7bdba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 527 | `0x7bdba4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 528 | `0x7bdbac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7bdbb8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 530 | `0x7bdbc4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 531 | `0x7bdbcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 532 | `0x7bdbd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 533 | `0x7bdbdc` | **CALL** | `` | `(ram, 0x7bcf08, 8), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (regi...` | Direct function call |
| 534 | `0x7bdbdc` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7bdbdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7bdbdc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7bdbdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7bdbdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7bdbdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7bdbdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7bdbdc` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7bdbdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7bdbdc` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7bdbdc` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7bdbdc` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7bdbdc` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7bdbdc` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7bdbdc` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7bdbdc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7bdbdc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7bdbdc` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0xdbd05c, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x7bdc2c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xdbd098, 1)` | Zero-extend integer to a larger bit-width |
| 553 | `0x7bdc30` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(ram, 0xdbd099, 1)` | Zero-extend integer to a larger bit-width |
| 554 | `0x7bdc3c` | **CALLOTHER** | `(unique, 0x100008ef, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 555 | `0x7bdc3c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100008ef, 4)` | Type cast without changing bit representation |
| 556 | `0x7bdc40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 557 | `0x7bdc44` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 558 | `0x7bdc48` | **CALLOTHER** | `(unique, 0x100008f3, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 559 | `0x7bdc48` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100008f3, 4)` | Type cast without changing bit representation |
| 560 | `0x7bdc4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 561 | `0x7bdc50` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 562 | `0x7bdc54` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xdbd09a, 1)` | Zero-extend integer to a larger bit-width |
| 563 | `0x7bdc60` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3f13b646, 4)` | Direct copy/assignment of a value |
| 564 | `0x7bdc64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 565 | `0x7bdc70` | **CALLOTHER** | `(unique, 0x100008f7, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 566 | `0x7bdc70` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100008f7, 4)` | Type cast without changing bit representation |
| 567 | `0x7bdc74` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x7bdc74` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7bdc74` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000432, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x7bdc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff3c, 4)` | Store value to memory address |
| 571 | `0x7bdc7c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7bdc7c` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7bdc7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7bdc7c` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7bdc7c` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7bdc7c` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7bdc7c` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7bdc7c` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7bdc7c` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7bdc7c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7bdc7c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7bdc7c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7bdc7c` | **PTRADD** | `(unique, 0x100006a6, 8)` | `(unique, 0x10000532, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x7bdc7c` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7bdc7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7bdc7c` | **COPY** | `(unique, 0x10000863, 4)` | `(ram, 0x98dfbc, 4)` | Direct copy/assignment of a value |
| 587 | `0x7bdc84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 588 | `0x7bdc88` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xdbe8a0, 4)` | Sign-extend integer to a larger bit-width |
| 589 | `0x7bdc90` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 590 | `0x7bdc94` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 591 | `0x7bdc98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 592 | `0x7bdc98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 593 | `0x7bdc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 594 | `0x7bdc9c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7bdc9c` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7bdc9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7bdc9c` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7bdc9c` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7bdc9c` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7bdc9c` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7bdc9c` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7bdc9c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7bdc9c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7bdc9c` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7bdc9c` | **PTRADD** | `(unique, 0x100006be, 8)` | `(unique, 0x10000542, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x7bdc9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006be, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x7bdc9c` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7bdca4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020a, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x7bdca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 610 | `0x7bdca4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 611 | `0x7bdca4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7bdca4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7bdca4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7bdca4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7bdca4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7bdca4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7bdca4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7bdca4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7bdca4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7bdca4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0xdbd0a0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7bdca8` | **INT_LEFT** | `(unique, 0x100000c2, 4)` | `(unique, 0x10000863, 4), (const, 0x18, 4)` | Left bit shift |
| 622 | `0x7bdcac` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x100001d3, 4), (unique, 0x100000ce, 4)` | Bitwise OR |
| 623 | `0x7bdcac` | **INT_LEFT** | `(unique, 0x100000ce, 4)` | `(unique, 0x10000152, 4), (const, 0x8, 4)` | Left bit shift |
| 624 | `0x7bdcac` | **INT_AND** | `(unique, 0x10000152, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 625 | `0x7bdcac` | **INT_AND** | `(unique, 0x100001d3, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 626 | `0x7bdcb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000021a, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x7bdcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 628 | `0x7bdcb0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 629 | `0x7bdcb0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7bdcb0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7bdcb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7bdcb0` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7bdcb0` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7bdcb0` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7bdcb0` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7bdcb0` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7bdcb0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7bdcb0` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(const, 0x0, 8), (const, 0xdbd8a0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7bdcb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000022a, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x7bdcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 641 | `0x7bdcb4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 642 | `0x7bdcb4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7bdcb4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7bdcb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7bdcb4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7bdcb4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7bdcb4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7bdcb4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7bdcb4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7bdcb4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7bdcb4` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0xdbe0a0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x7bdcb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x1, 4)` | Integer addition |
| 653 | `0x7bdcbc` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x28700, 4), (unique, 0x100000da, 4)` | Bitwise OR |
| 654 | `0x7bdcbc` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x100000c2, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 655 | `0x7bdcbc` | **INT_LEFT** | `(unique, 0x100000da, 4)` | `(unique, 0x1000015a, 4), (const, 0x10, 4)` | Left bit shift |
| 656 | `0x7bdcbc` | **INT_AND** | `(unique, 0x1000015a, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 657 | `0x7bdcc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 658 | `0x7bdcc0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7bdcc0` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7bdcc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7bdcc0` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7bdcc0` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7bdcc0` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7bdcc0` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7bdcc0` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7bdcc0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7bdcc0` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x7bdcc0` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x7bdcc0` | **PTRADD** | `(unique, 0x100006ce, 8)` | `(unique, 0x10000552, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x7bdcc0` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x100006ce, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x7bdcc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x7bdcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007db, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 673 | `0x7bdcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 674 | `0x7bdcc4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7bdcc4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7bdcc4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7bdcc4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7bdcc4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7bdcc4` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x7bdcc4` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x7bdcc4` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x7bdcc4` | **PTRADD** | `(unique, 0x100006ee, 8)` | `(unique, 0x10000562, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x7bdcc4` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x7bdcc4` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x100006e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x7bdcc4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100006f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x7bdcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000813, 8), (unique, 0x100008fb, 4)` | Store value to memory address |
| 700 | `0x7bdcc8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7bdcc8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7bdcc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7bdcc8` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7bdcc8` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7bdcc8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7bdcc8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7bdcc8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7bdcc8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7bdcc8` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x7bdcc8` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7bdcc8` | **PTRADD** | `(unique, 0x10000706, 8)` | `(unique, 0x10000572, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x7bdcc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000706, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7bdcc8` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x7bdcc8` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x100007eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x7bdcc8` | **CAST** | `(unique, 0x100008fb, 4)` | `(unique, 0x28800, 4)` | Type cast without changing bit representation |
| 716 | `0x7bdcd8` | **COPY** | `(unique, 0x100008af, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 717 | `0x7bdce0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 718 | `0x7bdce0` | **CBRANCH** | `` | `(ram, 0x7bdd28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 719 | `0x7bdce4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000075e, 4)` | Sign-extend integer to a larger bit-width |
| 720 | `0x7bdce8` | **INT_SUB** | `(unique, 0x74c00, 2)` | `(unique, 0x10000166, 2), (const, 0x1, 2)` | Integer subtraction |
| 721 | `0x7bdcec` | **INT_SUB** | `(unique, 0x74c00, 2)` | `(unique, 0x10000166, 2), (unique, 0x1000016e, 2)` | Integer subtraction |
| 722 | `0x7bdcf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000075e, 4), (const, 0x1, 4)` | Integer addition |
| 723 | `0x7bdcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000166, 2)` | Store value to memory address |
| 724 | `0x7bdcf4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(unique, 0x1000071f, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7bdcf4` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(unique, 0x10000747, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7bdcf4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000074b, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7bdcf4` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(unique, 0x10000753, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7bdcf4` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(unique, 0x10000757, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7bdcf4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(unique, 0x1000075b, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7bdcf4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(unique, 0x1000075c, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7bdcf4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(unique, 0x1000075d, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7bdcf4` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(unique, 0x10000716, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7bdcf4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7bdcf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000322, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x7bdcf8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 736 | `0x7bdcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 737 | `0x7bdcf8` | **SUBPIECE** | `(unique, 0x10000166, 2)` | `(unique, 0x1000071b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 738 | `0x7bdcf8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7bdcf8` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7bdcf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7bdcf8` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7bdcf8` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7bdcf8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7bdcf8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7bdcf8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7bdcf8` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7bdcf8` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7bdcf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000032a, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x7bdcfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000075e, 4), (const, 0x2, 4)` | Integer addition |
| 750 | `0x7bdd00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 751 | `0x7bdd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 752 | `0x7bdd00` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7bdd00` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7bdd00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7bdd00` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7bdd00` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7bdd00` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7bdd00` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7bdd00` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7bdd00` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7bdd00` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7bdd00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000332, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x7bdd04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000075e, 4), (const, 0x3, 4)` | Integer addition |
| 764 | `0x7bdd08` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x10000172, 2), (unique, 0x10000166, 2)` | Integer addition |
| 765 | `0x7bdd0c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 766 | `0x7bdd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000166, 2)` | Store value to memory address |
| 767 | `0x7bdd0c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7bdd0c` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7bdd0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7bdd0c` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7bdd0c` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7bdd0c` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7bdd0c` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7bdd0c` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7bdd0c` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7bdd0c` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x7bdd0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000033a, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 778 | `0x7bdd10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000075e, 4), (const, 0x4, 4)` | Integer addition |
| 779 | `0x7bdd14` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 780 | `0x7bdd14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 781 | `0x7bdd14` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7bdd14` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7bdd14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7bdd14` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7bdd14` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7bdd14` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7bdd14` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7bdd14` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7bdd14` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7bdd14` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7bdd14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000342, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x7bdd18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000075e, 4), (const, 0x5, 4)` | Integer addition |
| 793 | `0x7bdd1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000075e, 4), (const, 0x6, 4)` | Integer addition |
| 794 | `0x7bdd20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 795 | `0x7bdd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 796 | `0x7bdd20` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7bdd20` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7bdd20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7bdd20` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7bdd20` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7bdd20` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7bdd20` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7bdd20` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7bdd20` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7bdd20` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x7bdd20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000034a, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 807 | `0x7bdd28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 808 | `0x7bdd28` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(unique, 0x1000071f, 4), (unique, 0x1000071f, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7bdd28` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(unique, 0x10000747, 4), (unique, 0x10000747, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7bdd28` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000074b, 8), (unique, 0x1000074b, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7bdd28` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(unique, 0x10000753, 4), (unique, 0x10000753, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7bdd28` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(unique, 0x10000757, 4), (unique, 0x10000757, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x7bdd28` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(unique, 0x1000075b, 1), (unique, 0x1000075b, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7bdd28` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(unique, 0x1000075c, 1), (unique, 0x1000075c, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7bdd28` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(unique, 0x1000075d, 1), (unique, 0x1000075d, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7bdd28` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(unique, 0x10000716, 4), (unique, 0x10000716, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7bdd28` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(unique, 0x1000075e, 4), (unique, 0x1000075e, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7bdd2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000071b, 4), (const, 0x1, 4)` | Integer addition |
| 819 | `0x7bdd30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000006a, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 820 | `0x7bdd34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x6bf00, 4)` | Integer addition |
| 821 | `0x7bdd3c` | **CBRANCH** | `` | `(ram, 0x7bdb18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 822 | `0x7bdd3c` | **COPY** | `(unique, 0x10000897, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 823 | `0x7bdd40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 824 | `0x7bdd40` | **CBRANCH** | `` | `(ram, 0x7bdd84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 825 | `0x7bdd40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x7bdd40` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x7bdd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x10000723, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x7bdd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x10000727, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x7bdd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x1000072f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x7bdd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x10000737, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x7bdd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (unique, 0x1000073f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x7bdd40` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x7bdd40` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x7bdd40` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x7bdd40` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x7bdd40` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x7bdd40` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x7bdd40` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x7bdd40` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x7bdd40` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x7bdd40` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(unique, 0x10000893, 4), (unique, 0x10000897, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x7bdd48` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 843 | `0x7bdd54` | **INT_SUB** | `(unique, 0x74c00, 2)` | `(unique, 0x10000176, 2), (const, 0x1, 2)` | Integer subtraction |
| 844 | `0x7bdd58` | **INT_SUB** | `(unique, 0x1000017a, 2)` | `(const, 0xfffe, 2), (unique, 0x100001ee, 2)` | Integer subtraction |
| 845 | `0x7bdd5c` | **INT_SUB** | `(unique, 0x10000186, 2)` | `(const, 0xfffd, 2), (unique, 0x100001ee, 2)` | Integer subtraction |
| 846 | `0x7bdd60` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x1000017a, 2), (unique, 0x10000176, 2)` | Integer addition |
| 847 | `0x7bdd64` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x10000186, 2), (unique, 0x10000176, 2)` | Integer addition |
| 848 | `0x7bdd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 849 | `0x7bdd68` | **SUBPIECE** | `(unique, 0x10000176, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 850 | `0x7bdd68` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7bdd68` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7bdd68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7bdd68` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7bdd68` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7bdd68` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7bdd68` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7bdd68` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7bdd68` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7bdd68` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7bdd68` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x7bdd68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000352, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x7bdd6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1, 4)` | Integer addition |
| 863 | `0x7bdd70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 864 | `0x7bdd74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 865 | `0x7bdd78` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 866 | `0x7bdd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 867 | `0x7bdd78` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7bdd78` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7bdd78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7bdd78` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7bdd78` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7bdd78` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7bdd78` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7bdd78` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7bdd78` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7bdd78` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7bdd78` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x7bdd78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000035a, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x7bdd7c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 880 | `0x7bdd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 881 | `0x7bdd7c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7bdd7c` | **INDIRECT** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7bdd7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7bdd7c` | **INDIRECT** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7bdd7c` | **INDIRECT** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7bdd7c` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7bdd7c` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7bdd7c` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7bdd7c` | **INDIRECT** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7bdd7c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7bdd7c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x7bdd7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000362, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 893 | `0x7bdd84` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x7bdd84` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x7bdd84` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x7bdd84` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x7bdd84` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x7bdd84` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x7bdd84` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x7bdd84` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x7bdd84` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x7bdd84` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x7bdd84` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x7bdd88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 905 | `0x7bdd8c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x1000006a, 4), (const, 0xffffffff, 4)` | Integer addition |
| 906 | `0x7bdd90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 907 | `0x7bdd94` | **CBRANCH** | `` | `(ram, 0x7bd9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 908 | `0x7bdd98` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x7bdd98` | **MULTIEQUAL** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4), (ram, 0x98df70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x7bdd98` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x7bdd98` | **MULTIEQUAL** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4), (ram, 0xdbd090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x7bdd98` | **MULTIEQUAL** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4), (ram, 0xdbd094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x7bdd98` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x7bdd98` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x7bdd98` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x7bdd98` | **MULTIEQUAL** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x7bdd98` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x7bdd98` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x7bddc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 920 | `0x7bddc4` | **COPY** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4)` | Direct copy/assignment of a value |
| 921 | `0x7bddc4` | **COPY** | `(ram, 0x98df70, 4)` | `(ram, 0x98df70, 4)` | Direct copy/assignment of a value |
| 922 | `0x7bddc4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 923 | `0x7bddc4` | **COPY** | `(ram, 0xdbd090, 4)` | `(ram, 0xdbd090, 4)` | Direct copy/assignment of a value |
| 924 | `0x7bddc4` | **COPY** | `(ram, 0xdbd094, 4)` | `(ram, 0xdbd094, 4)` | Direct copy/assignment of a value |
| 925 | `0x7bddc4` | **COPY** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1)` | Direct copy/assignment of a value |
| 926 | `0x7bddc4` | **COPY** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1)` | Direct copy/assignment of a value |
| 927 | `0x7bddc4` | **COPY** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1)` | Direct copy/assignment of a value |
| 928 | `0x7bddc4` | **COPY** | `(ram, 0xdbe8a0, 4)` | `(ram, 0xdbe8a0, 4)` | Direct copy/assignment of a value |
| 929 | `0x7bddc4` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 930 | `0x7bddc4` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_SDIV | Signed integer division |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_c8 | (unique, 0x10000723, 4) | ? | — | 5471 | 6581 | 1110 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5457 | 5475 | 18 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5457 | 5458 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5458 | 5475 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5459 | 5460 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5460 | 5475 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5474 | 5475 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5471 | 5474 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5461 | 6581 | 1120 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5461 | 5461 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1058 | 6581 | 5523 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 5471 | 5474 | 3 |
| fVar44 | (register, 0x51a0, 4) | ? | — | 756 | 1722 | 966 |
| local_b0 | (unique, 0x10000737, 8) | ? | — | 5547 | 6584 | 1037 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 65 | 5551 | 5486 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5533 | 5534 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5534 | 5551 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5535 | 5536 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5536 | 5551 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5550 | 5551 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5547 | 5550 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5537 | 6584 | 1047 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5537 | 6584 | 1047 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5547 | 5550 | 3 |
| local_b8 | (unique, 0x1000072f, 8) | ? | — | 5528 | 6583 | 1055 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 76 | 5532 | 5456 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5514 | 5515 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5515 | 5532 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5516 | 5517 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5517 | 5532 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5531 | 5532 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5528 | 5531 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5518 | 6583 | 1065 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5518 | 6583 | 1065 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5528 | 5531 | 3 |
| local_c0 | (unique, 0x10000727, 8) | ? | — | 5509 | 6582 | 1073 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 74 | 5513 | 5439 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5495 | 5496 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5496 | 5513 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5497 | 5498 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5498 | 5513 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5512 | 5513 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5509 | 5512 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5499 | 6582 | 1083 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5499 | 6582 | 1083 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5509 | 5512 | 3 |
| local_c4 | (register, 0x5020, 4) | ? | — | 790 | 5480 | 4690 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1075 | 5480 | 4405 |
| fVar39 | (register, 0x5060, 4) | ? | — | 785 | 842 | 57 |
| fVar40 | (register, 0x5080, 4) | ? | — | 266 | 279 | 13 |
| fVar40 | (register, 0x52c0, 4) | ? | — | 333 | 761 | 428 |
| fVar37 | (register, 0x5060, 4) | ? | — | 265 | 3333 | 3068 |
| fVar37 | (register, 0x5060, 4) | ? | — | 228 | 3333 | 3105 |
| fVar37 | (register, 0x5060, 4) | ? | — | 1737 | 3333 | 1596 |
| fVar37 | (register, 0x50e0, 4) | ? | — | 339 | 719 | 380 |
| fVar38 | (register, 0x5040, 4) | ? | — | 944 | 4356 | 3412 |
| fVar38 | (register, 0x5040, 4) | ? | — | 3228 | 4356 | 1128 |
| fVar38 | (register, 0x5040, 4) | ? | — | 4355 | 4356 | 1 |
| fVar38 | (register, 0x5040, 4) | ? | — | 843 | 4356 | 3513 |
| fVar38 | (register, 0x5060, 4) | ? | — | 761 | 766 | 5 |
| local_a8 | (unique, 0x1000073f, 8) | ? | — | 5566 | 6585 | 1019 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 67 | 5570 | 5503 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5552 | 5553 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5553 | 5570 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5554 | 5555 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5555 | 5570 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5569 | 5570 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5566 | 5569 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5556 | 6585 | 1029 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5556 | 6585 | 1029 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5566 | 5569 | 3 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 1096 | 5954 | 4858 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 5954 | 5954 | 0 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 279 | 5954 | 5675 |
| fVar43 | (register, 0x5160, 4) | ? | — | 171 | 784 | 613 |
| fVar41 | (register, 0x50c0, 4) | ? | — | 448 | 537 | 89 |
| fVar42 | (register, 0x50e0, 4) | ? | — | 648 | 1724 | 1076 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 1418 | 4371 | 2953 |
| iVar16 | (register, 0x4010, 4) | ? | — | 579 | 4371 | 3792 |
| iVar16 | (register, 0x4010, 4) | ? | — | 4370 | 4371 | 1 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 2641 | 6648 | 4007 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 2641 | 6647 | 4006 |
| pfVar17 | (register, 0x4040, 8) | ? | — | 183 | 6459 | 6276 |
| pfVar17 | (register, 0x4040, 8) | ? | — | 241 | 2639 | 2398 |
| pfVar17 | (register, 0x4040, 8) | ? | — | 236 | 2639 | 2403 |
| pfVar17 | (register, 0x4040, 8) | ? | — | 1743 | 2639 | 896 |
| iVar14 | (unique, 0x10000863, 4) | ? | — | 4508 | 6627 | 2119 |
| pvVar15 | (register, 0x4000, 8) | ? | — | 105 | 106 | 1 |
| uVar20 | (register, 0x4050, 4) | ? | — | 1667 | 4602 | 2935 |
| pfVar21 | (unique, 0x23700, 8) | ? | — | 2749 | 6649 | 3900 |
| pfVar21 | (unique, 0x23700, 8) | ? | — | 2749 | 6646 | 3897 |
| pfVar21 | (register, 0x4050, 8) | ? | — | 171 | 6458 | 6287 |
| pfVar21 | (register, 0x4058, 8) | ? | — | 250 | 2785 | 2535 |
| pfVar21 | (register, 0x4058, 8) | ? | — | 238 | 2785 | 2547 |
| pfVar21 | (register, 0x4058, 8) | ? | — | 1745 | 2785 | 1040 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1061 | 6575 | 5514 |
| lVar18 | (register, 0x4048, 8) | ? | — | 1541 | 1567 | 26 |
| iVar19 | (unique, 0x22f00, 4) | ? | — | 1310 | 6638 | 5328 |
| iVar19 | (unique, 0x79a00, 4) | ? | — | 167 | 4339 | 4172 |
| iVar19 | (unique, 0x79a00, 4) | ? | — | 1760 | 4339 | 2579 |
| iVar19 | (unique, 0x1000071b, 4) | ? | — | 1310 | 6579 | 5269 |
| iVar19 | (unique, 0x100008a3, 4) | ? | — | 6579 | 6641 | 62 |
| iVar19 | (unique, 0x100008a7, 4) | ? | — | 6579 | 6642 | 63 |
| iVar19 | (unique, 0x100008ab, 4) | ? | — | 6579 | 6643 | 64 |
| iVar19 | (unique, 0x100008af, 4) | ? | — | 6579 | 6644 | 65 |
| iVar19 | (register, 0x4040, 4) | ? | — | 4618 | 6643 | 2025 |
| iVar19 | (register, 0x4040, 4) | ? | — | 4588 | 4619 | 31 |
| iVar19 | (register, 0x4040, 4) | ? | — | 4617 | 4619 | 2 |
| iVar19 | (register, 0x4040, 4) | ? | — | 4619 | 4620 | 1 |
| iVar19 | (register, 0x4048, 4) | ? | — | 371 | 4339 | 3968 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 621 | 2220 | 1599 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 555 | 2220 | 1665 |
| iVar8 | (unique, 0x6bf00, 4) | ? | — | 558 | 2220 | 1662 |
| RVar9 | (unique, 0x74c00, 2) | ? | — | 1211 | 1297 | 86 |
| UVar6 | (unique, 0x4a300, 1) | ? | — | 1568 | 4611 | 3043 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 1326 | 2222 | 896 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 368 | 2222 | 1854 |
| iVar7 | (unique, 0x6bf00, 4) | ? | — | 371 | 2222 | 1851 |
| sVar12 | (unique, 0x10000176, 2) | ? | — | 1349 | 4588 | 3239 |
| sVar13 | (unique, 0x100001ee, 2) | ? | — | 616 | 6404 | 5788 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 1422 | 4391 | 2969 |
| iVar10 | (unique, 0x1000006a, 4) | ? | — | 1318 | 4391 | 3073 |
| iVar10 | (unique, 0x10000883, 4) | ? | — | 4391 | 6633 | 2242 |
| RVar11 | (unique, 0x10000166, 2) | ? | — | 1207 | 4580 | 3373 |
| fVar32 | (unique, 0x10000867, 4) | ? | — | 1713 | 6628 | 4915 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1032 | 6654 | 5622 |
| fVar33 | (unique, 0x1000086b, 4) | ? | — | 1714 | 6629 | 4915 |
| fVar33 | (register, 0x5000, 4) | ? | — | 1040 | 6655 | 5615 |
| fVar30 | (register, 0x5000, 4) | ? | — | 719 | 724 | 5 |
| fVar31 | (register, 0x5000, 4) | ? | — | 768 | 914 | 146 |
| fVar31 | (register, 0x5000, 4) | ? | — | 1077 | 6656 | 5579 |
| fVar36 | (register, 0x5040, 4) | ? | — | 183 | 490 | 307 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3335 | 6634 | 3299 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3324 | 3335 | 11 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3323 | 3324 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3322 | 3335 | 13 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3321 | 3322 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3321 | 3335 | 14 |
| fVar34 | (register, 0x5020, 4) | ? | — | 189 | 456 | 267 |
| fVar35 | (register, 0x5020, 4) | ? | — | 636 | 735 | 99 |
| iVar24 | (unique, 0x22f00, 4) | ? | — | 1303 | 4423 | 3120 |
| iVar24 | (unique, 0x22f00, 4) | ? | — | 1380 | 1399 | 19 |
| iVar24 | (register, 0x40c0, 4) | ? | — | 768 | 4423 | 3655 |
| iVar24 | (register, 0x40c0, 4) | ? | — | 4422 | 4423 | 1 |
| fVar25 | (register, 0x5000, 4) | ? | — | 177 | 915 | 738 |
| lVar22 | (register, 0x4068, 8) | ? | — | 1084 | 1155 | 71 |
| iVar23 | (unique, 0x23d00, 4) | ? | — | 1326 | 4420 | 3094 |
| iVar23 | (register, 0x40b8, 4) | ? | — | 746 | 4420 | 3674 |
| iVar23 | (register, 0x40b8, 4) | ? | — | 4419 | 4420 | 1 |
| fVar28 | (register, 0x5000, 4) | ? | — | 537 | 623 | 86 |
| fVar29 | (register, 0x5000, 4) | ? | — | 594 | 653 | 59 |
| fVar26 | (register, 0x5000, 4) | ? | — | 207 | 892 | 685 |
| fVar27 | (register, 0x5000, 4) | ? | — | 216 | 443 | 227 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 1281 | 1293 | 12 |
| UVar4 | (unique, 0x4a300, 1) | ? | — | 1556 | 4610 | 3054 |
| UVar5 | (unique, 0x4a300, 1) | ? | — | 1562 | 4610 | 3048 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 1387 | 1405 | 18 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 644 | 963 | 319 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2128 | 6538 | 4410 |
| pCVar3 | (unique, 0x1000086f, 8) | ? | — | 2128 | 6630 | 4502 |
| pCVar3 | (unique, 0x10000877, 8) | ? | — | 2128 | 6631 | 4503 |
| X1 | (unique, 0x10000056, 4) | ? | — | 255 | 4342 | 4087 |
| X1 | (unique, 0x1000087f, 4) | ? | — | 4342 | 6632 | 2290 |
| X1 | (register, 0x4000, 4) | ? | — | 142 | 4342 | 4200 |
| P1 | (VARIABLE, 0x0, 16) | ? | — | 1781 | 1782 | 1 |
| local_130 | (unique, 0x1000088b, 4) | ? | — | 5000 | 6635 | 1635 |
| local_130 | (unique, 0x1000088f, 4) | ? | — | 5000 | 6636 | 1636 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 260 | 5000 | 4740 |
| Y1 | (register, 0x4008, 4) | ? | — | 6635 | 6635 | 0 |
| local_134 | (unique, 0x10000887, 4) | ? | — | 4978 | 6634 | 1656 |
| local_134 | (register, 0x5060, 4) | ? | — | 284 | 4978 | 4694 |
| local_134 | (register, 0x5060, 4) | ? | — | 268 | 284 | 16 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 684 | 4978 | 4294 |
| Y2 | (register, 0x4028, 4) | ? | — | 6636 | 6636 | 0 |
| X2 | (register, 0x4020, 4) | ? | — | 167 | 6632 | 6465 |
| X3 | (stack, 0x0, 4) | ? | — | 142 | 142 | 0 |
| P2 | (VARIABLE, 0x10, 16) | ? | — | 1783 | 1784 | 1 |
| P3 | (stack, 0x10, 16) | ? | — | 4709 | 4711 | 2 |
| Y3 | (stack, 0x8, 4) | ? | — | 533 | 533 | 0 |
| PolysNeeded | (stack, 0x28, 4) | ? | — | — | — | — |
| WaterLayer | (stack, 0x20, 4) | ? | — | 199 | 866 | 667 |
| SizeInPolys | (stack, 0x38, 4) | ? | — | 329 | 579 | 250 |
| VerticesNeeded | (stack, 0x30, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X1 | typedef Int32 sdword | 3 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y1 | typedef Int32 sdword | 1 |
| Y2 | typedef Int32 sdword | 1 |
| X2 | typedef Int32 sdword | 1 |
| X3 | typedef Int32 sdword | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y3 | typedef Int32 sdword | 1 |
| PolysNeeded | typedef Int32 sdword | 1 |
| WaterLayer | typedef Int32 sdword | 1 |
| SizeInPolys | typedef Int32 sdword | 1 |
| VerticesNeeded | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_c8 | (unique, 0x10000723, 4) | 0x7bdb10 | MULTIEQUAL@0x7bdb18, MULTIEQUAL@0x7bdd40 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7bd7ac | MULTIEQUAL@0x7bd9b0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7bd9b0 | MULTIEQUAL@0x7bdb18, MULTIEQUAL@0x7bdd40 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7bdb18 | INDIRECT@0x7bdbdc, MULTIEQUAL@0x7bdb10, MULTIEQUAL@0x7bdb10, MULTIEQUAL@0x7bdb10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7bdd40 | MULTIEQUAL@0x7bd9b0 |
| local_b0 | (unique, 0x10000737, 8) | 0x7bdb10 | MULTIEQUAL@0x7bdb18, MULTIEQUAL@0x7bdd40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7bd7ac | MULTIEQUAL@0x7bd9b0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7bd9b0 | MULTIEQUAL@0x7bdb18, MULTIEQUAL@0x7bdd40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7bdb18 | INDIRECT@0x7bdbdc, MULTIEQUAL@0x7bdb10, MULTIEQUAL@0x7bdb10, MULTIEQUAL@0x7bdb10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7bdd40 | MULTIEQUAL@0x7bd9b0 |
| local_b8 | (unique, 0x1000072f, 8) | 0x7bdb10 | MULTIEQUAL@0x7bdb18, MULTIEQUAL@0x7bdd40 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7bd7ac | MULTIEQUAL@0x7bd9b0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7bd9b0 | MULTIEQUAL@0x7bdb18, MULTIEQUAL@0x7bdd40 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7bdb18 | INDIRECT@0x7bdbdc, MULTIEQUAL@0x7bdb10, MULTIEQUAL@0x7bdb10, MULTIEQUAL@0x7bdb10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x7bdd40 | MULTIEQUAL@0x7bd9b0 |
| local_c0 | (unique, 0x10000727, 8) | 0x7bdb10 | MULTIEQUAL@0x7bdb18, MULTIEQUAL@0x7bdd40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7bd7ac | MULTIEQUAL@0x7bd9b0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7bd9b0 | MULTIEQUAL@0x7bdb18, MULTIEQUAL@0x7bdd40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7bdb18 | INDIRECT@0x7bdbdc, MULTIEQUAL@0x7bdb10, MULTIEQUAL@0x7bdb10, MULTIEQUAL@0x7bdb10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7bdd40 | MULTIEQUAL@0x7bd9b0 |
| fVar37 | (register, 0x5060, 4) | 0x7bd854 | FLOAT_MULT@0x7bd868, FLOAT_MULT@0x7bd86c |
| fVar38 | (register, 0x5040, 4) | 0x7bdb68 | FLOAT_MULT@0x7bdbc4, FLOAT_MULT@0x7bdbd0 |
| local_a8 | (unique, 0x1000073f, 8) | 0x7bdb10 | MULTIEQUAL@0x7bdb18, MULTIEQUAL@0x7bdd40 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x7bd7ac | MULTIEQUAL@0x7bd9b0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x7bd9b0 | MULTIEQUAL@0x7bdb18, MULTIEQUAL@0x7bdd40 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x7bdb18 | INDIRECT@0x7bdbdc, MULTIEQUAL@0x7bdb10, MULTIEQUAL@0x7bdb10, MULTIEQUAL@0x7bdb10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x7bdd40 | MULTIEQUAL@0x7bd9b0 |
| unaff_s8 | (register, 0x5100, 4) | 0x7bd884 | FLOAT_ADD@0x7bdc98, FLOAT_ADD@0x7bdad8 |
| iVar16 | (register, 0x4010, 4) | 0x7bd9b0 | INT_SUB@0x7bd9b4, INT2FLOAT@0x7bd9c4, INT_MULT@0x7bd9e0, INT_NOTEQUAL@0x7bdb10, INT_NOT... |
| pfVar17 | (register, 0x4040, 8) | 0x7bd7f8 | LOAD@0x7bd7fc, PTRADD@0x7bd7fc, PTRADD@0x7bd814 |
| pfVar17 | (register, 0x4040, 8) | 0x7bd854 | LOAD@0x7bd854 |
| pfVar21 | (register, 0x4050, 8) | 0x7bd7f8 | LOAD@0x7bd7f8, PTRADD@0x7bd7f8, PTRADD@0x7bd808 |
| pfVar21 | (register, 0x4058, 8) | 0x7bd854 | LOAD@0x7bd85c |
| iVar19 | (unique, 0x1000071b, 4) | 0x7bdb10 | SUBPIECE@0x7bdcf8, INT_ADD@0x7bdd2c |
| iVar19 | (register, 0x4040, 4) | 0x7bdb18 | INT_SEXT@0x7bda78, INT_SEXT@0x7bda78, INT_SEXT@0x7bda78, INT_SEXT@0x7bda78, INT_SEXT@0x... |
| iVar19 | (register, 0x4040, 4) | 0x7bdd40 | MULTIEQUAL@0x7bd9b0, SUBPIECE@0x7bdd68 |
| iVar19 | (register, 0x4040, 4) | 0x7bd9b0 | MULTIEQUAL@0x7bdb18, MULTIEQUAL@0x7bdd40 |
| iVar19 | (register, 0x4048, 4) | 0x7bd7f8 | INT_SDIV@0x7bd8c0 |
| iVar8 | (unique, 0x6bf00, 4) | 0x7bd994 | INT_MULT@0x7bd9e0 |
| iVar7 | (unique, 0x6bf00, 4) | 0x7bd8c0 | INT_ADD@0x7bdd34 |
| iVar10 | (unique, 0x1000006a, 4) | 0x7bd9b0 | INT_NOTEQUAL@0x7bdd30, INT_ADD@0x7bdd8c |
| in_s3 | (register, 0x5060, 4) | 0x7bd7ac | COPY@0x7bd820 |
| iVar24 | (register, 0x40c0, 4) | 0x7bdb18 | INT2FLOAT@0x7bdb2c, INT_NOTEQUAL@0x7bdce0, INT_ADD@0x7bdd28 |
| iVar23 | (register, 0x40b8, 4) | 0x7bdb18 | INT_ADD@0x7bdb18, INT2FLOAT@0x7bda60, INT2FLOAT@0x7bdc94, INT2FLOAT@0x7bdac8, INT_ADD@0... |
| pCVar3 | (unique, 0x3b500, 8) | 0x7bd89c | PTRSUB@0x7bd8a8, PTRSUB@0x7bd8a8 |
| X1 | (unique, 0x10000056, 4) | 0x7bd7f8 | INT2FLOAT@0x7bd860, INT_ADD@0x7bdb18 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7bd7f8 | INT2FLOAT@0x7bd864, INT_SUB@0x7bd974, INT_ADD@0x7bd9f4 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x7bd884 | FLOAT_ADD@0x7bda18, FLOAT_ADD@0x7bda30 |

### SSA Def-Use Graph

Nodes: 183 | Edges: 498

## Decompiler AST

Nodes: 1901 | Edges: 1900

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bd704 | — |
| block_1 | BlockNode | B1 | 0x7bd76c | — |
| block_2 | BlockNode | B2 | 0x7bd78c | — |
| block_3 | BlockNode | B3 | 0x7bd7ac | — |
| block_4 | BlockNode | B4 | 0x7bd7e4 | — |
| block_5 | BlockNode | B5 | 0x7bd7d4 | — |
| block_6 | BlockNode | B6 | 0x7bd7f8 | — |
| block_7 | BlockNode | B7 | 0x7bd840 | — |
| block_8 | BlockNode | B8 | 0x7bd81c | — |
| block_9 | BlockNode | B9 | 0x7bd824 | — |
| block_10 | BlockNode | B10 | 0x7bd854 | — |
| block_11 | BlockNode | B11 | 0x7bd884 | — |
| block_12 | BlockNode | B12 | 0x7bd89c | — |
| block_13 | BlockNode | B13 | 0x7bd89c | — |
| block_14 | BlockNode | B14 | 0x7bd8a8 | — |
| block_15 | BlockNode | B15 | 0x7bd8c0 | — |
| block_16 | BlockNode | B16 | 0x7bd8c0 | — |
| block_17 | BlockNode | B17 | 0x7bd994 | — |
| block_18 | BlockNode | B18 | 0x7bd994 | — |
| block_19 | BlockNode | B19 | 0x7bd9b0 | — |
| block_20 | BlockNode | B20 | 0x7bd9c0 | — |
| block_21 | BlockNode | B21 | 0x7bdb18 | — |
| block_22 | BlockNode | B22 | 0x7bdb54 | — |
| block_23 | BlockNode | B23 | 0x7bdb60 | — |
| block_24 | BlockNode | B24 | 0x7bdb68 | — |
| block_25 | BlockNode | B25 | 0x7bda54 | — |
| block_26 | BlockNode | B26 | 0x7bdb70 | — |
| block_27 | BlockNode | B27 | 0x7bdb78 | — |
| block_28 | BlockNode | B28 | 0x7bdb7c | — |
| block_29 | BlockNode | B29 | 0x7bdabc | — |
| block_30 | BlockNode | B30 | 0x7bdb10 | — |
| block_31 | BlockNode | B31 | 0x7bdce0 | — |
| block_32 | BlockNode | B32 | 0x7bdce4 | — |
| block_33 | BlockNode | B33 | 0x7bdd28 | — |
| block_34 | BlockNode | B34 | 0x7bdd40 | — |
| block_35 | BlockNode | B35 | 0x7bdd44 | — |
| block_36 | BlockNode | B36 | 0x7bdd84 | — |
| block_37 | BlockNode | B37 | 0x7bdd98 | — |
| stmt_0 | StmtNode | assignment | 0x7bd704 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 8) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bd704 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bd704 | 2 |
| expr_5 | ExprNode | (register, 0x4038, 8) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bd704 | 3 |
| expr_7 | ExprNode | (register, 0x4030, 8) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bd704 | 4 |
| expr_9 | ExprNode | (stack, 0x10, 4) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bd704 | 5 |
| expr_11 | ExprNode | (stack, 0x14, 4) (stack, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bd704 | 6 |
| expr_13 | ExprNode | (stack, 0x18, 4) (stack, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bd738 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bd738 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bd744 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff40, 8) (register, 0x4030, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bd744 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff48, 8) (register, 0x4038, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bd764 | 11 |
| expr_23 | ExprNode | (ram, 0xdbe8a0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bd768 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (ram, 0xe206fc, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7bd768 | 13 |
| expr_27 | ExprNode | None (ram, 0x7bd7ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7bd76c | 14 |
| expr_29 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bd76c | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x5f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bd76c | 16 |
| expr_33 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x5f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bd76c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x5f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bd76c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bd76c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x5f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bd76c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bd76c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bd76c | 22 |
| expr_45 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0x5f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bd76c | 23 |
| expr_47 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bd76c | 24 |
| expr_49 | ExprNode | (ram, 0xdbd090, 4) (ram, 0xdbd090, 4), (const, 0x5f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bd76c | 25 |
| expr_51 | ExprNode | (ram, 0xdbd094, 4) (ram, 0xdbd094, 4), (const, 0x5f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bd76c | 26 |
| expr_53 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x5f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bd76c | 27 |
| expr_55 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x5f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bd76c | 28 |
| expr_57 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x5f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bd76c | 29 |
| expr_59 | ExprNode | (ram, 0xdbe8a0, 4) (ram, 0xdbe8a0, 4), (const, 0x5f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bd76c | 30 |
| expr_61 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x5f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bd76c | 31 |
| expr_63 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x5f, 4) | — | — |
| stmt_64 | StmtNode | call | 0x7bd784 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x100008b3, 8), (ram, 0xe2... | — | — |
| stmt_66 | StmtNode | assignment | 0x7bd784 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x69, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bd784 | 34 |
| expr_69 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x69, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bd784 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x69, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bd784 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x69, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bd784 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x69, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bd784 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x69, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bd784 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x69, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bd784 | 40 |
| expr_81 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0x69, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bd784 | 41 |
| expr_83 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bd784 | 42 |
| expr_85 | ExprNode | (ram, 0xdbd090, 4) (ram, 0xdbd090, 4), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bd784 | 43 |
| expr_87 | ExprNode | (ram, 0xdbd094, 4) (ram, 0xdbd094, 4), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bd784 | 44 |
| expr_89 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x69, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bd784 | 45 |
| expr_91 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x69, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bd784 | 46 |
| expr_93 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x69, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bd784 | 47 |
| expr_95 | ExprNode | (ram, 0xdbe8a0, 4) (ram, 0xdbe8a0, 4), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bd784 | 48 |
| expr_97 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bd784 | 49 |
| expr_99 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bd784 | 50 |
| expr_101 | ExprNode | (unique, 0x10000232, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bd784 | 51 |
| expr_103 | ExprNode | (unique, 0x100008b3, 8) (unique, 0x10000232, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bd788 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x7bd788 | 53 |
| expr_107 | ExprNode | None (ram, 0x7bd7ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x7bd7a4 | 54 |
| expr_109 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000031a, 8), (ram, 0xe2... | — | — |
| stmt_110 | StmtNode | assignment | 0x7bd7a4 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x79, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bd7a4 | 56 |
| expr_113 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x79, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bd7a4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x79, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bd7a4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x79, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bd7a4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x79, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bd7a4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x79, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bd7a4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x79, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bd7a4 | 62 |
| expr_125 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0x79, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bd7a4 | 63 |
| expr_127 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x79, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bd7a4 | 64 |
| expr_129 | ExprNode | (ram, 0xdbd090, 4) (ram, 0xdbd090, 4), (const, 0x79, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bd7a4 | 65 |
| expr_131 | ExprNode | (ram, 0xdbd094, 4) (ram, 0xdbd094, 4), (const, 0x79, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bd7a4 | 66 |
| expr_133 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x79, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bd7a4 | 67 |
| expr_135 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x79, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bd7a4 | 68 |
| expr_137 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x79, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bd7a4 | 69 |
| expr_139 | ExprNode | (ram, 0xdbe8a0, 4) (ram, 0xdbe8a0, 4), (const, 0x79, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bd7a4 | 70 |
| expr_141 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x79, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bd7a4 | 71 |
| expr_143 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x79, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bd7a4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000031a, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x7bd7a8 | 73 |
| expr_147 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bd7a8 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x7b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bd7a8 | 75 |
| expr_151 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x7b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bd7a8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x7b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bd7a8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x7b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bd7a8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x7b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bd7a8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x7b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bd7a8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x7b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bd7a8 | 81 |
| expr_163 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (const, 0x7b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bd7a8 | 82 |
| expr_165 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bd7a8 | 83 |
| expr_167 | ExprNode | (ram, 0xdbd090, 4) (ram, 0xdbd090, 4), (const, 0x7b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bd7a8 | 84 |
| expr_169 | ExprNode | (ram, 0xdbd094, 4) (ram, 0xdbd094, 4), (const, 0x7b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bd7a8 | 85 |
| expr_171 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x7b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bd7a8 | 86 |
| expr_173 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x7b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bd7a8 | 87 |
| expr_175 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x7b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bd7a8 | 88 |
| expr_177 | ExprNode | (ram, 0xdbe8a0, 4) (ram, 0xdbe8a0, 4), (const, 0x7b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bd7a8 | 89 |
| expr_179 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x7b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bd7a8 | 90 |
| expr_181 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x7b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bd7ac | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x7bd7ac | 92 |
| expr_185 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bd7ac | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x7bd7ac | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x7bd7ac | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x7bd7ac | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x7bd7ac | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x7bd7ac | 98 |
| expr_197 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bd7ac | 99 |
| expr_199 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bd7ac | 100 |
| expr_201 | ExprNode | (ram, 0xdbd090, 4) (ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xdbd090, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bd7ac | 101 |
| expr_203 | ExprNode | (ram, 0xdbd094, 4) (ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xdbd094, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bd7ac | 102 |
| expr_205 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bd7ac | 103 |
| expr_207 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bd7ac | 104 |
| expr_209 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bd7ac | 105 |
| expr_211 | ExprNode | (ram, 0xdbe8a0, 4) (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bd7b0 | 106 |
| expr_213 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bd7c4 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bd7cc | 108 |
| expr_217 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x7bd7d0 | 109 |
| expr_219 | ExprNode | None (ram, 0x7bd7e4, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bd7d4 | 110 |
| expr_221 | ExprNode | (unique, 0x100008cb, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bd7d4 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008cb, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bd7d8 | 112 |
| expr_225 | ExprNode | (unique, 0x100008d3, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bd7d8 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008d3, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bd7dc | 114 |
| expr_229 | ExprNode | (unique, 0x79a00, 4) (register, 0x4020, 4), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x7bd7e0 | 115 |
| expr_231 | ExprNode | None (ram, 0x7bd7f8, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bd7e0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000088b, 4) (register, 0x4008, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bd7e4 | 117 |
| expr_235 | ExprNode | (unique, 0x100008bb, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bd7e4 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008bb, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bd7e8 | 119 |
| expr_239 | ExprNode | (unique, 0x100008c3, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bd7e8 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008c3, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bd7ec | 121 |
| expr_243 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bd7f4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000087f, 4) (register, 0x4020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bd7f4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000088f, 4) (register, 0x4028, 4) | — | — |
| stmt_248 | StmtNode | load | 0x7bd7f8 | 124 |
| expr_249 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_250 | StmtNode | load | 0x7bd7f8 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bd7f8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bd7f8 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bd7f8 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bd7f8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000056, 4) (register, 0x4000, 4), (unique, 0x1000087f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bd7f8 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffed0, 4) (unique, 0x1000088b, 4), (unique, 0x1000088f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bd7f8 | 131 |
| expr_263 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7bd7fc | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7bd7fc | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7bd7fc | 134 |
| expr_269 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7bd800 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (stack, 0x20, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | load | 0x7bd808 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7bd808 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | load | 0x7bd814 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7bd814 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x7bd818 | 140 |
| expr_281 | ExprNode | None (ram, 0x7bd840, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bd820 | 141 |
| expr_283 | ExprNode | (unique, 0x31300, 1) (stack, 0x20, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x7bd820 | 142 |
| expr_285 | ExprNode | None (ram, 0x7bd884, 1), (unique, 0x31300, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7bd820 | 143 |
| expr_287 | ExprNode | (unique, 0x10000887, 4) (register, 0x5060, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7bd828 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (const, 0x3da3d70a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bd834 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdbd084, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7bd838 | 146 |
| expr_293 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xdbd080, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x7bd83c | 147 |
| expr_295 | ExprNode | None (ram, 0x7bd854, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7bd848 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (const, 0x3d23d70a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7bd84c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdbd08c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bd850 | 150 |
| expr_301 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xdbd088, 8) | — | — |
| stmt_302 | StmtNode | load | 0x7bd854 | 151 |
| expr_303 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7bd854 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7bd854 | 153 |
| expr_307 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7bd854 | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | load | 0x7bd85c | 155 |
| expr_311 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7bd860 | 156 |
| expr_313 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000056, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7bd864 | 157 |
| expr_315 | ExprNode | (register, 0x50e0, 4) (stack, 0xfffffffffffffed0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7bd868 | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7bd868 | 159 |
| expr_319 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7bd86c | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7bd86c | 161 |
| expr_323 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7bd870 | 162 |
| expr_325 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7bd874 | 163 |
| expr_327 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bd878 | 164 |
| expr_329 | ExprNode | (register, 0x5100, 4) (register, 0x5080, 4), (unique, 0x100008db, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bd878 | 165 |
| expr_331 | ExprNode | (unique, 0x100008db, 4) (register, 0x50a0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7bd87c | 166 |
| expr_333 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x100008df, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7bd87c | 167 |
| expr_335 | ExprNode | (unique, 0x100008df, 4) (register, 0x50c0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bd884 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffecc, 4) (unique, 0x10000887, 4), (register, 0x5060, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7bd884 | 169 |
| expr_339 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bd890 | 170 |
| expr_341 | ExprNode | (unique, 0x100001f2, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bd890 | 171 |
| expr_343 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7bd890 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003aa, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7bd894 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7bd898 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x7bd89c | 175 |
| expr_351 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7bd89c | 176 |
| expr_353 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000086f, 8), (unique, 0x10000877, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7bd89c | 177 |
| expr_355 | ExprNode | (unique, 0x1000086f, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7bd89c | 178 |
| expr_357 | ExprNode | (unique, 0x10000877, 8) (unique, 0x100008e3, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bd89c | 179 |
| expr_359 | ExprNode | (unique, 0x100008e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7bd8a4 | 180 |
| expr_361 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (stack, 0x38, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x7bd8a4 | 181 |
| expr_363 | ExprNode | None (ram, 0x7bdd98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_364 | StmtNode | load | 0x7bd8a8 | 182 |
| expr_365 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x100007f3, 8) | — | — |
| stmt_366 | StmtNode | load | 0x7bd8a8 | 183 |
| expr_367 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7bd8a8 | 184 |
| expr_369 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7bd8a8 | 185 |
| expr_371 | ExprNode | (unique, 0x100005de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bd8a8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000763, 8) (unique, 0x100005d6, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7bd8a8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000076b, 8) (unique, 0x100005de, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bd8a8 | 188 |
| expr_377 | ExprNode | (unique, 0x100007f3, 8) (unique, 0x10000763, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bd8a8 | 189 |
| expr_379 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000076b, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7bd8c0 | 190 |
| expr_381 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bd8c0 | 191 |
| expr_383 | ExprNode | (unique, 0x6c000, 1) (stack, 0x38, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x7bd8c0 | 192 |
| expr_385 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bd8c0 | 193 |
| expr_387 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4048, 4), (stack, 0x38, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bd8c0 | 194 |
| expr_389 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7bd910 | 195 |
| expr_391 | ExprNode | (register, 0x50c0, 4) (stack, 0x38, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bd920 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bd924 | 197 |
| expr_395 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (register, 0x50c0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7bd92c | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bd934 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bd944 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bd94c | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (stack, 0x10, 4), (register, 0x5160, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7bd950 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5160, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bd958 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (stack, 0x14, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bd95c | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bd960 | 205 |
| expr_411 | ExprNode | (register, 0x5180, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bd964 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (stack, 0x18, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7bd96c | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bd970 | 208 |
| expr_417 | ExprNode | (unique, 0x22f00, 4) (stack, 0x38, 4), (const, 0x1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bd974 | 209 |
| expr_419 | ExprNode | (unique, 0x79a00, 4) (stack, 0x8, 4), (stack, 0xfffffffffffffed0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7bd97c | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7bd980 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bd984 | 212 |
| expr_425 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7bd994 | 213 |
| expr_427 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bd994 | 214 |
| expr_429 | ExprNode | (unique, 0x6c000, 1) (stack, 0x38, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x7bd994 | 215 |
| expr_431 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7bd994 | 216 |
| expr_433 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x79a00, 4), (stack, 0x38, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bd994 | 217 |
| expr_435 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bd99c | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7bd9ac | 219 |
| expr_439 | ExprNode | (unique, 0x10000883, 4) (unique, 0x22f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7bd9b0 | 220 |
| expr_441 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7bd9b0 | 221 |
| expr_443 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x10000883, 4), (unique, 0x78c00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7bd9b0 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7bd9b0 | 223 |
| expr_447 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7bd9b0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x7bd9b0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x7bd9b0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x7bd9b0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x7bd9b0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x7bd9b0 | 229 |
| expr_459 | ExprNode | (ram, 0x98df70, 4) (ram, 0x98df70, 4), (ram, 0x98df70, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7bd9b0 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bd704 | (register, 0x4018, 8) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x4018, 8) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 1 | 0x7bd704 | (register, 0x4010, 8) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x4010, 8) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 2 | 0x7bd704 | (register, 0x4038, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4038, 8) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 3 | 0x7bd704 | (register, 0x4030, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4030, 8) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 4 | 0x7bd704 | (stack, 0x10, 4) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (stack, 0x10, 4) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 5 | 0x7bd704 | (stack, 0x14, 4) = subpiece((stack, 0x10, 16), (const, 0x4, 4)) | (stack, 0x14, 4) | (stack, 0x10, 16), (const, 0x4, 4) | inferred |
| 6 | 0x7bd704 | (stack, 0x18, 4) = subpiece((stack, 0x10, 16), (const, 0x8, 4)) | (stack, 0x18, 4) | (stack, 0x10, 16), (const, 0x8, 4) | inferred |
| 7 | 0x7bd738 | (stack, 0xffffffffffffff50, 8) = copy((register, 0x4010, 8)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4010, 8) | inferred |
| 8 | 0x7bd738 | (stack, 0xffffffffffffff58, 8) = copy((register, 0x4018, 8)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4018, 8) | inferred |
| 9 | 0x7bd744 | (stack, 0xffffffffffffff40, 8) = copy((register, 0x4030, 8)) | (stack, 0xffffffffffffff40, 8) | (register, 0x4030, 8) | inferred |
| 10 | 0x7bd744 | (stack, 0xffffffffffffff48, 8) = copy((register, 0x4038, 8)) | (stack, 0xffffffffffffff48, 8) | (register, 0x4038, 8) | inferred |
| 11 | 0x7bd764 | (ram, 0xdbe8a0, 4) = copy((const, 0x0, 4)) | (ram, 0xdbe8a0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x7bd768 | (unique, 0x31500, 1) = int_notequal((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7bd768 | if ((unique, 0x31500, 1)) goto (ram, 0x7bd7ac, 1) |  | (ram, 0x7bd7ac, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x7bd76c | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 15 | 0x7bd76c | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x5f, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x5f, 4) | inferred |
| 16 | 0x7bd76c | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x5f, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x5f, 4) | inferred |
| 17 | 0x7bd76c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x5f, 4) | inferred |
| 18 | 0x7bd76c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5f, 4) | inferred |
| 19 | 0x7bd76c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x5f, 4) | inferred |
| 20 | 0x7bd76c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5f, 4) | inferred |
| 21 | 0x7bd76c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5f, 4) | inferred |
| 22 | 0x7bd76c | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x5f, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x5f, 4) | inferred |
| 23 | 0x7bd76c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5f, 4) | inferred |
| 24 | 0x7bd76c | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x5f, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x5f, 4) | inferred |
| 25 | 0x7bd76c | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x5f, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x5f, 4) | inferred |
| 26 | 0x7bd76c | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x5f, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x5f, 4) | inferred |
| 27 | 0x7bd76c | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x5f, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x5f, 4) | inferred |
| 28 | 0x7bd76c | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x5f, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x5f, 4) | inferred |
| 29 | 0x7bd76c | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x5f, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x5f, 4) | inferred |
| 30 | 0x7bd76c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x5f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x5f, 4) | inferred |
| 31 | 0x7bd76c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x5f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x5f, 4) | inferred |
| 32 | 0x7bd784 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x100008b3, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x100008b3, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 33 | 0x7bd784 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x69, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x69, 4) | inferred |
| 34 | 0x7bd784 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x69, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x69, 4) | inferred |
| 35 | 0x7bd784 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x69, 4) | inferred |
| 36 | 0x7bd784 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x69, 4) | inferred |
| 37 | 0x7bd784 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x69, 4) | inferred |
| 38 | 0x7bd784 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x69, 4) | inferred |
| 39 | 0x7bd784 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x69, 4) | inferred |
| 40 | 0x7bd784 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x69, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x69, 4) | inferred |
| 41 | 0x7bd784 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x69, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x69, 4) | inferred |
| 42 | 0x7bd784 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x69, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x69, 4) | inferred |
| 43 | 0x7bd784 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x69, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x69, 4) | inferred |
| 44 | 0x7bd784 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x69, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x69, 4) | inferred |
| 45 | 0x7bd784 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x69, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x69, 4) | inferred |
| 46 | 0x7bd784 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x69, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x69, 4) | inferred |
| 47 | 0x7bd784 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x69, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x69, 4) | inferred |
| 48 | 0x7bd784 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x69, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x69, 4) | inferred |
| 49 | 0x7bd784 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x69, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x69, 4) | inferred |
| 50 | 0x7bd784 | (unique, 0x10000232, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000232, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 51 | 0x7bd784 | (unique, 0x100008b3, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 4)) | (unique, 0x100008b3, 8) | (unique, 0x10000232, 8), (const, 0x0, 4) | inferred |
| 52 | 0x7bd788 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7bd788 | if ((unique, 0x31600, 1)) goto (ram, 0x7bd7ac, 1) |  | (ram, 0x7bd7ac, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x7bd7a4 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x1000031a, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000031a, 8), (ram,... | inferred |
| 55 | 0x7bd7a4 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x79, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x79, 4) | inferred |
| 56 | 0x7bd7a4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x79, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x79, 4) | inferred |
| 57 | 0x7bd7a4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x79, 4) | inferred |
| 58 | 0x7bd7a4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x79, 4) | inferred |
| 59 | 0x7bd7a4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x79, 4) | inferred |
| 60 | 0x7bd7a4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x79, 4) | inferred |
| 61 | 0x7bd7a4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x79, 4) | inferred |
| 62 | 0x7bd7a4 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x79, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x79, 4) | inferred |
| 63 | 0x7bd7a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x79, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x79, 4) | inferred |
| 64 | 0x7bd7a4 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x79, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x79, 4) | inferred |
| 65 | 0x7bd7a4 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x79, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x79, 4) | inferred |
| 66 | 0x7bd7a4 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x79, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x79, 4) | inferred |
| 67 | 0x7bd7a4 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x79, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x79, 4) | inferred |
| 68 | 0x7bd7a4 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x79, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x79, 4) | inferred |
| 69 | 0x7bd7a4 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x79, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x79, 4) | inferred |
| 70 | 0x7bd7a4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x79, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x79, 4) | inferred |
| 71 | 0x7bd7a4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x79, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x79, 4) | inferred |
| 72 | 0x7bd7a4 | (unique, 0x1000031a, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000031a, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 73 | 0x7bd7a8 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 74 | 0x7bd7a8 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x7b, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x7b, 4) | inferred |
| 75 | 0x7bd7a8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x7b, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x7b, 4) | inferred |
| 76 | 0x7bd7a8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7b, 4) | inferred |
| 77 | 0x7bd7a8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x7b, 4) | inferred |
| 78 | 0x7bd7a8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x7b, 4) | inferred |
| 79 | 0x7bd7a8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7b, 4) | inferred |
| 80 | 0x7bd7a8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x7b, 4) | inferred |
| 81 | 0x7bd7a8 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x7b, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x7b, 4) | inferred |
| 82 | 0x7bd7a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7b, 4) | inferred |
| 83 | 0x7bd7a8 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x7b, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x7b, 4) | inferred |
| 84 | 0x7bd7a8 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x7b, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x7b, 4) | inferred |
| 85 | 0x7bd7a8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x7b, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x7b, 4) | inferred |
| 86 | 0x7bd7a8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x7b, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x7b, 4) | inferred |
| 87 | 0x7bd7a8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x7b, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x7b, 4) | inferred |
| 88 | 0x7bd7a8 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x7b, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x7b, 4) | inferred |
| 89 | 0x7bd7a8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x7b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x7b, 4) | inferred |
| 90 | 0x7bd7a8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x7b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x7b, 4) | inferred |
| 91 | 0x7bd7ac | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x7bd7ac | (ram, 0x98dfbc, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | inferred |
| 93 | 0x7bd7ac | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 94 | 0x7bd7ac | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 95 | 0x7bd7ac | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 96 | 0x7bd7ac | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 97 | 0x7bd7ac | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 98 | 0x7bd7ac | (ram, 0x98df70, 4) = phi((ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4) | inferred |
| 99 | 0x7bd7ac | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 100 | 0x7bd7ac | (ram, 0xdbd090, 4) = phi((ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xdbd090, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xdbd090, 4) | inferred |
| 101 | 0x7bd7ac | (ram, 0xdbd094, 4) = phi((ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xdbd094, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xdbd094, 4) | inferred |
| 102 | 0x7bd7ac | (ram, 0xdbd098, 1) = phi((ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | inferred |
| 103 | 0x7bd7ac | (ram, 0xdbd099, 1) = phi((ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | inferred |
| 104 | 0x7bd7ac | (ram, 0xdbd09a, 1) = phi((ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | inferred |
| 105 | 0x7bd7ac | (ram, 0xdbe8a0, 4) = phi((ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4) | inferred |
| 106 | 0x7bd7b0 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x7bd7c4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (stack, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0x0, 4) | inferred |
| 108 | 0x7bd7cc | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x7bd7d0 | if ((register, 0x108, 1)) goto (ram, 0x7bd7e4, 1) |  | (ram, 0x7bd7e4, 1), (register, 0x108, 1) | inferred |
| 110 | 0x7bd7d4 | (unique, 0x100008cb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100008cb, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 111 | 0x7bd7d4 | (unique, 0x23700, 8) = cast((unique, 0x100008cb, 8)) | (unique, 0x23700, 8) | (unique, 0x100008cb, 8) | inferred |
| 112 | 0x7bd7d8 | (unique, 0x100008d3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100008d3, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 113 | 0x7bd7d8 | (unique, 0x23700, 8) = cast((unique, 0x100008d3, 8)) | (unique, 0x23700, 8) | (unique, 0x100008d3, 8) | inferred |
| 114 | 0x7bd7dc | (unique, 0x79a00, 4) = (register, 0x4020, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4020, 4), (register, 0x4000, 4) | exact |
| 115 | 0x7bd7e0 | branch((ram, 0x7bd7f8, 1)) |  | (ram, 0x7bd7f8, 1) | inferred |
| 116 | 0x7bd7e0 | (unique, 0x1000088b, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000088b, 4) | (register, 0x4008, 4) | inferred |
| 117 | 0x7bd7e4 | (unique, 0x100008bb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100008bb, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 118 | 0x7bd7e4 | (unique, 0x23700, 8) = cast((unique, 0x100008bb, 8)) | (unique, 0x23700, 8) | (unique, 0x100008bb, 8) | inferred |
| 119 | 0x7bd7e8 | (unique, 0x100008c3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100008c3, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 120 | 0x7bd7e8 | (unique, 0x23700, 8) = cast((unique, 0x100008c3, 8)) | (unique, 0x23700, 8) | (unique, 0x100008c3, 8) | inferred |
| 121 | 0x7bd7ec | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4020, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4020, 4) | exact |
| 122 | 0x7bd7f4 | (unique, 0x1000087f, 4) = copy((register, 0x4020, 4)) | (unique, 0x1000087f, 4) | (register, 0x4020, 4) | inferred |
| 123 | 0x7bd7f4 | (unique, 0x1000088f, 4) = copy((register, 0x4028, 4)) | (unique, 0x1000088f, 4) | (register, 0x4028, 4) | inferred |
| 124 | 0x7bd7f8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 125 | 0x7bd7f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 126 | 0x7bd7f8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x7bd7f8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x7bd7f8 | (register, 0x4048, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (register, 0x4048, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 129 | 0x7bd7f8 | (unique, 0x10000056, 4) = phi((register, 0x4000, 4), (unique, 0x1000087f, 4)) | (unique, 0x10000056, 4) | (register, 0x4000, 4), (unique, 0x1000087f, 4) | inferred |
| 130 | 0x7bd7f8 | (stack, 0xfffffffffffffed0, 4) = phi((unique, 0x1000088b, 4), (unique, 0x1000088f, 4)) | (stack, 0xfffffffffffffed0, 4) | (unique, 0x1000088b, 4), (unique, 0x1000088f, 4) | inferred |
| 131 | 0x7bd7f8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 132 | 0x7bd7fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 133 | 0x7bd7fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x7bd7fc | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 135 | 0x7bd800 | (register, 0x108, 1) = int_equal((stack, 0x20, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0x20, 4), (const, 0x1, 4) | inferred |
| 136 | 0x7bd808 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x7bd808 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 138 | 0x7bd814 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x7bd814 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 140 | 0x7bd818 | if ((register, 0x108, 1)) goto (ram, 0x7bd840, 1) |  | (ram, 0x7bd840, 1), (register, 0x108, 1) | inferred |
| 141 | 0x7bd820 | (unique, 0x31300, 1) = int_notequal((stack, 0x20, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (stack, 0x20, 4), (const, 0x0, 4) | inferred |
| 142 | 0x7bd820 | if ((unique, 0x31300, 1)) goto (ram, 0x7bd884, 1) |  | (ram, 0x7bd884, 1), (unique, 0x31300, 1) | inferred |
| 143 | 0x7bd820 | (unique, 0x10000887, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000887, 4) | (register, 0x5060, 4) | inferred |
| 144 | 0x7bd828 | (register, 0x5060, 4) = copy((const, 0x3da3d70a, 4)) | (register, 0x5060, 4) | (const, 0x3da3d70a, 4) | inferred |
| 145 | 0x7bd834 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd084, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdbd084, 8) | inferred |
| 146 | 0x7bd838 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd080, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xdbd080, 8) | inferred |
| 147 | 0x7bd83c | branch((ram, 0x7bd854, 1)) |  | (ram, 0x7bd854, 1) | inferred |
| 148 | 0x7bd848 | (register, 0x5060, 4) = copy((const, 0x3d23d70a, 4)) | (register, 0x5060, 4) | (const, 0x3d23d70a, 4) | inferred |
| 149 | 0x7bd84c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd08c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdbd08c, 8) | inferred |
| 150 | 0x7bd850 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd088, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xdbd088, 8) | inferred |
| 151 | 0x7bd854 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 152 | 0x7bd854 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 153 | 0x7bd854 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 154 | 0x7bd854 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 155 | 0x7bd85c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 156 | 0x7bd860 | (register, 0x50c0, 4) = int2float((unique, 0x10000056, 4)) | (register, 0x50c0, 4) | (unique, 0x10000056, 4) | inferred |
| 157 | 0x7bd864 | (register, 0x50e0, 4) = int2float((stack, 0xfffffffffffffed0, 4)) | (register, 0x50e0, 4) | (stack, 0xfffffffffffffed0, 4) | inferred |
| 158 | 0x7bd868 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 159 | 0x7bd868 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 160 | 0x7bd86c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 161 | 0x7bd86c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x7bd870 | (register, 0x50a0, 4) = trunc((register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4) | inferred |
| 163 | 0x7bd874 | (register, 0x50c0, 4) = trunc((register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4) | inferred |
| 164 | 0x7bd878 | (register, 0x5100, 4) = float_sub((register, 0x5080, 4), (unique, 0x100008db, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (unique, 0x100008db, 4) | inferred |
| 165 | 0x7bd878 | (unique, 0x100008db, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100008db, 4) | (register, 0x50a0, 4) | inferred |
| 166 | 0x7bd87c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x100008df, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x100008df, 4) | inferred |
| 167 | 0x7bd87c | (unique, 0x100008df, 4) = cast((register, 0x50c0, 4)) | (unique, 0x100008df, 4) | (register, 0x50c0, 4) | inferred |
| 168 | 0x7bd884 | (stack, 0xfffffffffffffecc, 4) = phi((unique, 0x10000887, 4), (register, 0x5060, 4)) | (stack, 0xfffffffffffffecc, 4) | (unique, 0x10000887, 4), (register, 0x5060, 4) | inferred |
| 169 | 0x7bd884 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 170 | 0x7bd890 | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 171 | 0x7bd890 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7bd890 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003aa, 8), (const, 0x8, 8) | inferred |
| 173 | 0x7bd894 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 174 | 0x7bd898 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7bd89c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 176 | 0x7bd89c | (unique, 0x3b500, 8) = phi((unique, 0x1000086f, 8), (unique, 0x10000877, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000086f, 8), (unique, 0x10000877, 8) | inferred |
| 177 | 0x7bd89c | (unique, 0x1000086f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000086f, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x7bd89c | (unique, 0x10000877, 8) = copy((unique, 0x100008e3, 8)) | (unique, 0x10000877, 8) | (unique, 0x100008e3, 8) | inferred |
| 179 | 0x7bd89c | (unique, 0x100008e3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008e3, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x7bd8a4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (stack, 0x38, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (stack, 0x38, 4) | inferred |
| 181 | 0x7bd8a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7bdd98, 1) |  | (ram, 0x7bdd98, 1), (unique, 0x30c00, 1) | inferred |
| 182 | 0x7bd8a8 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x100007f3, 8) | exact |
| 183 | 0x7bd8a8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 184 | 0x7bd8a8 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7bd8a8 | (unique, 0x100005de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7bd8a8 | (unique, 0x10000763, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7bd8a8 | (unique, 0x1000076b, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (unique, 0x100005de, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7bd8a8 | (unique, 0x100007f3, 8) = ptrsub((unique, 0x10000763, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (unique, 0x10000763, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7bd8a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000076b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000076b, 8), (const, 0x4, 8) | inferred |
| 190 | 0x7bd8c0 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 191 | 0x7bd8c0 | (unique, 0x6c000, 1) = int_notequal((stack, 0x38, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (stack, 0x38, 4), (const, 0x0, 4) | inferred |
| 192 | 0x7bd8c0 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 193 | 0x7bd8c0 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4048, 4), (stack, 0x38, 4)) | (unique, 0x6bf00, 4) | (register, 0x4048, 4), (stack, 0x38, 4) | inferred |
| 194 | 0x7bd8c0 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 195 | 0x7bd910 | (register, 0x50c0, 4) = int2float((stack, 0x38, 4)) | (register, 0x50c0, 4) | (stack, 0x38, 4) | inferred |
| 196 | 0x7bd920 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x7bd924 | (register, 0x50c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 198 | 0x7bd92c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x7bd934 | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x7bd944 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 201 | 0x7bd94c | (register, 0x5000, 4) = float_sub((stack, 0x10, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (stack, 0x10, 4), (register, 0x5160, 4) | inferred |
| 202 | 0x7bd950 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 203 | 0x7bd958 | (register, 0x5020, 4) = float_sub((stack, 0x14, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0x14, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x7bd95c | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x7bd960 | (register, 0x5180, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5180, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 206 | 0x7bd964 | (register, 0x5040, 4) = float_sub((stack, 0x18, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (stack, 0x18, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x7bd96c | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x7bd970 | (unique, 0x22f00, 4) = (stack, 0x38, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0x38, 4), (const, 0x1, 4) | exact |
| 209 | 0x7bd974 | (unique, 0x79a00, 4) = (stack, 0x8, 4) - (stack, 0xfffffffffffffed0, 4) | (unique, 0x79a00, 4) | (stack, 0x8, 4), (stack, 0xfffffffffffffed0, 4) | exact |
| 210 | 0x7bd97c | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 211 | 0x7bd980 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x7bd984 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x7bd994 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x7bd994 | (unique, 0x6c000, 1) = int_notequal((stack, 0x38, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (stack, 0x38, 4), (const, 0x0, 4) | inferred |
| 215 | 0x7bd994 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 216 | 0x7bd994 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x79a00, 4), (stack, 0x38, 4)) | (unique, 0x6bf00, 4) | (unique, 0x79a00, 4), (stack, 0x38, 4) | inferred |
| 217 | 0x7bd994 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 218 | 0x7bd99c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 219 | 0x7bd9ac | (unique, 0x10000883, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000883, 4) | (unique, 0x22f00, 4) | inferred |
| 220 | 0x7bd9b0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 221 | 0x7bd9b0 | (unique, 0x1000006a, 4) = phi((unique, 0x10000883, 4), (unique, 0x78c00, 4)) | (unique, 0x1000006a, 4) | (unique, 0x10000883, 4), (unique, 0x78c00, 4) | inferred |
| 222 | 0x7bd9b0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 223 | 0x7bd9b0 | (ram, 0x98dfbc, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | inferred |
| 224 | 0x7bd9b0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 225 | 0x7bd9b0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 226 | 0x7bd9b0 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 227 | 0x7bd9b0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 228 | 0x7bd9b0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 229 | 0x7bd9b0 | (ram, 0x98df70, 4) = phi((ram, 0x98df70, 4), (ram, 0x98df70, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (ram, 0x98df70, 4) | inferred |
| 230 | 0x7bd9b0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 231 | 0x7bd9b0 | (ram, 0xdbd090, 4) = phi((ram, 0xdbd090, 4), (ram, 0xdbd090, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (ram, 0xdbd090, 4) | inferred |
| 232 | 0x7bd9b0 | (ram, 0xdbd094, 4) = phi((ram, 0xdbd094, 4), (ram, 0xdbd094, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (ram, 0xdbd094, 4) | inferred |
| 233 | 0x7bd9b0 | (ram, 0xdbd098, 1) = phi((ram, 0xdbd098, 1), (ram, 0xdbd098, 1)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | inferred |
| 234 | 0x7bd9b0 | (ram, 0xdbd099, 1) = phi((ram, 0xdbd099, 1), (ram, 0xdbd099, 1)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | inferred |
| 235 | 0x7bd9b0 | (ram, 0xdbd09a, 1) = phi((ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | inferred |
| 236 | 0x7bd9b0 | (ram, 0xdbe8a0, 4) = phi((ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4) | inferred |
| 237 | 0x7bd9b0 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 238 | 0x7bd9b0 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 239 | 0x7bd9b4 | (unique, 0x79a00, 4) = (stack, 0x38, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (stack, 0x38, 4), (register, 0x4010, 4) | exact |
| 240 | 0x7bd9bc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x79a00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x79a00, 4) | inferred |
| 241 | 0x7bd9bc | if ((unique, 0x30c00, 1)) goto (ram, 0x7bdd40, 1) |  | (ram, 0x7bdd40, 1), (unique, 0x30c00, 1) | inferred |
| 242 | 0x7bd9bc | (unique, 0x100001ee, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x100001ee, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 243 | 0x7bd9bc | (unique, 0x10000893, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x10000893, 4) | (ram, 0xe206fc, 4) | inferred |
| 244 | 0x7bd9c4 | (register, 0x5000, 4) = int2float((register, 0x4010, 4)) | (register, 0x5000, 4) | (register, 0x4010, 4) | inferred |
| 245 | 0x7bd9d0 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 246 | 0x7bd9d8 | (unique, 0x10000172, 2) = (const, 0xfffe, 2) - (unique, 0x100001ee, 2) | (unique, 0x10000172, 2) | (const, 0xfffe, 2), (unique, 0x100001ee, 2) | exact |
| 247 | 0x7bd9e0 | (unique, 0x55e00, 4) = int_mult((register, 0x4010, 4), (unique, 0x6bf00, 4)) | (unique, 0x55e00, 4) | (register, 0x4010, 4), (unique, 0x6bf00, 4) | inferred |
| 248 | 0x7bd9e4 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x7bd9f0 | (register, 0x5020, 4) = int2float((unique, 0x55e00, 4)) | (register, 0x5020, 4) | (unique, 0x55e00, 4) | inferred |
| 250 | 0x7bd9f4 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (stack, 0xfffffffffffffed0, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (stack, 0xfffffffffffffed0, 4) | exact |
| 251 | 0x7bd9f8 | (register, 0x50e0, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x50e0, 4) | (unique, 0x23d00, 4) | inferred |
| 252 | 0x7bd9fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 253 | 0x7bda0c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 254 | 0x7bda10 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 255 | 0x7bda14 | (unique, 0x1000016e, 2) = (unique, 0x100001ee, 2) + (const, 0x3, 2) | (unique, 0x1000016e, 2) | (unique, 0x100001ee, 2), (const, 0x3, 2) | exact |
| 256 | 0x7bda18 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3da3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3da3d70a, 4) | inferred |
| 257 | 0x7bda18 | (register, 0x5040, 4) = float_add((stack, 0xfffffffffffffecc, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xfffffffffffffecc, 4), (unique, 0x176400, 4) | inferred |
| 258 | 0x7bda30 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3d23d70a, 4) | inferred |
| 259 | 0x7bda30 | (register, 0x5000, 4) = float_add((stack, 0xfffffffffffffecc, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffecc, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x7bda3c | (register, 0x5000, 4) = float_sub((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 261 | 0x7bda40 | (register, 0x51e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x7bda48 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 263 | 0x7bda50 | branch((ram, 0x7bdb18, 1)) |  | (ram, 0x7bdb18, 1) | inferred |
| 264 | 0x7bda50 | (unique, 0x1000089b, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x1000089b, 4) | (ram, 0xe206fc, 4) | inferred |
| 265 | 0x7bda60 | (register, 0x5000, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5000, 4) | (register, 0x40b8, 4) | inferred |
| 266 | 0x7bda78 | (unique, 0x1000023a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000023a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 267 | 0x7bda78 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7bda78 | (register, 0x4048, 8) = ptradd((unique, 0x100003ca, 8), (unique, 0x1000081b, 8), (const, 0x24, 8)) | (register, 0x4048, 8) | (unique, 0x100003ca, 8), (unique, 0x1000081b, 8), (const, 0x24, 8) | inferred |
| 269 | 0x7bda78 | (unique, 0x1000081b, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1000081b, 8) | (register, 0x4040, 4) | inferred |
| 270 | 0x7bda78 | (unique, 0x10000823, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000823, 8) | (register, 0x4040, 4) | inferred |
| 271 | 0x7bda78 | (unique, 0x1000082b, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1000082b, 8) | (register, 0x4040, 4) | inferred |
| 272 | 0x7bda78 | (unique, 0x10000833, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000833, 8) | (register, 0x4040, 4) | inferred |
| 273 | 0x7bda78 | (unique, 0x1000083b, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1000083b, 8) | (register, 0x4040, 4) | inferred |
| 274 | 0x7bda78 | (unique, 0x10000843, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000843, 8) | (register, 0x4040, 4) | inferred |
| 275 | 0x7bda80 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 276 | 0x7bda84 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 277 | 0x7bda88 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 278 | 0x7bda88 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x686, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x686, 4) | inferred |
| 279 | 0x7bda88 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x686, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x686, 4) | inferred |
| 280 | 0x7bda88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x686, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x686, 4) | inferred |
| 281 | 0x7bda88 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x686, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x686, 4) | inferred |
| 282 | 0x7bda88 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x686, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x686, 4) | inferred |
| 283 | 0x7bda88 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x686, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x686, 4) | inferred |
| 284 | 0x7bda88 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x686, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x686, 4) | inferred |
| 285 | 0x7bda88 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x686, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x686, 4) | inferred |
| 286 | 0x7bda88 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x686, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x686, 4) | inferred |
| 287 | 0x7bda88 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x686, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x686, 4) | inferred |
| 288 | 0x7bda88 | (unique, 0x1000026a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000026a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 289 | 0x7bda88 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7bda88 | (unique, 0x100005f6, 8) = ptradd((unique, 0x100004b2, 8), (unique, 0x10000823, 8), (const, 0x24, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100004b2, 8), (unique, 0x10000823, 8), (const, 0x24, 8) | inferred |
| 291 | 0x7bda88 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7bda88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fe, 8), (const, 0x8, 8) | inferred |
| 293 | 0x7bda94 | (unique, 0x28700, 4) = int_or((unique, 0x100000fe, 4), (unique, 0x1000007e, 4)) | (unique, 0x28700, 4) | (unique, 0x100000fe, 4), (unique, 0x1000007e, 4) | inferred |
| 294 | 0x7bda94 | (unique, 0x1000007e, 4) = int_left((unique, 0x10000122, 4), (const, 0x8, 4)) | (unique, 0x1000007e, 4) | (unique, 0x10000122, 4), (const, 0x8, 4) | inferred |
| 295 | 0x7bda94 | (unique, 0x100000fe, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x100000fe, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 296 | 0x7bda94 | (unique, 0x10000122, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x10000122, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 297 | 0x7bda98 | (unique, 0x28700, 4) = int_or((unique, 0x28700, 4), (unique, 0x1000008a, 4)) | (unique, 0x28700, 4) | (unique, 0x28700, 4), (unique, 0x1000008a, 4) | inferred |
| 298 | 0x7bda98 | (unique, 0x28800, 4) = int_or((unique, 0x10000192, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x10000192, 4), (unique, 0x28700, 4) | inferred |
| 299 | 0x7bda98 | (unique, 0x1000008a, 4) = int_left((unique, 0x1000012a, 4), (const, 0x10, 4)) | (unique, 0x1000008a, 4) | (unique, 0x1000012a, 4), (const, 0x10, 4) | inferred |
| 300 | 0x7bda98 | (unique, 0x1000012a, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x1000012a, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 301 | 0x7bda98 | (unique, 0x10000192, 4) = int_and((register, 0x4050, 4), (const, 0xff000000, 4)) | (unique, 0x10000192, 4) | (register, 0x4050, 4), (const, 0xff000000, 4) | inferred |
| 302 | 0x7bda9c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 303 | 0x7bda9c | (register, 0x5000, 4) = float_add((unique, 0x10000867, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x10000867, 4), (unique, 0x176400, 4) | inferred |
| 304 | 0x7bdaa0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x1000086b, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x1000086b, 4) | inferred |
| 305 | 0x7bdaa4 | (unique, 0x59b00, 4) = int_or((unique, 0x28800, 4), (const, 0xff000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x28800, 4), (const, 0xff000000, 4) | inferred |
| 306 | 0x7bdaa8 | *((unique, 0x10000783, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000783, 8), (register, 0x51a0, 4) | exact |
| 307 | 0x7bdaa8 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 308 | 0x7bdaa8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x6ba, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x6ba, 4) | inferred |
| 309 | 0x7bdaa8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x6bc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x6bc, 4) | inferred |
| 310 | 0x7bdaa8 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x6ba, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x6ba, 4) | inferred |
| 311 | 0x7bdaa8 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x6bc, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x6bc, 4) | inferred |
| 312 | 0x7bdaa8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6ba, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6ba, 4) | inferred |
| 313 | 0x7bdaa8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6bc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6bc, 4) | inferred |
| 314 | 0x7bdaa8 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x6ba, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x6ba, 4) | inferred |
| 315 | 0x7bdaa8 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x6bc, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x6bc, 4) | inferred |
| 316 | 0x7bdaa8 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x6ba, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x6ba, 4) | inferred |
| 317 | 0x7bdaa8 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x6bc, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x6bc, 4) | inferred |
| 318 | 0x7bdaa8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x6ba, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x6ba, 4) | inferred |
| 319 | 0x7bdaa8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x6bc, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x6bc, 4) | inferred |
| 320 | 0x7bdaa8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x6ba, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x6ba, 4) | inferred |
| 321 | 0x7bdaa8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x6bc, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x6bc, 4) | inferred |
| 322 | 0x7bdaa8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x6ba, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x6ba, 4) | inferred |
| 323 | 0x7bdaa8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x6bc, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x6bc, 4) | inferred |
| 324 | 0x7bdaa8 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x6ba, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x6ba, 4) | inferred |
| 325 | 0x7bdaa8 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x6bc, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x6bc, 4) | inferred |
| 326 | 0x7bdaa8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x6ba, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x6ba, 4) | inferred |
| 327 | 0x7bdaa8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x6bc, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x6bc, 4) | inferred |
| 328 | 0x7bdaa8 | (unique, 0x1000024a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000024a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 329 | 0x7bdaa8 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 330 | 0x7bdaa8 | (unique, 0x1000060e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7bdaa8 | (unique, 0x10000616, 8) = ptradd((unique, 0x100004c2, 8), (unique, 0x1000082b, 8), (const, 0x24, 8)) | (unique, 0x10000616, 8) | (unique, 0x100004c2, 8), (unique, 0x1000082b, 8), (const, 0x24, 8) | inferred |
| 332 | 0x7bdaa8 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7bdaa8 | (unique, 0x10000783, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7bdaa8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000061e, 8), (const, 0x4, 8) | inferred |
| 335 | 0x7bdaac | *((unique, 0x10000793, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000793, 8), (register, 0x5000, 4) | exact |
| 336 | 0x7bdaac | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 337 | 0x7bdaac | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x6be, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x6be, 4) | inferred |
| 338 | 0x7bdaac | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x6c0, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x6c0, 4) | inferred |
| 339 | 0x7bdaac | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x6be, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x6be, 4) | inferred |
| 340 | 0x7bdaac | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x6c0, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x6c0, 4) | inferred |
| 341 | 0x7bdaac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6be, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6be, 4) | inferred |
| 342 | 0x7bdaac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6c0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6c0, 4) | inferred |
| 343 | 0x7bdaac | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x6be, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x6be, 4) | inferred |
| 344 | 0x7bdaac | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x6c0, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x6c0, 4) | inferred |
| 345 | 0x7bdaac | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x6be, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x6be, 4) | inferred |
| 346 | 0x7bdaac | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x6c0, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x6c0, 4) | inferred |
| 347 | 0x7bdaac | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x6be, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x6be, 4) | inferred |
| 348 | 0x7bdaac | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x6c0, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x6c0, 4) | inferred |
| 349 | 0x7bdaac | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x6be, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x6be, 4) | inferred |
| 350 | 0x7bdaac | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x6c0, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x6c0, 4) | inferred |
| 351 | 0x7bdaac | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x6be, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x6be, 4) | inferred |
| 352 | 0x7bdaac | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x6c0, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x6c0, 4) | inferred |
| 353 | 0x7bdaac | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x6be, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x6be, 4) | inferred |
| 354 | 0x7bdaac | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x6c0, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x6c0, 4) | inferred |
| 355 | 0x7bdaac | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x6be, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x6be, 4) | inferred |
| 356 | 0x7bdaac | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x6c0, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x6c0, 4) | inferred |
| 357 | 0x7bdaac | (unique, 0x100002ba, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002ba, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 358 | 0x7bdaac | (unique, 0x100002ea, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002ea, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 359 | 0x7bdaac | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7bdaac | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7bdaac | (unique, 0x1000062e, 8) = ptradd((unique, 0x100004d2, 8), (unique, 0x10000833, 8), (const, 0x24, 8)) | (unique, 0x1000062e, 8) | (unique, 0x100004d2, 8), (unique, 0x10000833, 8), (const, 0x24, 8) | inferred |
| 362 | 0x7bdaac | (unique, 0xef00, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000062e, 8), (const, 0x1c, 8) | inferred |
| 363 | 0x7bdaac | (unique, 0x1000063e, 8) = ptradd((unique, 0x100004e2, 8), (unique, 0x1000083b, 8), (const, 0x24, 8)) | (unique, 0x1000063e, 8) | (unique, 0x100004e2, 8), (unique, 0x1000083b, 8), (const, 0x24, 8) | inferred |
| 364 | 0x7bdaac | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x1c, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000063e, 8), (const, 0x1c, 8) | inferred |
| 365 | 0x7bdaac | (unique, 0x10000793, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000793, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 366 | 0x7bdaac | (unique, 0x282500, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000646, 8), (const, 0x4, 8) | inferred |
| 367 | 0x7bdab0 | *((unique, 0x10000803, 8)) = (unique, 0x100008eb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000803, 8), (unique, 0x100008eb, 4) | exact |
| 368 | 0x7bdab0 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x6c2, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x6c2, 4) | inferred |
| 369 | 0x7bdab0 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x6c2, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x6c2, 4) | inferred |
| 370 | 0x7bdab0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6c2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6c2, 4) | inferred |
| 371 | 0x7bdab0 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x6c2, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x6c2, 4) | inferred |
| 372 | 0x7bdab0 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x6c2, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x6c2, 4) | inferred |
| 373 | 0x7bdab0 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x6c2, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x6c2, 4) | inferred |
| 374 | 0x7bdab0 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x6c2, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x6c2, 4) | inferred |
| 375 | 0x7bdab0 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x6c2, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x6c2, 4) | inferred |
| 376 | 0x7bdab0 | (ram, 0xdbe8a0, 4) = indirect((ram, 0xdbe8a0, 4), (const, 0x6c2, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (const, 0x6c2, 4) | inferred |
| 377 | 0x7bdab0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x6c2, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x6c2, 4) | inferred |
| 378 | 0x7bdab0 | (unique, 0x1000028a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000028a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 379 | 0x7bdab0 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 380 | 0x7bdab0 | (unique, 0x10000656, 8) = ptradd((unique, 0x100004f2, 8), (unique, 0x10000843, 8), (const, 0x24, 8)) | (unique, 0x10000656, 8) | (unique, 0x100004f2, 8), (unique, 0x10000843, 8), (const, 0x24, 8) | inferred |
| 381 | 0x7bdab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000656, 8), (const, 0x18, 8) | inferred |
| 382 | 0x7bdab0 | (unique, 0x100007a3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007a3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x7bdab0 | (unique, 0x10000803, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (unique, 0x100007a3, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7bdab0 | (unique, 0x100008eb, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100008eb, 4) | (unique, 0x59b00, 4) | inferred |
| 385 | 0x7bdab4 | (unique, 0x100008a7, 4) = copy((register, 0x4040, 4)) | (unique, 0x100008a7, 4) | (register, 0x4040, 4) | inferred |
| 386 | 0x7bdac8 | (register, 0x5000, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5000, 4) | (register, 0x40b8, 4) | inferred |
| 387 | 0x7bdacc | (unique, 0x1000084b, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1000084b, 8) | (register, 0x4040, 4) | inferred |
| 388 | 0x7bdacc | (unique, 0x10000853, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000853, 8) | (register, 0x4040, 4) | inferred |
| 389 | 0x7bdacc | (unique, 0x1000085b, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1000085b, 8) | (register, 0x4040, 4) | inferred |
| 390 | 0x7bdad4 | (register, 0x4048, 8) = int_sext((ram, 0xdbe8a0, 4)) | (register, 0x4048, 8) | (ram, 0xdbe8a0, 4) | inferred |
| 391 | 0x7bdad8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 392 | 0x7bdad8 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 393 | 0x7bdadc | *((unique, 0x100007ab, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ab, 8), (register, 0x5000, 4) | exact |
| 394 | 0x7bdadc | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x609, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x609, 4) | inferred |
| 395 | 0x7bdadc | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x609, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x609, 4) | inferred |
| 396 | 0x7bdadc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x609, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x609, 4) | inferred |
| 397 | 0x7bdadc | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x609, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x609, 4) | inferred |
| 398 | 0x7bdadc | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x609, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x609, 4) | inferred |
| 399 | 0x7bdadc | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x609, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x609, 4) | inferred |
| 400 | 0x7bdadc | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x609, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x609, 4) | inferred |
| 401 | 0x7bdadc | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x609, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x609, 4) | inferred |
| 402 | 0x7bdadc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x609, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x609, 4) | inferred |
| 403 | 0x7bdadc | (unique, 0x100002ca, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002ca, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 404 | 0x7bdadc | (unique, 0x10000502, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7bdadc | (unique, 0x10000666, 8) = ptradd((unique, 0x10000502, 8), (unique, 0x1000084b, 8), (const, 0x24, 8)) | (unique, 0x10000666, 8) | (unique, 0x10000502, 8), (unique, 0x1000084b, 8), (const, 0x24, 8) | inferred |
| 406 | 0x7bdadc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000666, 8), (const, 0x1c, 8) | inferred |
| 407 | 0x7bdadc | (unique, 0x100007ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x7bdae4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000212, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000212, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 409 | 0x7bdae4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 410 | 0x7bdae4 | (unique, 0x10000212, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd8a0, 8)) | (unique, 0x10000212, 8) | (const, 0x0, 8), (const, 0xdbd8a0, 8) | inferred |
| 411 | 0x7bdae8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000202, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000202, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 412 | 0x7bdae8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 413 | 0x7bdae8 | (unique, 0x10000202, 8) = ptrsub((const, 0x0, 8), (const, 0xdbd0a0, 8)) | (unique, 0x10000202, 8) | (const, 0x0, 8), (const, 0xdbd0a0, 8) | inferred |
| 414 | 0x7bdaec | (unique, 0xe300, 8) = ptradd((unique, 0x10000222, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000222, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 415 | 0x7bdaec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 416 | 0x7bdaec | (unique, 0x10000222, 8) = ptrsub((const, 0x0, 8), (const, 0xdbe0a0, 8)) | (unique, 0x10000222, 8) | (const, 0x0, 8), (const, 0xdbe0a0, 8) | inferred |
| 417 | 0x7bdaf0 | (unique, 0x22f00, 4) = (ram, 0xdbe8a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdbe8a0, 4), (const, 0x1, 4) | exact |
| 418 | 0x7bdaf4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 419 | 0x7bdaf4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x62a, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x62a, 4) | inferred |
| 420 | 0x7bdaf4 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x62a, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x62a, 4) | inferred |
| 421 | 0x7bdaf4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x62a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x62a, 4) | inferred |
| 422 | 0x7bdaf4 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x62a, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x62a, 4) | inferred |
| 423 | 0x7bdaf4 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x62a, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x62a, 4) | inferred |
| 424 | 0x7bdaf4 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x62a, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x62a, 4) | inferred |
| 425 | 0x7bdaf4 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x62a, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x62a, 4) | inferred |
| 426 | 0x7bdaf4 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x62a, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x62a, 4) | inferred |
| 427 | 0x7bdaf4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x62a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x62a, 4) | inferred |
| 428 | 0x7bdaf4 | (unique, 0x100002fa, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002fa, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 429 | 0x7bdaf4 | (unique, 0x10000512, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 430 | 0x7bdaf4 | (unique, 0x10000676, 8) = ptradd((unique, 0x10000512, 8), (unique, 0x10000853, 8), (const, 0x24, 8)) | (unique, 0x10000676, 8) | (unique, 0x10000512, 8), (unique, 0x10000853, 8), (const, 0x24, 8) | inferred |
| 431 | 0x7bdaf4 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x1c, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000676, 8), (const, 0x1c, 8) | inferred |
| 432 | 0x7bdaf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067e, 8), (const, 0x4, 8) | inferred |
| 433 | 0x7bdaf8 | (unique, 0x100001b2, 2) = piece((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x100001b2, 2) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 434 | 0x7bdafc | (unique, 0x28400, 4) = int_zext((unique, 0x100001b4, 3)) | (unique, 0x28400, 4) | (unique, 0x100001b4, 3) | inferred |
| 435 | 0x7bdafc | (unique, 0x100001b4, 3) = piece((unique, 0x4a300, 1), (unique, 0x100001b2, 2)) | (unique, 0x100001b4, 3) | (unique, 0x4a300, 1), (unique, 0x100001b2, 2) | inferred |
| 436 | 0x7bdb04 | (unique, 0x5a100, 4) = int_or((unique, 0x28400, 4), (const, 0x5a000000, 4)) | (unique, 0x5a100, 4) | (unique, 0x28400, 4), (const, 0x5a000000, 4) | inferred |
| 437 | 0x7bdb08 | *((unique, 0x1000080b, 8)) = (unique, 0x100008ff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000080b, 8), (unique, 0x100008ff, 4) | exact |
| 438 | 0x7bdb08 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x651, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x651, 4) | inferred |
| 439 | 0x7bdb08 | (ram, 0x98df70, 4) = indirect((ram, 0x98df70, 4), (const, 0x651, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (const, 0x651, 4) | inferred |
| 440 | 0x7bdb08 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x651, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x651, 4) | inferred |
| 441 | 0x7bdb08 | (ram, 0xdbd090, 4) = indirect((ram, 0xdbd090, 4), (const, 0x651, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (const, 0x651, 4) | inferred |
| 442 | 0x7bdb08 | (ram, 0xdbd094, 4) = indirect((ram, 0xdbd094, 4), (const, 0x651, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (const, 0x651, 4) | inferred |
| 443 | 0x7bdb08 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x651, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x651, 4) | inferred |
| 444 | 0x7bdb08 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x651, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x651, 4) | inferred |
| 445 | 0x7bdb08 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x651, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x651, 4) | inferred |
| 446 | 0x7bdb08 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x651, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x651, 4) | inferred |
| 447 | 0x7bdb08 | (unique, 0x1000029a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000029a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 448 | 0x7bdb08 | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 449 | 0x7bdb08 | (unique, 0x1000068e, 8) = ptradd((unique, 0x10000522, 8), (unique, 0x1000085b, 8), (const, 0x24, 8)) | (unique, 0x1000068e, 8) | (unique, 0x10000522, 8), (unique, 0x1000085b, 8), (const, 0x24, 8) | inferred |
| 450 | 0x7bdb08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068e, 8), (const, 0x18, 8) | inferred |
| 451 | 0x7bdb08 | (unique, 0x100007bb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007bb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 452 | 0x7bdb08 | (unique, 0x1000080b, 8) = ptrsub((unique, 0x100007bb, 8), (const, 0x0, 8)) | (unique, 0x1000080b, 8) | (unique, 0x100007bb, 8), (const, 0x0, 8) | inferred |
| 453 | 0x7bdb08 | (unique, 0x100008ff, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x100008ff, 4) | (unique, 0x5a100, 4) | inferred |
| 454 | 0x7bdb10 | (unique, 0x1000071a, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x1000071a, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 455 | 0x7bdb10 | if ((unique, 0x1000071a, 1)) goto (ram, 0x7bdce0, 1) |  | (ram, 0x7bdce0, 1), (unique, 0x1000071a, 1) | inferred |
| 456 | 0x7bdb10 | (unique, 0x10000716, 4) = phi((unique, 0x22f00, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (unique, 0x22f00, 4)) | (unique, 0x10000716, 4) | (unique, 0x22f00, 4), (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4), (uniq... | inferred |
| 457 | 0x7bdb10 | (unique, 0x1000071b, 4) = phi((unique, 0x100008a3, 4), (unique, 0x100008a7, 4), (unique, 0x100008ab, 4), (unique, 0x100008af, 4)) | (unique, 0x1000071b, 4) | (unique, 0x100008a3, 4), (unique, 0x100008a7, 4), (unique, 0x100008... | inferred |
| 458 | 0x7bdb10 | (unique, 0x1000071f, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (unique, 0x1000071f, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0... | inferred |
| 459 | 0x7bdb10 | (unique, 0x10000723, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (unique, 0x10000723, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 460 | 0x7bdb10 | (unique, 0x10000727, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x10000727, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 461 | 0x7bdb10 | (unique, 0x1000072f, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (unique, 0x1000072f, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 462 | 0x7bdb10 | (unique, 0x10000737, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (unique, 0x10000737, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 463 | 0x7bdb10 | (unique, 0x1000073f, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (unique, 0x1000073f, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 464 | 0x7bdb10 | (unique, 0x10000747, 4) = phi((ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4)) | (unique, 0x10000747, 4) | (ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0x98df70, 4), (ram, 0... | inferred |
| 465 | 0x7bdb10 | (unique, 0x1000074b, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x1000074b, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 466 | 0x7bdb10 | (unique, 0x10000753, 4) = phi((ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xdbd090, 4)) | (unique, 0x10000753, 4) | (ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0xdbd090, 4), (ram, 0... | inferred |
| 467 | 0x7bdb10 | (unique, 0x10000757, 4) = phi((ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xdbd094, 4)) | (unique, 0x10000757, 4) | (ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0xdbd094, 4), (ram, 0... | inferred |
| 468 | 0x7bdb10 | (unique, 0x1000075b, 1) = phi((ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1)) | (unique, 0x1000075b, 1) | (ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0... | inferred |
| 469 | 0x7bdb10 | (unique, 0x1000075c, 1) = phi((ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1)) | (unique, 0x1000075c, 1) | (ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0... | inferred |
| 470 | 0x7bdb10 | (unique, 0x1000075d, 1) = phi((ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)) | (unique, 0x1000075d, 1) | (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0... | inferred |
| 471 | 0x7bdb10 | (unique, 0x1000075e, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (unique, 0x1000075e, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0... | inferred |
| 472 | 0x7bdb10 | (unique, 0x100008a3, 4) = copy((register, 0x4040, 4)) | (unique, 0x100008a3, 4) | (register, 0x4040, 4) | inferred |
| 473 | 0x7bdb18 | (unique, 0x23d00, 4) = (unique, 0x10000056, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (unique, 0x10000056, 4), (register, 0x40b8, 4) | exact |
| 474 | 0x7bdb18 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x23d00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x23d00, 4) | inferred |
| 475 | 0x7bdb18 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 476 | 0x7bdb18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 477 | 0x7bdb18 | (ram, 0x98dfbc, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | inferred |
| 478 | 0x7bdb18 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (unique, 0x10000723, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (unique, 0x10000723, 4) | inferred |
| 479 | 0x7bdb18 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (unique, 0x10000727, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (unique, 0x10000727, 8) | inferred |
| 480 | 0x7bdb18 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (unique, 0x1000072f, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (unique, 0x1000072f, 8) | inferred |
| 481 | 0x7bdb18 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (unique, 0x10000737, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (unique, 0x10000737, 8) | inferred |
| 482 | 0x7bdb18 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (unique, 0x1000073f, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (unique, 0x1000073f, 8) | inferred |
| 483 | 0x7bdb18 | (ram, 0x98df70, 4) = phi((ram, 0x98df70, 4), (ram, 0x98df70, 4)) | (ram, 0x98df70, 4) | (ram, 0x98df70, 4), (ram, 0x98df70, 4) | inferred |
| 484 | 0x7bdb18 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 485 | 0x7bdb18 | (ram, 0xdbd090, 4) = phi((ram, 0xdbd090, 4), (ram, 0xdbd090, 4)) | (ram, 0xdbd090, 4) | (ram, 0xdbd090, 4), (ram, 0xdbd090, 4) | inferred |
| 486 | 0x7bdb18 | (ram, 0xdbd094, 4) = phi((ram, 0xdbd094, 4), (ram, 0xdbd094, 4)) | (ram, 0xdbd094, 4) | (ram, 0xdbd094, 4), (ram, 0xdbd094, 4) | inferred |
| 487 | 0x7bdb18 | (ram, 0xdbd098, 1) = phi((ram, 0xdbd098, 1), (ram, 0xdbd098, 1)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | inferred |
| 488 | 0x7bdb18 | (ram, 0xdbd099, 1) = phi((ram, 0xdbd099, 1), (ram, 0xdbd099, 1)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | inferred |
| 489 | 0x7bdb18 | (ram, 0xdbd09a, 1) = phi((ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | inferred |
| 490 | 0x7bdb18 | (ram, 0xdbe8a0, 4) = phi((ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4)) | (ram, 0xdbe8a0, 4) | (ram, 0xdbe8a0, 4), (ram, 0xdbe8a0, 4) | inferred |
| 491 | 0x7bdb18 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 492 | 0x7bdb18 | (ram, 0xe206fc, 4) = phi((unique, 0x1000089b, 4), (unique, 0x10000897, 4)) | (ram, 0xe206fc, 4) | (unique, 0x1000089b, 4), (unique, 0x10000897, 4) | inferred |
| 493 | 0x7bdb18 | (unique, 0x10000867, 4) = copy((ram, 0xdbd090, 4)) | (unique, 0x10000867, 4) | (ram, 0xdbd090, 4) | inferred |
| 494 | 0x7bdb18 | (unique, 0x1000086b, 4) = copy((ram, 0xdbd094, 4)) | (unique, 0x1000086b, 4) | (ram, 0xdbd094, 4) | inferred |
| 495 | 0x7bdb20 | (register, 0x51a0, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x51a0, 4) | (unique, 0x23d00, 4) | inferred |
| 496 | 0x7bdb24 | (register, 0x5060, 4) = float_sub((register, 0x52c0, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (register, 0x52c0, 4), (register, 0x51a0, 4) | inferred |
| 497 | 0x7bdb28 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 498 | 0x7bdb28 | (register, 0x5060, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 499 | 0x7bdb2c | (register, 0x5000, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5000, 4) | (register, 0x40c0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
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
| 0 | X3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 8 | Y3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 16 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 32 | WaterLayer | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 40 | PolysNeeded | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 48 | VerticesNeeded | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 56 | SizeInPolys | typedef Int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x7bd704\n0x7bd768"]
    BB1["Block 1\n0x7bd76c\n0x7bd788"]
    BB2["Block 2\n0x7bd78c\n0x7bd7a8"]
    BB3["Block 3\n0x7bd7ac\n0x7bd7d0"]
    BB4["Block 4\n0x7bd7e4\n0x7bd7f4"]
    BB5["Block 5\n0x7bd7d4\n0x7bd7e0"]
    BB6["Block 6\n0x7bd7f8\n0x7bd818"]
    BB7["Block 7\n0x7bd840\n0x7bd850"]
    BB8["Block 8\n0x7bd81c\n0x7bd820"]
    BB9["Block 9\n0x7bd824\n0x7bd83c"]
    BB10["Block 10\n0x7bd854\n0x7bd880"]
    BB11["Block 11\n0x7bd884\n0x7bd89c"]
    BB12["Block 12\n0x7bd89c\n0x7bd89c"]
    BB13["Block 13\n0x7bd89c\n0x7bd8a4"]
    BB14["Block 14\n0x7bd8a8\n0x7bd8c0"]
    BB15["Block 15\n0x7bd8c0\n0x7bd8c0"]
    BB16["Block 16\n0x7bd8c0\n0x7bd994"]
    BB17["Block 17\n0x7bd994\n0x7bd994"]
    BB18["Block 18\n0x7bd994\n0x7bd9ac"]
    BB19["Block 19\n0x7bd9b0\n0x7bd9bc"]
    BB20["Block 20\n0x7bd9c0\n0x7bda50"]
    BB21["Block 21\n0x7bdb18\n0x7bdb50"]
    BB22["Block 22\n0x7bdb54\n0x7bdb5c"]
    BB23["Block 23\n0x7bdb60\n0x7bdb64"]
    BB24["Block 24\n0x7bdb68\n0x7bdb6c"]
    BB25["Block 25\n0x7bda54\n0x7bdab4"]
    BB26["Block 26\n0x7bdb70\n0x7bdb74"]
    BB27["Block 27\n0x7bdb78\n0x7bdb78"]
    BB28["Block 28\n0x7bdb7c\n0x7bdcd8"]
    BB29["Block 29\n0x7bdabc\n0x7bdb10"]
    BB30["Block 30\n0x7bdb10\n0x7bdb10"]
    BB31["Block 31\n0x7bdce0\n0x7bdce0"]
    BB32["Block 32\n0x7bdce4\n0x7bdd24"]
    BB33["Block 33\n0x7bdd28\n0x7bdd3c"]
    BB34["Block 34\n0x7bdd40\n0x7bdd40"]
    BB35["Block 35\n0x7bdd44\n0x7bdd80"]
    BB36["Block 36\n0x7bdd84\n0x7bdd94"]
    BB37["Block 37\n0x7bdd98\n0x7bddc4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB37
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB34
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB21
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bd704 | 0x7bd768 | 0 | 2 |
| 1 | 0x7bd76c | 0x7bd788 | 1 | 2 |
| 2 | 0x7bd78c | 0x7bd7a8 | 1 | 1 |
| 3 | 0x7bd7ac | 0x7bd7d0 | 3 | 2 |
| 4 | 0x7bd7e4 | 0x7bd7f4 | 1 | 1 |
| 5 | 0x7bd7d4 | 0x7bd7e0 | 1 | 1 |
| 6 | 0x7bd7f8 | 0x7bd818 | 2 | 2 |
| 7 | 0x7bd840 | 0x7bd850 | 1 | 1 |
| 8 | 0x7bd81c | 0x7bd820 | 1 | 2 |
| 9 | 0x7bd824 | 0x7bd83c | 1 | 1 |
| 10 | 0x7bd854 | 0x7bd880 | 2 | 1 |
| 11 | 0x7bd884 | 0x7bd89c | 2 | 2 |
| 12 | 0x7bd89c | 0x7bd89c | 1 | 1 |
| 13 | 0x7bd89c | 0x7bd8a4 | 2 | 2 |
| 14 | 0x7bd8a8 | 0x7bd8c0 | 1 | 2 |
| 15 | 0x7bd8c0 | 0x7bd8c0 | 1 | 1 |
| 16 | 0x7bd8c0 | 0x7bd994 | 2 | 2 |
| 17 | 0x7bd994 | 0x7bd994 | 1 | 1 |
| 18 | 0x7bd994 | 0x7bd9ac | 2 | 1 |
| 19 | 0x7bd9b0 | 0x7bd9bc | 2 | 2 |
| 20 | 0x7bd9c0 | 0x7bda50 | 1 | 1 |
| 21 | 0x7bdb18 | 0x7bdb50 | 2 | 2 |
| 22 | 0x7bdb54 | 0x7bdb5c | 1 | 2 |
| 23 | 0x7bdb60 | 0x7bdb64 | 1 | 1 |
| 24 | 0x7bdb68 | 0x7bdb6c | 3 | 2 |
| 25 | 0x7bda54 | 0x7bdab4 | 1 | 1 |
| 26 | 0x7bdb70 | 0x7bdb74 | 1 | 2 |
| 27 | 0x7bdb78 | 0x7bdb78 | 1 | 2 |
| 28 | 0x7bdb7c | 0x7bdcd8 | 1 | 1 |
| 29 | 0x7bdabc | 0x7bdb10 | 1 | 1 |
| 30 | 0x7bdb10 | 0x7bdb10 | 4 | 2 |
| 31 | 0x7bdce0 | 0x7bdce0 | 1 | 2 |
| 32 | 0x7bdce4 | 0x7bdd24 | 1 | 1 |
| 33 | 0x7bdd28 | 0x7bdd3c | 3 | 2 |
| 34 | 0x7bdd40 | 0x7bdd40 | 2 | 2 |
| 35 | 0x7bdd44 | 0x7bdd80 | 1 | 1 |
| 36 | 0x7bdd84 | 0x7bdd94 | 2 | 2 |
| 37 | 0x7bdd98 | 0x7bddc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7bd704\n0x7bd76b"]
    BB1["Block 1\n0x7bd76c\n0x7bd78b"]
    BB2["Block 2\n0x7bd78c\n0x7bd7ab"]
    BB3["Block 3\n0x7bd7ac\n0x7bd7d3"]
    BB4["Block 4\n0x7bd7d4\n0x7bd7e3"]
    BB5["Block 5\n0x7bd7e4\n0x7bd7f7"]
    BB6["Block 6\n0x7bd7f8\n0x7bd81b"]
    BB7["Block 7\n0x7bd81c\n0x7bd823"]
    BB8["Block 8\n0x7bd824\n0x7bd83f"]
    BB9["Block 9\n0x7bd840\n0x7bd853"]
    BB10["Block 10\n0x7bd854\n0x7bd883"]
    BB11["Block 11\n0x7bd884\n0x7bd8a7"]
    BB12["Block 12\n0x7bd8a8\n0x7bd9af"]
    BB13["Block 13\n0x7bd9b0\n0x7bd9bf"]
    BB14["Block 14\n0x7bd9c0\n0x7bda53"]
    BB15["Block 15\n0x7bda54\n0x7bdab7"]
    BB16["Block 16\n0x7bdab8\n0x7bdabb"]
    BB17["Block 17\n0x7bdabc\n0x7bdb13"]
    BB18["Block 18\n0x7bdb14\n0x7bdb17"]
    BB19["Block 19\n0x7bdb18\n0x7bdb53"]
    BB20["Block 20\n0x7bdb54\n0x7bdb5f"]
    BB21["Block 21\n0x7bdb60\n0x7bdb67"]
    BB22["Block 22\n0x7bdb68\n0x7bdb6f"]
    BB23["Block 23\n0x7bdb70\n0x7bdb77"]
    BB24["Block 24\n0x7bdb78\n0x7bdb7b"]
    BB25["Block 25\n0x7bdb7c\n0x7bdcdb"]
    BB26["Block 26\n0x7bdcdc\n0x7bdcdf"]
    BB27["Block 27\n0x7bdce0\n0x7bdce3"]
    BB28["Block 28\n0x7bdce4\n0x7bdd27"]
    BB29["Block 29\n0x7bdd28\n0x7bdd3f"]
    BB30["Block 30\n0x7bdd40\n0x7bdd43"]
    BB31["Block 31\n0x7bdd44\n0x7bdd83"]
    BB32["Block 32\n0x7bdd84\n0x7bdd97"]
    BB33["Block 33\n0x7bdd98\n0x7bddc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB33
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB29
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB29
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB15
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB17
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB19
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB13
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bd704 | 0x7bd76b | 26 |
| 1 | 0x7bd76c | 0x7bd78b | 8 |
| 2 | 0x7bd78c | 0x7bd7ab | 8 |
| 3 | 0x7bd7ac | 0x7bd7d3 | 10 |
| 4 | 0x7bd7d4 | 0x7bd7e3 | 4 |
| 5 | 0x7bd7e4 | 0x7bd7f7 | 5 |
| 6 | 0x7bd7f8 | 0x7bd81b | 9 |
| 7 | 0x7bd81c | 0x7bd823 | 2 |
| 8 | 0x7bd824 | 0x7bd83f | 7 |
| 9 | 0x7bd840 | 0x7bd853 | 5 |
| 10 | 0x7bd854 | 0x7bd883 | 12 |
| 11 | 0x7bd884 | 0x7bd8a7 | 9 |
| 12 | 0x7bd8a8 | 0x7bd9af | 66 |
| 13 | 0x7bd9b0 | 0x7bd9bf | 4 |
| 14 | 0x7bd9c0 | 0x7bda53 | 37 |
| 15 | 0x7bda54 | 0x7bdab7 | 25 |
| 16 | 0x7bdab8 | 0x7bdabb | 1 |
| 17 | 0x7bdabc | 0x7bdb13 | 22 |
| 18 | 0x7bdb14 | 0x7bdb17 | 1 |
| 19 | 0x7bdb18 | 0x7bdb53 | 15 |
| 20 | 0x7bdb54 | 0x7bdb5f | 3 |
| 21 | 0x7bdb60 | 0x7bdb67 | 2 |
| 22 | 0x7bdb68 | 0x7bdb6f | 2 |
| 23 | 0x7bdb70 | 0x7bdb77 | 2 |
| 24 | 0x7bdb78 | 0x7bdb7b | 1 |
| 25 | 0x7bdb7c | 0x7bdcdb | 88 |
| 26 | 0x7bdcdc | 0x7bdcdf | 1 |
| 27 | 0x7bdce0 | 0x7bdce3 | 1 |
| 28 | 0x7bdce4 | 0x7bdd27 | 17 |
| 29 | 0x7bdd28 | 0x7bdd3f | 6 |
| 30 | 0x7bdd40 | 0x7bdd43 | 1 |
| 31 | 0x7bdd44 | 0x7bdd83 | 16 |
| 32 | 0x7bdd84 | 0x7bdd97 | 5 |
| 33 | 0x7bdd98 | 0x7bddc7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 6 | 11 |
| 13 | 14 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 19 | 34 |
| 34 | 35 |
| 34 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X1 | typedef Int32 sdword |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y1 | typedef Int32 sdword |
| parameter | Y2 | typedef Int32 sdword |
| parameter | X2 | typedef Int32 sdword |
| parameter | X3 | typedef Int32 sdword |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y3 | typedef Int32 sdword |
| parameter | PolysNeeded | typedef Int32 sdword |
| parameter | WaterLayer | typedef Int32 sdword |
| parameter | SizeInPolys | typedef Int32 sdword |
| parameter | VerticesNeeded | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000783, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000793, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000803, 8) |
| global_write | addr: (unique, 0x100007ab, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000080b, 8) |
| call_arg | callee: (ram, 0x7bcf08, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007cb, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007db, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000813, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderHighDetailWaterTriangle_OneLayer["RenderHighDetailWaterTriangle_OneLayer"]
    RenderHighDetailWaterTriangle_caller["RenderHighDetailWaterTriangle"]
    RenderHighDetailWaterTriangle_caller --> RenderHighDetailWaterTriangle_OneLayer
    LittleTest_callee["LittleTest"]
    RenderHighDetailWaterTriangle_OneLayer -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderHighDetailWaterTriangle_OneLayer -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderHighDetailWaterTriangle_OneLayer -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderHighDetailWaterTriangle_OneLayer -->|"call"| RwIm3DEnd_callee
    CalculateWavesForCoordinate_callee["CalculateWavesForCoordinate"]
    RenderHighDetailWaterTriangle_OneLayer -->|"call"| CalculateWavesForCoordinate_callee
    None_callee[""]
    RenderHighDetailWaterTriangle_OneLayer -->|"call"| None_callee
    None_callee[""]
    RenderHighDetailWaterTriangle_OneLayer -->|"call"| None_callee
    None_callee[""]
    RenderHighDetailWaterTriangle_OneLayer -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderHighDetailWaterTriangle` | `CWaterLevel` | `0x7bd248` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LittleTest` | `—` | `0x31e480` | `0x7bd76c` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7bd784` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7bd7a4` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7bd7a8` | No | Yes | RwIm3DEnd |
| `CalculateWavesForCoordinate` | `CWaterLevel` | `0x7bcf08` | `0x7bdbdc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7bdc3c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7bdc48` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7bdc70` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e78` | — | — | INDIRECTION | No | Yes |
| `0x908558` | — | — | DATA | No | Yes |
| `0x7bd36c` | CWaterLevel::RenderHighDetailWaterTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

