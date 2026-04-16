# Function: `RenderStaticShadows`

> **Qualified Name:** `CShadows::RenderStaticShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dfc60` |
| **Signature** | `void RenderStaticShadows(bool renderAdditive)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 403 |
| **Body Range** | `0x7dfc60` .. `0x7e02ab` |

## Function Metadata

**Comment:**

Shadows.cpp:2034
DWARF DIE: 127fb64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dfc60
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void RenderStaticShadows(bool renderAdditive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: SetRenderModeForShadowType @ 0x7dee7c | CShadows
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RenderStuffInBuffer @ 0x7dfbbc | RenderBuffer
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: RwTexture * | RwTexture
 * TYPE: ulong | ulong
 * TYPE: RwReal * | RwReal
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPolyBunch * | CPolyBunch
 * TYPE: undefined8 | undefined8
 */

/* Shadows.cpp:2034
   DWARF DIE: 127fb64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::RenderStaticShadows(bool renderAdditive)

{
  long lVar1;
  float *pfVar2;
  UInt8 UVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  short sVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  long lVar12;
  RwImVertexIndex *pRVar13;
  short sVar14;
  RwTexture *pRVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  RwReal *pRVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  CPolyBunch *pCVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  
                    /* Unresolved local var: bool useFullAlpha@[???] */
                    /* Begin: inline void ClearRenderBuffer(void) */
  TempBufferIndicesStored = 0;
  TempBufferVerticesStored = 0;
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 ShadowNum@[???] */
  lVar23 = 0;
  aStaticShadows[0].bRendered = false;
  aStaticShadows[1].bRendered = false;
  aStaticShadows[2].bRendered = false;
  aStaticShadows[3].bRendered = false;
  aStaticShadows[4].bRendered = false;
  aStaticShadows[5].bRendered = false;
  aStaticShadows[6].bRendered = false;
  aStaticShadows[7].bRendered = false;
  aStaticShadows[8].bRendered = false;
  aStaticShadows[9].bRendered = false;
  aStaticShadows[10].bRendered = false;
  aStaticShadows[0xb].bRendered = false;
  aStaticShadows[0xc].bRendered = false;
  aStaticShadows[0xd].bRendered = false;
  aStaticShadows[0xe].bRendered = false;
  aStaticShadows[0xf].bRendered = false;
  aStaticShadows[0x10].bRendered = false;
  aStaticShadows[0x11].bRendered = false;
  aStaticShadows[0x12].bRendered = false;
  aStaticShadows[0x13].bRendered = false;
  aStaticShadows[0x14].bRendered = false;
  aStaticShadows[0x15].bRendered = false;
  aStaticShadows[0x16].bRendered = false;
  aStaticShadows[0x17].bRendered = false;
  aStaticShadows[0x18].bRendered = false;
  aStaticShadows[0x19].bRendered = false;
  aStaticShadows[0x1a].bRendered = false;
  aStaticShadows[0x1b].bRendered = false;
  aStaticShadows[0x1c].bRendered = false;
  aStaticShadows[0x1d].bRendered = false;
  aStaticShadows[0x1e].bRendered = false;
  aStaticShadows[0x1f].bRendered = false;
  aStaticShadows[0x20].bRendered = false;
  aStaticShadows[0x21].bRendered = false;
  aStaticShadows[0x22].bRendered = false;
  aStaticShadows[0x23].bRendered = false;
  aStaticShadows[0x24].bRendered = false;
  aStaticShadows[0x25].bRendered = false;
  aStaticShadows[0x26].bRendered = false;
  aStaticShadows[0x27].bRendered = false;
  aStaticShadows[0x28].bRendered = false;
  aStaticShadows[0x29].bRendered = false;
  aStaticShadows[0x2a].bRendered = false;
  aStaticShadows[0x2b].bRendered = false;
  aStaticShadows[0x2c].bRendered = false;
  aStaticShadows[0x2d].bRendered = false;
  aStaticShadows[0x2e].bRendered = false;
  aStaticShadows[0x2f].bRendered = false;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 ShadowNum@[???] */
    if ((aStaticShadows[lVar23].pFirstBunch != (CPolyBunch *)0x0) &&
       (aStaticShadows[lVar23].bRendered == false)) {
      SetRenderModeForShadowType(aStaticShadows[lVar23].Type);
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(aStaticShadows[lVar23].pTex)->raster);
      lVar22 = lVar23;
      do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int32 RenderShadowNum@[???] */
        pCVar25 = aStaticShadows[lVar22].pFirstBunch;
        if (pCVar25 != (CPolyBunch *)0x0) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: bool isAdditive@[???]
                       Unresolved local var: bool skipDraw@[???] */
          UVar3 = aStaticShadows[lVar22].Type;
          if (UVar3 == '\x02') {
            bVar11 = true;
          }
          else {
            pRVar15 = aStaticShadows[lVar22].pTex;
            bVar11 = true;
            if (((pRVar15 != gpBloodPoolTex) && (pRVar15 != gpShadowHeadLightsTex)) &&
               (pRVar15 != gpShadowHeadLightsTex2)) {
              bVar11 = pRVar15 == gpShadowExplosionTex;
            }
          }
          if ((aStaticShadows[lVar23].Type == UVar3) &&
             (aStaticShadows[lVar23].pTex == aStaticShadows[lVar22].pTex)) {
                    /* Begin: lexical_block_2_0_0_0
                       Unresolved local var: CPolyBunch * pCurrentBunch@[???] */
            if (((bVar11 ^ renderAdditive) & 1U) == 0) {
              do {
                    /* Begin: lexical_block_2_0_0_0_0
                       Unresolved local var: Int32 QuickAlpha@[???]
                       Unresolved local var: uint8 colR@[???]
                       Unresolved local var: uint8 colG@[???]
                       Unresolved local var: uint8 colB@[???]
                       Unresolved local var: RwIm3DVertex * pVertices@[???]
                       Unresolved local var: RwImVertexIndex * pIndices@[???] */
                    /* Begin: inline void AffectColourWithLighting(uint8 shadowType, uint8
                       lightingMult, uint8 origR, uint8 origG, uint8 origB, uint8 * r, uint8 * g,
                       uint8 * b)
                       Unresolved local var: float colMult@[???] */
                bVar4 = aStaticShadows[lVar22].Red;
                bVar5 = aStaticShadows[lVar22].Green;
                bVar6 = aStaticShadows[lVar22].Blue;
                fVar31 = 1.0;
                if (UVar3 != '\x02') {
                    /* Begin: lexical_block_2_0_0_0_0_0_0
                       Unresolved local var: float dayNightLightingMult@[???]
                       Unresolved local var: float polyLightingMult@[???]
                       Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
                    /* Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???] */
                  fVar31 = (float)NEON_fminnm((1.0 - CCustomBuildingDNPipeline::m_fDNBalanceParam) *
                                              0.6 + 0.4,
                                              ((1.0 - CCustomBuildingDNPipeline::m_fDNBalanceParam)
                                               * (((float)(aStaticShadows[lVar22].lightingMult & 0xf
                                                          ) * 0.5) / 15.0) +
                                              (((float)(aStaticShadows[lVar22].lightingMult >> 4) *
                                               0.5) / 15.0) *
                                              CCustomBuildingDNPipeline::m_fDNBalanceParam) * 0.7 +
                                              0.3);
                }
                sVar14 = pCVar25->NumPoints;
                    /* Begin: inline void StartStoring(int32 IndicesWeNeed, int32 VerticesWeNeed,
                       RwImVertexIndex * * ppIndex, RwIm3DVertex * * ppVertex) */
                iVar7 = sVar14 * 3 + -6;
                if (0xfff < iVar7 + TempBufferIndicesStored) {
                  RenderBuffer::RenderStuffInBuffer();
                }
                iVar24 = (int)sVar14;
                if (0x7ff < TempBufferVerticesStored + iVar24) {
                  RenderBuffer::RenderStuffInBuffer();
                }
                    /* Begin: lexical_block_2_0_0_0_0_2 - Disjoint
                       Unresolved local var: int32 C@[???] */
                sVar14 = pCVar25->NumPoints;
                lVar12 = (long)TempBufferIndicesStored;
                RenderBuffer::IndicesToBeStored = iVar7;
                RenderBuffer::VerticesToBeStored = iVar24;
                if (0 < sVar14) {
                  sVar8 = aStaticShadows[lVar22].Brightness;
                  fVar26 = CWeather::Foggyness * -0.5;
                  lVar16 = 0;
                  pRVar19 = &TempVertexBuffer.m_3d[TempBufferVerticesStored].texCoords.v;
                  lVar17 = 0;
                  do {
                    /* Begin: lexical_block_2_0_0_0_0_2_0
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    pRVar19[-2] = (RwReal)(((int)(fVar31 * (float)bVar6) & 0xffU) << 0x10 |
                                           (int)(fVar31 * (float)bVar4) & 0xffU |
                                           ((int)(fVar31 * (float)bVar5) & 0xffU) << 8 |
                                          (int)((float)(int)sVar8 + (float)(int)sVar8 * fVar26) <<
                                          0x18);
                    lVar1 = lVar17 + 1;
                    fVar9 = (float)NEON_ucvtf((uint)pCVar25->nTextureX[lVar17]);
                    ((RwTexCoords *)(pRVar19 + -1))->u = fVar9 * 0.005;
                    /* Begin: lexical_block_2_0_0_0_0_2_1 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    pfVar2 = (float *)((long)&pCVar25->Coors[0].super_RwV3d.x + lVar16);
                    lVar16 = lVar16 + 0xc;
                    fVar9 = (float)NEON_ucvtf((uint)pCVar25->nTextureY[lVar17]);
                    *pRVar19 = fVar9 * 0.005;
                    fVar10 = pfVar2[2];
                    fVar9 = pfVar2[1];
                    pRVar19[-8] = *pfVar2;
                    pRVar19[-7] = fVar9;
                    pRVar19[-6] = fVar10 + 0.06;
                    sVar14 = pCVar25->NumPoints;
                    pRVar19 = pRVar19 + 9;
                    lVar17 = lVar1;
                  } while (lVar1 < sVar14);
                }
                    /* Begin: lexical_block_2_0_0_0_0_3
                       Unresolved local var: int32 C@[???] */
                if (0 < (int)sVar14 + sVar14 * 2 + -6) {
                  lVar16 = 0;
                  do {
                    lVar17 = lVar16 + 1;
                    TempBufferRenderIndexList[lVar12 + lVar16] = ShadowIndexList[lVar16];
                    lVar16 = lVar17;
                  } while (lVar17 < (long)pCVar25->NumPoints * 0x300000000 + -0x600000000 >> 0x20);
                }
                    /* Begin: inline void StopStoring(void) */
                TempBufferIndicesStored = iVar7 + TempBufferIndicesStored;
                if (0 < iVar7) {
                  lVar17 = (long)TempBufferIndicesStored;
                  lVar16 = lVar17;
                  if (lVar17 < lVar12 + 1) {
                    lVar16 = lVar12 + 1;
                  }
                  uVar18 = lVar16 - lVar12;
                  sVar14 = (short)TempBufferVerticesStored;
                  if ((0xf < uVar18) && (uVar20 = uVar18 & 0xfffffffffffffff0, uVar20 != 0)) {
                    pRVar13 = TempBufferRenderIndexList + lVar12 + 8;
                    uVar21 = uVar20;
                    do {
                      uVar28 = *(undefined8 *)(pRVar13 + -4);
                      uVar27 = *(undefined8 *)(pRVar13 + -8);
                      uVar30 = *(undefined8 *)(pRVar13 + 4);
                      uVar29 = *(undefined8 *)pRVar13;
                      uVar21 = uVar21 - 0x10;
                      *(ulong *)(pRVar13 + -4) =
                           CONCAT26(sVar14 + (short)((ulong)uVar28 >> 0x30),
                                    CONCAT24(sVar14 + (short)((ulong)uVar28 >> 0x20),
                                             CONCAT22(sVar14 + (short)((ulong)uVar28 >> 0x10),
                                                      sVar14 + (short)uVar28)));
                      *(ulong *)(pRVar13 + -8) =
                           CONCAT26(sVar14 + (short)((ulong)uVar27 >> 0x30),
                                    CONCAT24(sVar14 + (short)((ulong)uVar27 >> 0x20),
                                             CONCAT22(sVar14 + (short)((ulong)uVar27 >> 0x10),
                                                      sVar14 + (short)uVar27)));
                      *(ulong *)(pRVar13 + 4) =
                           CONCAT26(sVar14 + (short)((ulong)uVar30 >> 0x30),
                                    CONCAT24(sVar14 + (short)((ulong)uVar30 >> 0x20),
                                             CONCAT22(sVar14 + (short)((ulong)uVar30 >> 0x10),
                                                      sVar14 + (short)uVar30)));
                      *(ulong *)pRVar13 =
                           CONCAT26(sVar14 + (short)((ulong)uVar29 >> 0x30),
                                    CONCAT24(sVar14 + (short)((ulong)uVar29 >> 0x20),
                                             CONCAT22(sVar14 + (short)((ulong)uVar29 >> 0x10),
                                                      sVar14 + (short)uVar29)));
                      pRVar13 = pRVar13 + 0x10;
                    } while (uVar21 != 0);
                    lVar12 = uVar20 + lVar12;
                    if (uVar18 == uVar20) goto LAB_007e0228;
                  }
                  do {
                    lVar16 = lVar12 + 1;
                    TempBufferRenderIndexList[lVar12] = sVar14 + TempBufferRenderIndexList[lVar12];
                    lVar12 = lVar16;
                  } while (lVar16 < lVar17);
                }
LAB_007e0228:
                TempBufferVerticesStored = TempBufferVerticesStored + iVar24;
                pCVar25 = pCVar25->pNext;
                if (pCVar25 == (CPolyBunch *)0x0) break;
                UVar3 = aStaticShadows[lVar22].Type;
              } while( true );
            }
            aStaticShadows[lVar22].bRendered = true;
          }
        }
        lVar22 = lVar22 + 1;
      } while (lVar22 != 0x30);
      RenderBuffer::RenderStuffInBuffer();
    }
    lVar23 = lVar23 + 1;
    if (lVar23 == 0x30) {
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dfcac` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7dfcb0` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7dfcb4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 3 | `0x7dfcb4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7dfcb4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7dfcc0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 62 | `0x7dfcc0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7dfcc0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7dfccc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 121 | `0x7dfccc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7dfccc` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7dfccc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7dfccc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7dfccc` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7dfcd8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 180 | `0x7dfcd8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7dfcd8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7dfce4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 239 | `0x7dfce4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7dfce4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7dfce4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7dfce4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7dfce4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7dfcf0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 298 | `0x7dfcf0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7dfcf0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7dfd3c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 357 | `0x7dfd44` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 358 | `0x7dfd54` | **COPY** | `(ram, 0xdf5bef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 359 | `0x7dfd58` | **COPY** | `(ram, 0xdf5c3f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 360 | `0x7dfd5c` | **COPY** | `(ram, 0xdf5c8f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 361 | `0x7dfd60` | **COPY** | `(ram, 0xdf5cdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 362 | `0x7dfd64` | **COPY** | `(ram, 0xdf5d2f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 363 | `0x7dfd68` | **COPY** | `(ram, 0xdf5d7f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 364 | `0x7dfd6c` | **COPY** | `(ram, 0xdf5dcf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 365 | `0x7dfd70` | **COPY** | `(ram, 0xdf5e1f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 366 | `0x7dfd74` | **COPY** | `(ram, 0xdf5e6f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 367 | `0x7dfd78` | **COPY** | `(ram, 0xdf5ebf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 368 | `0x7dfd7c` | **COPY** | `(ram, 0xdf5f0f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 369 | `0x7dfd80` | **COPY** | `(ram, 0xdf5f5f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 370 | `0x7dfd84` | **COPY** | `(ram, 0xdf5faf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 371 | `0x7dfd88` | **COPY** | `(ram, 0xdf5fff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 372 | `0x7dfd8c` | **COPY** | `(ram, 0xdf604f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 373 | `0x7dfd90` | **COPY** | `(ram, 0xdf609f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 374 | `0x7dfd94` | **COPY** | `(ram, 0xdf60ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 375 | `0x7dfd98` | **COPY** | `(ram, 0xdf613f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 376 | `0x7dfd9c` | **COPY** | `(ram, 0xdf618f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 377 | `0x7dfda0` | **COPY** | `(ram, 0xdf61df, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 378 | `0x7dfda4` | **COPY** | `(ram, 0xdf622f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 379 | `0x7dfda8` | **COPY** | `(ram, 0xdf627f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 380 | `0x7dfdac` | **COPY** | `(ram, 0xdf62cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 381 | `0x7dfdb0` | **COPY** | `(ram, 0xdf631f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 382 | `0x7dfdb4` | **COPY** | `(ram, 0xdf636f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 383 | `0x7dfdb8` | **COPY** | `(ram, 0xdf63bf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 384 | `0x7dfdbc` | **COPY** | `(ram, 0xdf640f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 385 | `0x7dfdc0` | **COPY** | `(ram, 0xdf645f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 386 | `0x7dfdc4` | **COPY** | `(ram, 0xdf64af, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 387 | `0x7dfdc8` | **COPY** | `(ram, 0xdf64ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 388 | `0x7dfdcc` | **COPY** | `(ram, 0xdf654f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 389 | `0x7dfdd0` | **COPY** | `(ram, 0xdf659f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 390 | `0x7dfdd4` | **COPY** | `(ram, 0xdf65ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 391 | `0x7dfdd8` | **COPY** | `(ram, 0xdf663f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 392 | `0x7dfddc` | **COPY** | `(ram, 0xdf668f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 393 | `0x7dfde0` | **COPY** | `(ram, 0xdf66df, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 394 | `0x7dfde4` | **COPY** | `(ram, 0xdf672f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 395 | `0x7dfde8` | **COPY** | `(ram, 0xdf677f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 396 | `0x7dfdec` | **COPY** | `(ram, 0xdf67cf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 397 | `0x7dfdf0` | **COPY** | `(ram, 0xdf681f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 398 | `0x7dfdf4` | **COPY** | `(ram, 0xdf686f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 399 | `0x7dfdf8` | **COPY** | `(ram, 0xdf68bf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 400 | `0x7dfdfc` | **COPY** | `(ram, 0xdf690f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 401 | `0x7dfe00` | **COPY** | `(ram, 0xdf695f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 402 | `0x7dfe04` | **COPY** | `(ram, 0xdf69af, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 403 | `0x7dfe08` | **COPY** | `(ram, 0xdf69ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 404 | `0x7dfe0c` | **COPY** | `(ram, 0xdf6a4f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 405 | `0x7dfe10` | **COPY** | `(ram, 0xdf6a9f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 406 | `0x7dfe18` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7dfe18` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7dfe1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x7dfe1c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7dfe1c` | **PTRADD** | `(unique, 0x10000593, 8)` | `(unique, 0x1000035b, 8), (register, 0x40a0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x7dfe1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000593, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7dfe20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 470 | `0x7dfe20` | **CBRANCH** | `` | `(ram, 0x7e025c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 471 | `0x7dfe28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 472 | `0x7dfe28` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7dfe28` | **PTRADD** | `(unique, 0x100005a3, 8)` | `(unique, 0x100003fb, 8), (register, 0x40a0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x7dfe28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a3, 8), (const, 0x47, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7dfe2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 476 | `0x7dfe2c` | **CBRANCH** | `` | `(ram, 0x7e025c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 477 | `0x7dfe38` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 478 | `0x7dfe38` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7dfe38` | **PTRADD** | `(unique, 0x100005b3, 8)` | `(unique, 0x100003bb, 8), (register, 0x40a0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x7dfe38` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100005b3, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7dfe40` | **CALL** | `` | `(ram, 0x7dee7c, 8), (unique, 0x49f00, 1)` | Direct function call |
| 482 | `0x7dfe40` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7dfe40` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7dfe40` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7dfe40` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7dfe40` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7dfe44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 541 | `0x7dfe44` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7dfe44` | **PTRADD** | `(unique, 0x100005c3, 8)` | `(unique, 0x1000038b, 8), (register, 0x40a0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x7dfe44` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100005c3, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7dfe50` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000693, 8)` | Load value from memory address |
| 545 | `0x7dfe50` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x7dfe54` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 547 | `0x7dfe54` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7dfe54` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7dfe54` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7dfe54` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7dfe54` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7dfe6c` | **COPY** | `(unique, 0x10000843, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 606 | `0x7dfe70` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000843, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7dfe70` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7dfe74` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x7dfe74` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x7dfe74` | **PTRADD** | `(unique, 0x100005d3, 8)` | `(unique, 0x1000034b, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x7dfe74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x7dfe78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 670 | `0x7dfe78` | **CBRANCH** | `` | `(ram, 0x7e0248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 671 | `0x7dfe80` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 672 | `0x7dfe80` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x7dfe80` | **PTRADD** | `(unique, 0x100005e3, 8)` | `(unique, 0x100003ab, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x7dfe80` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100005e3, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7dfe84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 676 | `0x7dfe8c` | **CBRANCH** | `` | `(ram, 0x7dfe98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 677 | `0x7dfe90` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 678 | `0x7dfe94` | **BRANCH** | `` | `(ram, 0x7dfef4, 1)` | Unconditional jump to target address |
| 679 | `0x7dfe9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 680 | `0x7dfe9c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x7dfe9c` | **PTRADD** | `(unique, 0x100005f3, 8)` | `(unique, 0x1000036b, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x7dfe9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f3, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7dfeac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (ram, 0xdeb200, 8)` | Integer inequality comparison (!=) |
| 684 | `0x7dfeb0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 685 | `0x7dfeb4` | **CBRANCH** | `` | `(ram, 0x7dfef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 686 | `0x7dfec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (ram, 0xdeb1f0, 8)` | Integer inequality comparison (!=) |
| 687 | `0x7dfec8` | **CBRANCH** | `` | `(ram, 0x7dfef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 688 | `0x7dfed8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (ram, 0xdeb1f8, 8)` | Integer inequality comparison (!=) |
| 689 | `0x7dfedc` | **CBRANCH** | `` | `(ram, 0x7dfef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 690 | `0x7dfeec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (ram, 0xdeb1e8, 8)` | Integer equality comparison (==) |
| 691 | `0x7dfef4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7dfef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 693 | `0x7dfefc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 694 | `0x7dff00` | **CBRANCH** | `` | `(ram, 0x7e0248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 695 | `0x7dff10` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 696 | `0x7dff10` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x7dff10` | **PTRADD** | `(unique, 0x10000603, 8)` | `(unique, 0x1000037b, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x7dff10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000603, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x7dff14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 700 | `0x7dff18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 701 | `0x7dff1c` | **CBRANCH** | `` | `(ram, 0x7e0248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 702 | `0x7dff24` | **INT_XOR** | `(unique, 0x3fe00, 1)` | `(register, 0x4048, 1), (register, 0x4000, 1)` | Bitwise exclusive OR |
| 703 | `0x7dff28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 704 | `0x7dff28` | **CBRANCH** | `` | `(ram, 0x7e023c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 705 | `0x7dff28` | **INT_AND** | `(unique, 0x30a00, 1)` | `(unique, 0x3fe00, 1), (const, 0x1, 1)` | Bitwise AND |
| 706 | `0x7dff30` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x7dff30` | **PTRADD** | `(unique, 0x10000613, 8)` | `(unique, 0x100003cb, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x7dff30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000613, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x7dff38` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x7dff38` | **PTRADD** | `(unique, 0x10000623, 8)` | `(unique, 0x100003db, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x7dff38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000623, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x7dff40` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7dff40` | **PTRADD** | `(unique, 0x10000633, 8)` | `(unique, 0x100003eb, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x7dff40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000633, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x7dff48` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x7dff48` | **PTRADD** | `(unique, 0x10000643, 8)` | `(unique, 0x1000039b, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x7dff48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000643, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x7dff4c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7dff4c` | **PTRADD** | `(unique, 0x10000653, 8)` | `(unique, 0x1000041b, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x7dff4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000653, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x7dff54` | **BRANCH** | `` | `(ram, 0x7dff60, 1)` | Unconditional jump to target address |
| 722 | `0x7dff5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 723 | `0x7dff60` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7dff60` | **MULTIEQUAL** | `(unique, 0x100001b1, 1)` | `(unique, 0x49f00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7dff60` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x7dff68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001b1, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 784 | `0x7dff70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 785 | `0x7dff78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 786 | `0x7dff80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 787 | `0x7dff84` | **CBRANCH** | `` | `(ram, 0x7dffdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 788 | `0x7dff84` | **COPY** | `(unique, 0x1000084b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 789 | `0x7dff9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (ram, 0x95ebbc, 4)` | Floating-point subtraction |
| 790 | `0x7dffa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 791 | `0x7dffa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 792 | `0x7dffa4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 793 | `0x7dffa8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 794 | `0x7dffac` | **INT_RIGHT** | `(unique, 0x100001b6, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 795 | `0x7dffb0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x1000032d, 4)` | P-code operation |
| 796 | `0x7dffb0` | **INT_ZEXT** | `(unique, 0x1000032d, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 797 | `0x7dffb4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 798 | `0x7dffb4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001b6, 1)` | Zero-extend integer to a larger bit-width |
| 799 | `0x7dffb8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 800 | `0x7dffbc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 801 | `0x7dffc4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point division |
| 802 | `0x7dffc8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41700000, 4)` | Floating-point division |
| 803 | `0x7dffcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 804 | `0x7dffd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 805 | `0x7dffd0` | **FLOAT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 806 | `0x7dffd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000012d, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 807 | `0x7dffd4` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x176400, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 808 | `0x7dffd8` | **CALLOTHER** | `(unique, 0x1000085f, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (unique, 0x10000131, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 809 | `0x7dffd8` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000085f, 4)` | Type cast without changing bit representation |
| 810 | `0x7dffdc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 811 | `0x7dffdc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000084b, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7dffdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x7dffe4` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 814 | `0x7dffe4` | **INT_MULT** | `(unique, 0x1000026f, 4)` | `(register, 0x40c8, 4), (const, 0x3, 4)` | Integer multiplication |
| 815 | `0x7dffe8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x1000026f, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 816 | `0x7dffec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (ram, 0xe206f8, 4)` | Integer addition |
| 817 | `0x7dfff4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xfff, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 818 | `0x7dfff4` | **CBRANCH** | `` | `(ram, 0x7e0010, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 819 | `0x7dfff8` | **CALL** | `` | `(ram, 0x7dfbbc, 8)` | Direct function call |
| 820 | `0x7dfff8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7dfff8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7dfff8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7dfff8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7dfff8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7e0010` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7e0014` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xe206fc, 4), (register, 0x40c8, 4)` | Integer addition |
| 937 | `0x7e0014` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 938 | `0x7e001c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7ff, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 939 | `0x7e001c` | **CBRANCH** | `` | `(ram, 0x7e003c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 940 | `0x7e0020` | **CALL** | `` | `(ram, 0x7dfbbc, 8)` | Direct function call |
| 941 | `0x7e0020` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7e0020` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7e0020` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7e0020` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7e0020` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7e0020` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7e0020` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7e0020` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7e0020` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7e003c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x7e003c` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x7e0044` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1056 | `0x7e0058` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1057 | `0x7e0058` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x7e005c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 1059 | `0x7e0064` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1060 | `0x7e0064` | **CBRANCH** | `` | `(ram, 0x7e013c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x7e0064` | **COPY** | `(unique, 0x10000853, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1062 | `0x7e0064` | **COPY** | `(unique, 0x1000085b, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 1063 | `0x7e0074` | **INT2FLOAT** | `(unique, 0x10000135, 4)` | `(unique, 0x10000320, 4)` | P-code operation |
| 1064 | `0x7e0074` | **INT_ZEXT** | `(unique, 0x10000320, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1065 | `0x7e0078` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(register, 0x5100, 4), (unique, 0x10000135, 4)` | Floating-point multiplication |
| 1066 | `0x7e0080` | **TRUNC** | `(register, 0x4060, 4)` | `(unique, 0x10000139, 4)` | P-code operation |
| 1067 | `0x7e0084` | **LOAD** | `(unique, 0x10000127, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1068 | `0x7e0088` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000328, 4)` | P-code operation |
| 1069 | `0x7e0088` | **INT_ZEXT** | `(unique, 0x10000328, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1070 | `0x7e008c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000324, 4)` | P-code operation |
| 1071 | `0x7e008c` | **INT_ZEXT** | `(unique, 0x10000324, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1072 | `0x7e0090` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1073 | `0x7e0094` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1074 | `0x7e0098` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1075 | `0x7e009c` | **INT_LEFT** | `(unique, 0x100001cf, 4)` | `(unique, 0x100002db, 4), (const, 0x10, 4)` | Left bit shift |
| 1076 | `0x7e009c` | **INT_AND** | `(unique, 0x100002db, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise AND |
| 1077 | `0x7e00a0` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1078 | `0x7e00b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xe21708, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1079 | `0x7e00b4` | **INT2FLOAT** | `(unique, 0x10000141, 4)` | `(unique, 0x100000b9, 4)` | P-code operation |
| 1080 | `0x7e00b4` | **INT_SEXT** | `(unique, 0x100000b9, 4)` | `(unique, 0x10000127, 2)` | Sign-extend integer to a larger bit-width |
| 1081 | `0x7e00bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000141, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1082 | `0x7e00bc` | **FLOAT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x10000141, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1083 | `0x7e00c0` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x1000033b, 4), (unique, 0x100001db, 4)` | Bitwise OR |
| 1084 | `0x7e00c0` | **INT_LEFT** | `(unique, 0x100001db, 4)` | `(unique, 0x100002e3, 4), (const, 0x8, 4)` | Left bit shift |
| 1085 | `0x7e00c0` | **INT_AND** | `(unique, 0x100002e3, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise AND |
| 1086 | `0x7e00c0` | **INT_AND** | `(unique, 0x1000033b, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 1087 | `0x7e00c4` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x10000145, 4)` | P-code operation |
| 1088 | `0x7e00c8` | **INT_OR** | `(unique, 0x27d00, 4)` | `(unique, 0x100001cf, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 1089 | `0x7e00c8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x100001e7, 4)` | Bitwise OR |
| 1090 | `0x7e00c8` | **INT_LEFT** | `(unique, 0x100001e7, 4)` | `(register, 0x4068, 4), (const, 0x18, 4)` | Left bit shift |
| 1091 | `0x7e00d4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1092 | `0x7e00d8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1093 | `0x7e00dc` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x7e00dc` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x7e00dc` | **PTRADD** | `(unique, 0x100006ab, 8)` | `(unique, 0x10000663, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x7e00dc` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x100006ab, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x7e00dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x7e00dc` | **COPY** | `(unique, 0x1000082b, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1099 | `0x7e00e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000863, 4)` | Store value to memory address |
| 1100 | `0x7e00e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x7e00e0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000082b, 8), (unique, 0x10000833, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7e00e0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7e00e0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(unique, 0x10000853, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x7e00e0` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(unique, 0x1000085b, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x7e00e0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7e00e0` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x7e00e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1216 | `0x7e00e0` | **CAST** | `(unique, 0x10000863, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 1217 | `0x7e00e8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1218 | `0x7e00e8` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x40d8, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x7e00e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006db, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1220 | `0x7e00ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 1221 | `0x7e00f0` | **CALLOTHER** | `(unique, 0x10000867, 4)` | `(const, 0x10a, 4), (unique, 0x100000d1, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1222 | `0x7e00f0` | **INT_ZEXT** | `(unique, 0x100000d1, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 1223 | `0x7e00f0` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0x10000867, 4)` | Type cast without changing bit representation |
| 1224 | `0x7e00f4` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000149, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 1225 | `0x7e00f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076b, 8), (unique, 0x1000014d, 4)` | Store value to memory address |
| 1226 | `0x7e00f8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7e00f8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7e00f8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7e00f8` | **PTRADD** | `(unique, 0x1000086b, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x7e00f8` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x7e00f8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000086b, 8)` | Type cast without changing bit representation |
| 1285 | `0x7e00fc` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1286 | `0x7e00fc` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x40d8, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x7e00fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f3, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x7e0100` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x7e0100` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x7e0100` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x7e0100` | **INT_ADD** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000873, 8), (register, 0x4050, 8)` | Integer addition |
| 1292 | `0x7e0100` | **CAST** | `(unique, 0x10000873, 8)` | `(unique, 0x10000783, 8)` | Type cast without changing bit representation |
| 1293 | `0x7e0100` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000087b, 8)` | Type cast without changing bit representation |
| 1294 | `0x7e0104` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xc, 8)` | Integer addition |
| 1295 | `0x7e0108` | **CALLOTHER** | `(unique, 0x10000883, 4)` | `(const, 0x10a, 4), (unique, 0x100000e3, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1296 | `0x7e0108` | **INT_ZEXT** | `(unique, 0x100000e3, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 1297 | `0x7e0108` | **CAST** | `(unique, 0x10000151, 4)` | `(unique, 0x10000883, 4)` | Type cast without changing bit representation |
| 1298 | `0x7e010c` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x10000151, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 1299 | `0x7e0110` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x10000155, 4)` | Store value to memory address |
| 1300 | `0x7e0110` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7e0110` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7e0110` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7e0110` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7e0110` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7e0110` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7e0110` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7e0114` | **LOAD** | `(unique, 0x10000159, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1357 | `0x7e0114` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1358 | `0x7e0118` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1359 | `0x7e0118` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1360 | `0x7e0118` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1361 | `0x7e011c` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| 1362 | `0x7e0120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 1363 | `0x7e0120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 1364 | `0x7e0120` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7e0120` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7e0120` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7e0120` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7e0120` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7e0120` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7e0120` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7e0120` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7e0120` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7e0120` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7e0120` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7e0120` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7e0120` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7e0120` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1477 | `0x7e0120` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1478 | `0x7e0124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000015d, 4)` | Store value to memory address |
| 1479 | `0x7e0124` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7e0124` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7e0124` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7e0124` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7e0124` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7e0124` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7e0124` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7e0124` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1536 | `0x7e0128` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1537 | `0x7e0128` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1538 | `0x7e0128` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x7e012c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1540 | `0x7e0134` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 1541 | `0x7e0134` | **CBRANCH** | `` | `(ram, 0x7e00e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1542 | `0x7e0134` | **COPY** | `(unique, 0x10000833, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1543 | `0x7e013c` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4c100, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(unique, 0x10000853, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(unique, 0x1000085b, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x7e013c` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x7e0144` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 1601 | `0x7e0148` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 1602 | `0x7e0148` | **INT_MULT** | `(unique, 0xa200, 4)` | `(unique, 0x9f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 1603 | `0x7e0148` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x7cb00, 4), (unique, 0xa200, 4)` | Integer addition |
| 1604 | `0x7e014c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x22400, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 1605 | `0x7e0158` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 1606 | `0x7e0158` | **CBRANCH** | `` | `(ram, 0x7e0188, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1607 | `0x7e015c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1608 | `0x7e0160` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x7e0160` | **COPY** | `(unique, 0x1000081b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1610 | `0x7e0164` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000081b, 8), (unique, 0x10000823, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x7e0164` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x7e0168` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1668 | `0x7e0168` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(const, 0x0, 8), (const, 0xdf76b0, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x7e0168` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000042b, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1670 | `0x7e016c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 1671 | `0x7e0170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1672 | `0x7e0170` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7e0170` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7e0170` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7e0170` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7e0170` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x7e0170` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7e0170` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7e0170` | **INT_ADD** | `(unique, 0x1000052b, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 1729 | `0x7e0170` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000443, 8), (unique, 0x1000052b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1730 | `0x7e0174` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1731 | `0x7e0174` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1732 | `0x7e0174` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x7e017c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0x300000000, 8)` | Integer multiplication |
| 1734 | `0x7e017c` | **INT_ADD** | `(register, 0x4060, 8)` | `(unique, 0x51700, 8), (const, 0xfffffffa00000000, 8)` | Integer addition |
| 1735 | `0x7e0180` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4060, 8), (const, 0x20, 4)` | Signed (arithmetic) right bit shift |
| 1736 | `0x7e0184` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x8c00, 8)` | Signed integer less-than (<) |
| 1737 | `0x7e0184` | **CBRANCH** | `` | `(ram, 0x7e0164, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1738 | `0x7e0184` | **COPY** | `(unique, 0x10000823, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1739 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x7e0188` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x7e018c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (ram, 0xe206f8, 4)` | Integer addition |
| 1796 | `0x7e0190` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 1797 | `0x7e0190` | **CBRANCH** | `` | `(ram, 0x7e0228, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1798 | `0x7e0194` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 1799 | `0x7e0198` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1800 | `0x7e01a0` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 1801 | `0x7e01a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 1802 | `0x7e01a0` | **INT_ADD** | `(unique, 0x3c900, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1803 | `0x7e01a0` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x100007f3, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x7e01a0` | **COPY** | `(unique, 0x100007f3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1805 | `0x7e01a4` | **INT_SUB** | `(register, 0x4060, 8)` | `(unique, 0x3c900, 8), (register, 0x4048, 8)` | Integer subtraction |
| 1806 | `0x7e01a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 1807 | `0x7e01ac` | **CBRANCH** | `` | `(ram, 0x7e020c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1808 | `0x7e01ac` | **SUBPIECE** | `(unique, 0x100002c7, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1809 | `0x7e01ac` | **COPY** | `(unique, 0x100007fb, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1810 | `0x7e01b0` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 1811 | `0x7e01b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1812 | `0x7e01b4` | **CBRANCH** | `` | `(ram, 0x7e020c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1813 | `0x7e01b4` | **COPY** | `(unique, 0x10000803, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1814 | `0x7e01b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4048, 8)` | Integer addition |
| 1815 | `0x7e01c4` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x7e01c4` | **INT_ADD** | `(unique, 0x10000673, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 1817 | `0x7e01c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000045b, 8), (unique, 0x10000673, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1818 | `0x7e01c8` | **COPY** | `(unique, 0x1000083b, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1819 | `0x7e01cc` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000887, 8)` | Load value from memory address |
| 1820 | `0x7e01cc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000088f, 8)` | Load value from memory address |
| 1821 | `0x7e01cc` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000897, 8)` | Load value from memory address |
| 1822 | `0x7e01cc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000089f, 8)` | Load value from memory address |
| 1823 | `0x7e01cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x7e01cc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000083b, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x7e01cc` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x7e01cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1882 | `0x7e01cc` | **PTRADD** | `(unique, 0x10000075, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1883 | `0x7e01cc` | **PTRADD** | `(unique, 0x10000085, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1884 | `0x7e01cc` | **CAST** | `(unique, 0x10000887, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 1885 | `0x7e01cc` | **CAST** | `(unique, 0x1000088f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1886 | `0x7e01cc` | **CAST** | `(unique, 0x10000897, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 1887 | `0x7e01cc` | **CAST** | `(unique, 0x1000089f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1888 | `0x7e01d0` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x10, 8)` | Integer subtraction |
| 1889 | `0x7e01d4` | **INT_ADD** | `(register, 0x5064, 2)` | `(unique, 0x100002c7, 2), (register, 0x4802, 2)` | Integer addition |
| 1890 | `0x7e01d4` | **INT_ADD** | `(register, 0x5068, 2)` | `(unique, 0x100002c7, 2), (register, 0x4804, 2)` | Integer addition |
| 1891 | `0x7e01d4` | **INT_ADD** | `(register, 0x506c, 2)` | `(unique, 0x100002c7, 2), (register, 0x4806, 2)` | Integer addition |
| 1892 | `0x7e01d4` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1893 | `0x7e01d4` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000793, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1894 | `0x7e01d4` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x1000079b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1895 | `0x7e01d4` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x100007a3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1896 | `0x7e01d4` | **INT_ADD** | `(register, 0x5060, 2)` | `(unique, 0x100002c7, 2), (register, 0x4800, 2)` | Integer addition |
| 1897 | `0x7e01d4` | **INT_RIGHT** | `(unique, 0x10000793, 8)` | `(unique, 0x100008a7, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1898 | `0x7e01d4` | **INT_RIGHT** | `(unique, 0x1000079b, 8)` | `(unique, 0x100008af, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1899 | `0x7e01d4` | **INT_RIGHT** | `(unique, 0x100007a3, 8)` | `(unique, 0x100008b7, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1900 | `0x7e01d4` | **CAST** | `(unique, 0x100008a7, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 1901 | `0x7e01d4` | **CAST** | `(unique, 0x100008af, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 1902 | `0x7e01d4` | **CAST** | `(unique, 0x100008b7, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 1903 | `0x7e01d8` | **INT_ADD** | `(unique, 0x10000237, 2)` | `(unique, 0x100002c7, 2), (unique, 0x100002a1, 2)` | Integer addition |
| 1904 | `0x7e01d8` | **INT_ADD** | `(register, 0x5024, 2)` | `(unique, 0x100002c7, 2), (register, 0x5022, 2)` | Integer addition |
| 1905 | `0x7e01d8` | **INT_ADD** | `(register, 0x5028, 2)` | `(unique, 0x100002c7, 2), (register, 0x5024, 2)` | Integer addition |
| 1906 | `0x7e01d8` | **INT_ADD** | `(register, 0x502c, 2)` | `(unique, 0x100002c7, 2), (register, 0x5026, 2)` | Integer addition |
| 1907 | `0x7e01d8` | **SUBPIECE** | `(register, 0x5022, 2)` | `(unique, 0x100007ab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1908 | `0x7e01d8` | **SUBPIECE** | `(register, 0x5024, 2)` | `(unique, 0x100007b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1909 | `0x7e01d8` | **SUBPIECE** | `(register, 0x5026, 2)` | `(unique, 0x100007bb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1910 | `0x7e01d8` | **INT_RIGHT** | `(unique, 0x100007ab, 8)` | `(unique, 0x100008bf, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1911 | `0x7e01d8` | **INT_RIGHT** | `(unique, 0x100007b3, 8)` | `(unique, 0x100008c7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1912 | `0x7e01d8` | **INT_RIGHT** | `(unique, 0x100007bb, 8)` | `(unique, 0x100008cf, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1913 | `0x7e01d8` | **CAST** | `(unique, 0x100008bf, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1914 | `0x7e01d8` | **CAST** | `(unique, 0x100008c7, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1915 | `0x7e01d8` | **CAST** | `(unique, 0x100008cf, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1916 | `0x7e01dc` | **INT_ADD** | `(register, 0x5084, 2)` | `(unique, 0x100002c7, 2), (register, 0x4802, 2)` | Integer addition |
| 1917 | `0x7e01dc` | **INT_ADD** | `(register, 0x5088, 2)` | `(unique, 0x100002c7, 2), (register, 0x4804, 2)` | Integer addition |
| 1918 | `0x7e01dc` | **INT_ADD** | `(register, 0x508c, 2)` | `(unique, 0x100002c7, 2), (register, 0x4806, 2)` | Integer addition |
| 1919 | `0x7e01dc` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1920 | `0x7e01dc` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x100007c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1921 | `0x7e01dc` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100007cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1922 | `0x7e01dc` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x100007d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1923 | `0x7e01dc` | **INT_ADD** | `(register, 0x5080, 2)` | `(unique, 0x100002c7, 2), (register, 0x4800, 2)` | Integer addition |
| 1924 | `0x7e01dc` | **INT_RIGHT** | `(unique, 0x100007c3, 8)` | `(unique, 0x100008d7, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1925 | `0x7e01dc` | **INT_RIGHT** | `(unique, 0x100007cb, 8)` | `(unique, 0x100008df, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1926 | `0x7e01dc` | **INT_RIGHT** | `(unique, 0x100007d3, 8)` | `(unique, 0x100008e7, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1927 | `0x7e01dc` | **CAST** | `(unique, 0x100008d7, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 1928 | `0x7e01dc` | **CAST** | `(unique, 0x100008df, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 1929 | `0x7e01dc` | **CAST** | `(unique, 0x100008e7, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 1930 | `0x7e01e0` | **INT_ADD** | `(unique, 0x10000243, 2)` | `(unique, 0x100002c7, 2), (unique, 0x100002c3, 2)` | Integer addition |
| 1931 | `0x7e01e0` | **INT_ADD** | `(register, 0x5044, 2)` | `(unique, 0x100002c7, 2), (register, 0x5042, 2)` | Integer addition |
| 1932 | `0x7e01e0` | **INT_ADD** | `(register, 0x5048, 2)` | `(unique, 0x100002c7, 2), (register, 0x5044, 2)` | Integer addition |
| 1933 | `0x7e01e0` | **INT_ADD** | `(register, 0x504c, 2)` | `(unique, 0x100002c7, 2), (register, 0x5046, 2)` | Integer addition |
| 1934 | `0x7e01e0` | **SUBPIECE** | `(register, 0x5042, 2)` | `(unique, 0x100007db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1935 | `0x7e01e0` | **SUBPIECE** | `(register, 0x5044, 2)` | `(unique, 0x100007e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1936 | `0x7e01e0` | **SUBPIECE** | `(register, 0x5046, 2)` | `(unique, 0x100007eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1937 | `0x7e01e0` | **INT_RIGHT** | `(unique, 0x100007db, 8)` | `(unique, 0x100008ef, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1938 | `0x7e01e0` | **INT_RIGHT** | `(unique, 0x100007e3, 8)` | `(unique, 0x100008f7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1939 | `0x7e01e0` | **INT_RIGHT** | `(unique, 0x100007eb, 8)` | `(unique, 0x100008ff, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1940 | `0x7e01e0` | **CAST** | `(unique, 0x100008ef, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1941 | `0x7e01e0` | **CAST** | `(unique, 0x100008f7, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1942 | `0x7e01e0` | **CAST** | `(unique, 0x100008ff, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1943 | `0x7e01e4` | **PIECE** | `(unique, 0x10000283, 4)` | `(register, 0x5024, 2), (unique, 0x10000237, 2)` | Concatenate two values into a larger one |
| 1944 | `0x7e01e4` | **SUBPIECE** | `(unique, 0x100002a1, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1945 | `0x7e01e4` | **PIECE** | `(unique, 0x100002ef, 6)` | `(register, 0x5028, 2), (unique, 0x10000283, 4)` | Concatenate two values into a larger one |
| 1946 | `0x7e01e4` | **PIECE** | `(unique, 0x100002f5, 8)` | `(register, 0x502c, 2), (unique, 0x100002ef, 6)` | Concatenate two values into a larger one |
| 1947 | `0x7e01e8` | **PIECE** | `(unique, 0x100002a5, 4)` | `(register, 0x5044, 2), (unique, 0x10000243, 2)` | Concatenate two values into a larger one |
| 1948 | `0x7e01e8` | **SUBPIECE** | `(unique, 0x100002c3, 2)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1949 | `0x7e01e8` | **PIECE** | `(unique, 0x100002fd, 6)` | `(register, 0x5048, 2), (unique, 0x100002a5, 4)` | Concatenate two values into a larger one |
| 1950 | `0x7e01e8` | **PIECE** | `(unique, 0x10000303, 8)` | `(register, 0x504c, 2), (unique, 0x100002fd, 6)` | Concatenate two values into a larger one |
| 1951 | `0x7e01ec` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5064, 2), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 1952 | `0x7e01ec` | **PIECE** | `(register, 0x5028, 6)` | `(register, 0x5068, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 1953 | `0x7e01ec` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x506c, 2), (register, 0x5028, 6)` | Concatenate two values into a larger one |
| 1954 | `0x7e01f0` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5084, 2), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 1955 | `0x7e01f0` | **PIECE** | `(register, 0x5048, 6)` | `(register, 0x5088, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 1956 | `0x7e01f0` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x508c, 2), (register, 0x5048, 6)` | Concatenate two values into a larger one |
| 1957 | `0x7e01f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000907, 8), (register, 0x5028, 8)` | Store value to memory address |
| 1958 | `0x7e01f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090f, 8), (unique, 0x100002f5, 8)` | Store value to memory address |
| 1959 | `0x7e01f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000917, 8), (register, 0x5048, 8)` | Store value to memory address |
| 1960 | `0x7e01f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091f, 8), (unique, 0x10000303, 8)` | Store value to memory address |
| 1961 | `0x7e01f4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7e01f4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7e01f4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7e01f4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x7e01f4` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x7e01f4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x7e01f4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x7e01f4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x7e01f4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x7e01f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2186 | `0x7e01f4` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2187 | `0x7e01f4` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2188 | `0x7e01f4` | **CAST** | `(unique, 0x10000907, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 2189 | `0x7e01f4` | **CAST** | `(unique, 0x1000090f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2190 | `0x7e01f4` | **CAST** | `(unique, 0x10000917, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 2191 | `0x7e01f4` | **CAST** | `(unique, 0x1000091f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2192 | `0x7e01f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2193 | `0x7e01fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2194 | `0x7e01fc` | **CBRANCH** | `` | `(ram, 0x7e01cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2195 | `0x7e0200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 2196 | `0x7e0208` | **CBRANCH** | `` | `(ram, 0x7e0228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2197 | `0x7e0208` | **COPY** | `(unique, 0x1000080b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2198 | `0x7e020c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100007fb, 8), (unique, 0x10000803, 8), (unique, 0x1000080b...` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1), (ram, 0xdf604f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1), (ram, 0xdf609f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1), (ram, 0xdf613f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1), (ram, 0xdf618f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1), (ram, 0xdf61df, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1), (ram, 0xdf622f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1), (ram, 0xdf627f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1), (ram, 0xdf631f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1), (ram, 0xdf636f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1), (ram, 0xdf640f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1), (ram, 0xdf645f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1), (ram, 0xdf64af, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1), (ram, 0xdf654f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1), (ram, 0xdf659f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1), (ram, 0xdf663f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1), (ram, 0xdf668f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1), (ram, 0xdf66df, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1), (ram, 0xdf672f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1), (ram, 0xdf677f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1), (ram, 0xdf681f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1), (ram, 0xdf686f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1), (ram, 0xdf690f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1), (ram, 0xdf695f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1), (ram, 0xdf69af, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x7e020c` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x7e0210` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2256 | `0x7e0210` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x7e0210` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000044b, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2258 | `0x7e0214` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2259 | `0x7e021c` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x100002c7, 2), (unique, 0x4a900, 2)` | Integer addition |
| 2260 | `0x7e0220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 2261 | `0x7e0220` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x7e0220` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x7e0220` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x7e0220` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x7e0220` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x7e0220` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x7e0220` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x7e0220` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 2318 | `0x7e0220` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000453, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2319 | `0x7e0224` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 2320 | `0x7e0224` | **CBRANCH** | `` | `(ram, 0x7e020c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2321 | `0x7e0224` | **COPY** | `(unique, 0x10000813, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2322 | `0x7e0228` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40c8, 4)` | Integer addition |
| 2323 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x7e0228` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x7e0234` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2380 | `0x7e0234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2381 | `0x7e0238` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2382 | `0x7e0238` | **CBRANCH** | `` | `(ram, 0x7dff58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2383 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x7e023c` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x7e0244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2442 | `0x7e0244` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x7e0244` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x7e0244` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x7e0244` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x7e0244` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x7e0244` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x7e0244` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x7e0244` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x7e0244` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x7e0244` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x7e0244` | **PTRADD** | `(unique, 0x10000683, 8)` | `(unique, 0x1000040b, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 2502 | `0x7e0244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000683, 8), (const, 0x47, 8)` | Pointer subtraction or struct field offset access |
| 2503 | `0x7e0248` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer addition |
| 2504 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1), (ram, 0xdf604f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1), (ram, 0xdf609f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1), (ram, 0xdf613f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1), (ram, 0xdf618f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1), (ram, 0xdf61df, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1), (ram, 0xdf622f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1), (ram, 0xdf627f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1), (ram, 0xdf631f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1), (ram, 0xdf636f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1), (ram, 0xdf640f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1), (ram, 0xdf645f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1), (ram, 0xdf64af, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1), (ram, 0xdf654f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1), (ram, 0xdf659f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1), (ram, 0xdf663f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1), (ram, 0xdf668f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1), (ram, 0xdf66df, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1), (ram, 0xdf672f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1), (ram, 0xdf677f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1), (ram, 0xdf681f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1), (ram, 0xdf686f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1), (ram, 0xdf690f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1), (ram, 0xdf695f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1), (ram, 0xdf69af, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x7e0248` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x7e024c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 2563 | `0x7e0250` | **CBRANCH** | `` | `(ram, 0x7dfe70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2564 | `0x7e0254` | **CALL** | `` | `(ram, 0x7dfbbc, 8)` | Direct function call |
| 2565 | `0x7e0254` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x7e0254` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x7e0254` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x7e0254` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x7e0254` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x7e0254` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x7e0254` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x7e0254` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x7e0254` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x7e025c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 2624 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (ram, 0xdf604f, 1), (ram, 0xdf604f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (ram, 0xdf609f, 1), (ram, 0xdf609f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (ram, 0xdf613f, 1), (ram, 0xdf613f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (ram, 0xdf618f, 1), (ram, 0xdf618f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (ram, 0xdf61df, 1), (ram, 0xdf61df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (ram, 0xdf622f, 1), (ram, 0xdf622f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (ram, 0xdf627f, 1), (ram, 0xdf627f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (ram, 0xdf631f, 1), (ram, 0xdf631f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (ram, 0xdf636f, 1), (ram, 0xdf636f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (ram, 0xdf640f, 1), (ram, 0xdf640f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (ram, 0xdf645f, 1), (ram, 0xdf645f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (ram, 0xdf64af, 1), (ram, 0xdf64af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (ram, 0xdf654f, 1), (ram, 0xdf654f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2660 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (ram, 0xdf659f, 1), (ram, 0xdf659f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (ram, 0xdf663f, 1), (ram, 0xdf663f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (ram, 0xdf668f, 1), (ram, 0xdf668f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (ram, 0xdf66df, 1), (ram, 0xdf66df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (ram, 0xdf672f, 1), (ram, 0xdf672f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (ram, 0xdf677f, 1), (ram, 0xdf677f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (ram, 0xdf681f, 1), (ram, 0xdf681f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (ram, 0xdf686f, 1), (ram, 0xdf686f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (ram, 0xdf690f, 1), (ram, 0xdf690f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (ram, 0xdf695f, 1), (ram, 0xdf695f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (ram, 0xdf69af, 1), (ram, 0xdf69af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x7e025c` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x7e0260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer equality comparison (==) |
| 2683 | `0x7e0264` | **CBRANCH** | `` | `(ram, 0x7dfe18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2684 | `0x7e0270` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 2685 | `0x7e0270` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x7e0270` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x7e0270` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x7e0270` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x7e0270` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x7e0270` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x7e0270` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x7e0270` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x7e0270` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x7e02a8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 2744 | `0x7e02a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2745 | `0x7e02a8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x7e02a8` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 2747 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x7e02a8` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 2749 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x7e02a8` | **COPY** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8)` | Direct copy/assignment of a value |
| 2751 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x7e02a8` | **COPY** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8)` | Direct copy/assignment of a value |
| 2753 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x7e02a8` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 2755 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x7e02a8` | **COPY** | `(ram, 0xdf5bef, 1)` | `(ram, 0xdf5bef, 1)` | Direct copy/assignment of a value |
| 2757 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x7e02a8` | **COPY** | `(ram, 0xdf5c3f, 1)` | `(ram, 0xdf5c3f, 1)` | Direct copy/assignment of a value |
| 2759 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x7e02a8` | **COPY** | `(ram, 0xdf5c8f, 1)` | `(ram, 0xdf5c8f, 1)` | Direct copy/assignment of a value |
| 2761 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x7e02a8` | **COPY** | `(ram, 0xdf5cdf, 1)` | `(ram, 0xdf5cdf, 1)` | Direct copy/assignment of a value |
| 2763 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x7e02a8` | **COPY** | `(ram, 0xdf5d2f, 1)` | `(ram, 0xdf5d2f, 1)` | Direct copy/assignment of a value |
| 2765 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x7e02a8` | **COPY** | `(ram, 0xdf5d7f, 1)` | `(ram, 0xdf5d7f, 1)` | Direct copy/assignment of a value |
| 2767 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x7e02a8` | **COPY** | `(ram, 0xdf5dcf, 1)` | `(ram, 0xdf5dcf, 1)` | Direct copy/assignment of a value |
| 2769 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x7e02a8` | **COPY** | `(ram, 0xdf5e1f, 1)` | `(ram, 0xdf5e1f, 1)` | Direct copy/assignment of a value |
| 2771 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x7e02a8` | **COPY** | `(ram, 0xdf5e6f, 1)` | `(ram, 0xdf5e6f, 1)` | Direct copy/assignment of a value |
| 2773 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x7e02a8` | **COPY** | `(ram, 0xdf5ebf, 1)` | `(ram, 0xdf5ebf, 1)` | Direct copy/assignment of a value |
| 2775 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x7e02a8` | **COPY** | `(ram, 0xdf5f0f, 1)` | `(ram, 0xdf5f0f, 1)` | Direct copy/assignment of a value |
| 2777 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x7e02a8` | **COPY** | `(ram, 0xdf5f5f, 1)` | `(ram, 0xdf5f5f, 1)` | Direct copy/assignment of a value |
| 2779 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x7e02a8` | **COPY** | `(ram, 0xdf5faf, 1)` | `(ram, 0xdf5faf, 1)` | Direct copy/assignment of a value |
| 2781 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x7e02a8` | **COPY** | `(ram, 0xdf5fff, 1)` | `(ram, 0xdf5fff, 1)` | Direct copy/assignment of a value |
| 2783 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x7e02a8` | **COPY** | `(ram, 0xdf604f, 1)` | `(ram, 0xdf604f, 1)` | Direct copy/assignment of a value |
| 2785 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x7e02a8` | **COPY** | `(ram, 0xdf609f, 1)` | `(ram, 0xdf609f, 1)` | Direct copy/assignment of a value |
| 2787 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x7e02a8` | **COPY** | `(ram, 0xdf60ef, 1)` | `(ram, 0xdf60ef, 1)` | Direct copy/assignment of a value |
| 2789 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x7e02a8` | **COPY** | `(ram, 0xdf613f, 1)` | `(ram, 0xdf613f, 1)` | Direct copy/assignment of a value |
| 2791 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x7e02a8` | **COPY** | `(ram, 0xdf618f, 1)` | `(ram, 0xdf618f, 1)` | Direct copy/assignment of a value |
| 2793 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x7e02a8` | **COPY** | `(ram, 0xdf61df, 1)` | `(ram, 0xdf61df, 1)` | Direct copy/assignment of a value |
| 2795 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x7e02a8` | **COPY** | `(ram, 0xdf622f, 1)` | `(ram, 0xdf622f, 1)` | Direct copy/assignment of a value |
| 2797 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x7e02a8` | **COPY** | `(ram, 0xdf627f, 1)` | `(ram, 0xdf627f, 1)` | Direct copy/assignment of a value |
| 2799 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x7e02a8` | **COPY** | `(ram, 0xdf62cf, 1)` | `(ram, 0xdf62cf, 1)` | Direct copy/assignment of a value |
| 2801 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x7e02a8` | **COPY** | `(ram, 0xdf631f, 1)` | `(ram, 0xdf631f, 1)` | Direct copy/assignment of a value |
| 2803 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x7e02a8` | **COPY** | `(ram, 0xdf636f, 1)` | `(ram, 0xdf636f, 1)` | Direct copy/assignment of a value |
| 2805 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x7e02a8` | **COPY** | `(ram, 0xdf63bf, 1)` | `(ram, 0xdf63bf, 1)` | Direct copy/assignment of a value |
| 2807 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x7e02a8` | **COPY** | `(ram, 0xdf640f, 1)` | `(ram, 0xdf640f, 1)` | Direct copy/assignment of a value |
| 2809 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x7e02a8` | **COPY** | `(ram, 0xdf645f, 1)` | `(ram, 0xdf645f, 1)` | Direct copy/assignment of a value |
| 2811 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x7e02a8` | **COPY** | `(ram, 0xdf64af, 1)` | `(ram, 0xdf64af, 1)` | Direct copy/assignment of a value |
| 2813 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x7e02a8` | **COPY** | `(ram, 0xdf64ff, 1)` | `(ram, 0xdf64ff, 1)` | Direct copy/assignment of a value |
| 2815 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x7e02a8` | **COPY** | `(ram, 0xdf654f, 1)` | `(ram, 0xdf654f, 1)` | Direct copy/assignment of a value |
| 2817 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x7e02a8` | **COPY** | `(ram, 0xdf659f, 1)` | `(ram, 0xdf659f, 1)` | Direct copy/assignment of a value |
| 2819 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x7e02a8` | **COPY** | `(ram, 0xdf65ef, 1)` | `(ram, 0xdf65ef, 1)` | Direct copy/assignment of a value |
| 2821 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x7e02a8` | **COPY** | `(ram, 0xdf663f, 1)` | `(ram, 0xdf663f, 1)` | Direct copy/assignment of a value |
| 2823 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x7e02a8` | **COPY** | `(ram, 0xdf668f, 1)` | `(ram, 0xdf668f, 1)` | Direct copy/assignment of a value |
| 2825 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x7e02a8` | **COPY** | `(ram, 0xdf66df, 1)` | `(ram, 0xdf66df, 1)` | Direct copy/assignment of a value |
| 2827 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x7e02a8` | **COPY** | `(ram, 0xdf672f, 1)` | `(ram, 0xdf672f, 1)` | Direct copy/assignment of a value |
| 2829 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x7e02a8` | **COPY** | `(ram, 0xdf677f, 1)` | `(ram, 0xdf677f, 1)` | Direct copy/assignment of a value |
| 2831 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x7e02a8` | **COPY** | `(ram, 0xdf67cf, 1)` | `(ram, 0xdf67cf, 1)` | Direct copy/assignment of a value |
| 2833 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x7e02a8` | **COPY** | `(ram, 0xdf681f, 1)` | `(ram, 0xdf681f, 1)` | Direct copy/assignment of a value |
| 2835 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x7e02a8` | **COPY** | `(ram, 0xdf686f, 1)` | `(ram, 0xdf686f, 1)` | Direct copy/assignment of a value |
| 2837 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x7e02a8` | **COPY** | `(ram, 0xdf68bf, 1)` | `(ram, 0xdf68bf, 1)` | Direct copy/assignment of a value |
| 2839 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x7e02a8` | **COPY** | `(ram, 0xdf690f, 1)` | `(ram, 0xdf690f, 1)` | Direct copy/assignment of a value |
| 2841 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x7e02a8` | **COPY** | `(ram, 0xdf695f, 1)` | `(ram, 0xdf695f, 1)` | Direct copy/assignment of a value |
| 2843 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x7e02a8` | **COPY** | `(ram, 0xdf69af, 1)` | `(ram, 0xdf69af, 1)` | Direct copy/assignment of a value |
| 2845 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x7e02a8` | **COPY** | `(ram, 0xdf69ff, 1)` | `(ram, 0xdf69ff, 1)` | Direct copy/assignment of a value |
| 2847 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x7e02a8` | **COPY** | `(ram, 0xdf6a4f, 1)` | `(ram, 0xdf6a4f, 1)` | Direct copy/assignment of a value |
| 2849 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x7e02a8` | **COPY** | `(ram, 0xdf6a9f, 1)` | `(ram, 0xdf6a9f, 1)` | Direct copy/assignment of a value |
| 2851 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x7e02a8` | **COPY** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4)` | Direct copy/assignment of a value |
| 2853 | `0x7e02a8` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x7e02a8` | **COPY** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4)` | Direct copy/assignment of a value |
| 2855 | `0x7e02a8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x7e02a8` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 2857 | `0x7e02a8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x7e02a8` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 2859 | `0x7e02a8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x7e02a8` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| TRUNC | P-code operation |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (unique, 0x48000, 4) | ? | — | 966 | 980 | 14 |
| fVar9 | (unique, 0x10000149, 4) | ? | — | 921 | 8444 | 7523 |
| fVar9 | (unique, 0x10000151, 4) | ? | — | 949 | 8448 | 7499 |
| sVar8 | (unique, 0x10000127, 2) | ? | — | 774 | 3378 | 2604 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 653 | 8439 | 7786 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 561 | 5814 | 5253 |
| pRVar13 | (unique, 0x23700, 8) | ? | — | 2767 | 8379 | 5612 |
| pRVar13 | (unique, 0x23700, 8) | ? | — | 2767 | 8406 | 5639 |
| pRVar13 | (register, 0x4048, 8) | ? | — | 2767 | 8468 | 5701 |
| lVar12 | (unique, 0x100007fb, 8) | ? | — | 2766 | 8427 | 5661 |
| lVar12 | (unique, 0x10000803, 8) | ? | — | 2766 | 8428 | 5662 |
| lVar12 | (unique, 0x1000080b, 8) | ? | — | 2766 | 8429 | 5663 |
| lVar12 | (unique, 0x10000813, 8) | ? | — | 2766 | 8430 | 5664 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1298 | 8348 | 7050 |
| lVar12 | (register, 0x4048, 8) | ? | — | 736 | 8428 | 7692 |
| bVar11 | (register, 0x108, 1) | ? | — | 1546 | 8273 | 6727 |
| bVar11 | (register, 0x4048, 1) | ? | — | 8271 | 8273 | 2 |
| bVar11 | (register, 0x4048, 1) | ? | — | 8273 | 8276 | 3 |
| bVar11 | (register, 0x4048, 1) | ? | — | 8273 | 8275 | 2 |
| fVar10 | (unique, 0x10000159, 4) | ? | — | 957 | 970 | 13 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1057 | 8432 | 7375 |
| lVar17 | (unique, 0x1000082b, 8) | ? | — | 2839 | 8433 | 5594 |
| lVar17 | (unique, 0x10000833, 8) | ? | — | 2839 | 8434 | 5595 |
| lVar17 | (register, 0x4058, 8) | ? | — | 916 | 8395 | 7479 |
| lVar17 | (register, 0x4058, 8) | ? | — | 1103 | 8426 | 7323 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 944 | 2811 | 1867 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 1298 | 8430 | 7132 |
| lVar16 | (unique, 0x3c900, 8) | ? | — | 1126 | 2092 | 966 |
| lVar16 | (unique, 0x3c900, 8) | ? | — | 1124 | 2092 | 968 |
| lVar16 | (unique, 0x100007f3, 8) | ? | — | 2092 | 8426 | 6334 |
| lVar16 | (unique, 0x1000081b, 8) | ? | — | 2807 | 8431 | 5624 |
| lVar16 | (unique, 0x10000823, 8) | ? | — | 2807 | 8432 | 5625 |
| lVar16 | (register, 0x4050, 8) | ? | — | 944 | 8413 | 7469 |
| lVar16 | (register, 0x4050, 8) | ? | — | 888 | 2811 | 1923 |
| lVar16 | (register, 0x4050, 8) | ? | — | 1057 | 8337 | 7280 |
| pRVar15 | (register, 0x4050, 8) | ? | — | 1490 | 1546 | 56 |
| sVar14 | (unique, 0x4bb00, 2) | ? | — | 640 | 3085 | 2445 |
| sVar14 | (unique, 0x4bb00, 2) | ? | — | 732 | 5137 | 4405 |
| sVar14 | (unique, 0x4c100, 2) | ? | — | 984 | 5137 | 4153 |
| sVar14 | (unique, 0x100002c7, 2) | ? | — | 1186 | 5827 | 4641 |
| sVar14 | (register, 0x4050, 2) | ? | — | 1010 | 5137 | 4127 |
| uVar21 | (unique, 0x1000083b, 8) | ? | — | 2968 | 8435 | 5467 |
| uVar21 | (register, 0x4078, 8) | ? | — | 1179 | 2968 | 1789 |
| uVar21 | (register, 0x4078, 8) | ? | — | 1179 | 2968 | 1789 |
| uVar20 | (register, 0x4068, 8) | ? | — | 1139 | 8435 | 7296 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 2919 | 8408 | 5489 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 2919 | 8334 | 5415 |
| pRVar19 | (register, 0x4068, 8) | ? | — | 955 | 8334 | 7379 |
| uVar18 | (register, 0x4060, 8) | ? | — | 1126 | 1281 | 155 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 916 | 8434 | 7518 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 556 | 5812 | 5256 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 551 | 5810 | 5259 |
| UVar3 | (unique, 0x49f00, 1) | ? | — | 416 | 4962 | 4546 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 1485 | 4962 | 3477 |
| UVar3 | (unique, 0x100001b1, 1) | ? | — | 542 | 4962 | 4420 |
| pfVar2 | (unique, 0x24100, 8) | ? | — | 963 | 8447 | 7484 |
| pCVar25 | (register, 0x40d8, 8) | ? | — | 3095 | 8407 | 5312 |
| pCVar25 | (register, 0x40d8, 8) | ? | — | 410 | 3095 | 2685 |
| pCVar25 | (register, 0x40d8, 8) | ? | — | 1338 | 3095 | 1757 |
| iVar24 | (register, 0x40c8, 4) | ? | — | 691 | 8441 | 7750 |
| lVar23 | (unique, 0x23700, 8) | ? | — | 1373 | 3050 | 1677 |
| lVar23 | (register, 0x40a0, 8) | ? | — | 1373 | 8436 | 7063 |
| lVar23 | (register, 0x40a0, 8) | ? | — | 156 | 3050 | 2894 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 1350 | 3042 | 1692 |
| lVar22 | (unique, 0x10000843, 8) | ? | — | 3042 | 8436 | 5394 |
| lVar22 | (register, 0x4090, 8) | ? | — | 1350 | 8380 | 7030 |
| uVar29 | (register, 0x5040, 8) | ? | — | 1595 | 8464 | 6869 |
| uVar28 | (register, 0x5028, 8) | ? | — | 1588 | 8455 | 6867 |
| renderAdditive | (register, 0x4000, 1) | ? | — | 8271 | 8271 | 0 |
| uVar27 | (register, 0x5020, 8) | ? | — | 1589 | 8458 | 6869 |
| fVar26 | (register, 0x5020, 4) | ? | — | 835 | 847 | 12 |
| fVar31 | (unique, 0x1000084b, 4) | ? | — | 4946 | 8437 | 3491 |
| fVar31 | (register, 0x5100, 4) | ? | — | 760 | 4946 | 4186 |
| fVar31 | (register, 0x5100, 4) | ? | — | 4946 | 8442 | 3496 |
| uVar30 | (register, 0x5048, 8) | ? | — | 1594 | 8461 | 6867 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| renderAdditive | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar13 | (register, 0x4048, 8) | 0x7e01cc | PTRADD@0x7e01cc, PTRADD@0x7e01cc, PTRADD@0x7e01cc, CAST@0x7e01cc, PTRADD@0x7e01f4, PTRA... |
| lVar12 | (register, 0x4048, 8) | 0x7e020c | PTRADD@0x7e0210, INT_ADD@0x7e0214, PTRADD@0x7e0220 |
| bVar11 | (register, 0x4048, 1) | 0x7dfef4 | INT_XOR@0x7dff24 |
| lVar17 | (register, 0x4058, 8) | 0x7e00e0 | PTRADD@0x7e00e8, INT_ADD@0x7e00ec, PTRADD@0x7e00fc |
| lVar16 | (unique, 0x3c900, 8) | 0x7e01a0 | INT_SUB@0x7e01a4 |
| lVar16 | (register, 0x4050, 8) | 0x7e00e0 | INT_ADD@0x7e0100, INT_ADD@0x7e0104 |
| lVar16 | (register, 0x4050, 8) | 0x7e0164 | PTRADD@0x7e0168, INT_ADD@0x7e016c, INT_ADD@0x7e0170 |
| sVar14 | (register, 0x4050, 2) | 0x7e013c | INT_SEXT@0x7e0144, INT_SEXT@0x7e0148 |
| uVar21 | (register, 0x4078, 8) | 0x7e01cc | INT_SUB@0x7e01d0 |
| pRVar19 | (register, 0x4068, 8) | 0x7e00e0 | PTRADD@0x7e00e0, PTRADD@0x7e00f8, STORE@0x7e0110, PTRADD@0x7e0120, PTRADD@0x7e0120, PTR... |
| UVar3 | (unique, 0x100001b1, 1) | 0x7dff60 | INT_NOTEQUAL@0x7dff68 |
| pCVar25 | (register, 0x40d8, 8) | 0x7dff60 | PTRSUB@0x7dffdc, PTRSUB@0x7e0058, PTRSUB@0x7e00e8, PTRSUB@0x7e00fc, PTRSUB@0x7e0100, PT... |
| lVar23 | (register, 0x40a0, 8) | 0x7dfe18 | PTRADD@0x7dfe1c, PTRADD@0x7dfe28, PTRADD@0x7dfe38, PTRADD@0x7dfe44, COPY@0x7dfe6c, INT_... |
| lVar22 | (register, 0x4090, 8) | 0x7dfe70 | PTRADD@0x7dfe74, PTRADD@0x7dfe80, PTRADD@0x7dfe9c, PTRADD@0x7dff10, PTRADD@0x7dff30, PT... |
| fVar31 | (register, 0x5100, 4) | 0x7dffdc | FLOAT_MULT@0x7e0078, FLOAT_MULT@0x7e0090, FLOAT_MULT@0x7e0094 |

### SSA Def-Use Graph

Nodes: 75 | Edges: 262

## Decompiler AST

Nodes: 5766 | Edges: 5765

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dfc60 | — |
| block_1 | BlockNode | B1 | 0x7dfe18 | — |
| block_2 | BlockNode | B2 | 0x7dfe24 | — |
| block_3 | BlockNode | B3 | 0x7dfe30 | — |
| block_4 | BlockNode | B4 | 0x7dfe70 | — |
| block_5 | BlockNode | B5 | 0x7dfe7c | — |
| block_6 | BlockNode | B6 | 0x7dfe98 | — |
| block_7 | BlockNode | B7 | 0x7dfeb8 | — |
| block_8 | BlockNode | B8 | 0x7dfecc | — |
| block_9 | BlockNode | B9 | 0x7dfee0 | — |
| block_10 | BlockNode | B10 | 0x7dfe90 | — |
| block_11 | BlockNode | B11 | 0x7dfef4 | — |
| block_12 | BlockNode | B12 | 0x7dff04 | — |
| block_13 | BlockNode | B13 | 0x7dff20 | — |
| block_14 | BlockNode | B14 | 0x7dff2c | — |
| block_15 | BlockNode | B15 | 0x7dff60 | — |
| block_16 | BlockNode | B16 | 0x7dff88 | — |
| block_17 | BlockNode | B17 | 0x7dffdc | — |
| block_18 | BlockNode | B18 | 0x7dfff8 | — |
| block_19 | BlockNode | B19 | 0x7e0010 | — |
| block_20 | BlockNode | B20 | 0x7e0020 | — |
| block_21 | BlockNode | B21 | 0x7e003c | — |
| block_22 | BlockNode | B22 | 0x7e0068 | — |
| block_23 | BlockNode | B23 | 0x7e00e0 | — |
| block_24 | BlockNode | B24 | 0x7e013c | — |
| block_25 | BlockNode | B25 | 0x7e015c | — |
| block_26 | BlockNode | B26 | 0x7e0164 | — |
| block_27 | BlockNode | B27 | 0x7e0188 | — |
| block_28 | BlockNode | B28 | 0x7e0194 | — |
| block_29 | BlockNode | B29 | 0x7e01a0 | — |
| block_30 | BlockNode | B30 | 0x7e01a0 | — |
| block_31 | BlockNode | B31 | 0x7e01b0 | — |
| block_32 | BlockNode | B32 | 0x7e01b8 | — |
| block_33 | BlockNode | B33 | 0x7e01cc | — |
| block_34 | BlockNode | B34 | 0x7e0200 | — |
| block_35 | BlockNode | B35 | 0x7e020c | — |
| block_36 | BlockNode | B36 | 0x7e0228 | — |
| block_37 | BlockNode | B37 | 0x7dff58 | — |
| block_38 | BlockNode | B38 | 0x7e023c | — |
| block_39 | BlockNode | B39 | 0x7e0248 | — |
| block_40 | BlockNode | B40 | 0x7e0254 | — |
| block_41 | BlockNode | B41 | 0x7e025c | — |
| block_42 | BlockNode | B42 | 0x7e0268 | — |
| stmt_0 | StmtNode | assignment | 0x7dfcac | 0 |
| expr_1 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dfcb0 | 1 |
| expr_3 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7dfcb4 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dfcb4 | 3 |
| expr_7 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x4d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dfcb4 | 4 |
| expr_9 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x4d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dfcb4 | 5 |
| expr_11 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x4d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dfcb4 | 6 |
| expr_13 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x4d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dfcb4 | 7 |
| expr_15 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x4d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dfcb4 | 8 |
| expr_17 | ExprNode | (ram, 0xdf5bef, 1) (ram, 0xdf5bef, 1), (const, 0x4d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dfcb4 | 9 |
| expr_19 | ExprNode | (ram, 0xdf5c3f, 1) (ram, 0xdf5c3f, 1), (const, 0x4d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dfcb4 | 10 |
| expr_21 | ExprNode | (ram, 0xdf5c8f, 1) (ram, 0xdf5c8f, 1), (const, 0x4d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dfcb4 | 11 |
| expr_23 | ExprNode | (ram, 0xdf5cdf, 1) (ram, 0xdf5cdf, 1), (const, 0x4d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dfcb4 | 12 |
| expr_25 | ExprNode | (ram, 0xdf5d2f, 1) (ram, 0xdf5d2f, 1), (const, 0x4d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dfcb4 | 13 |
| expr_27 | ExprNode | (ram, 0xdf5d7f, 1) (ram, 0xdf5d7f, 1), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dfcb4 | 14 |
| expr_29 | ExprNode | (ram, 0xdf5dcf, 1) (ram, 0xdf5dcf, 1), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dfcb4 | 15 |
| expr_31 | ExprNode | (ram, 0xdf5e1f, 1) (ram, 0xdf5e1f, 1), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dfcb4 | 16 |
| expr_33 | ExprNode | (ram, 0xdf5e6f, 1) (ram, 0xdf5e6f, 1), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dfcb4 | 17 |
| expr_35 | ExprNode | (ram, 0xdf5ebf, 1) (ram, 0xdf5ebf, 1), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dfcb4 | 18 |
| expr_37 | ExprNode | (ram, 0xdf5f0f, 1) (ram, 0xdf5f0f, 1), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dfcb4 | 19 |
| expr_39 | ExprNode | (ram, 0xdf5f5f, 1) (ram, 0xdf5f5f, 1), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dfcb4 | 20 |
| expr_41 | ExprNode | (ram, 0xdf5faf, 1) (ram, 0xdf5faf, 1), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dfcb4 | 21 |
| expr_43 | ExprNode | (ram, 0xdf5fff, 1) (ram, 0xdf5fff, 1), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dfcb4 | 22 |
| expr_45 | ExprNode | (ram, 0xdf604f, 1) (ram, 0xdf604f, 1), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dfcb4 | 23 |
| expr_47 | ExprNode | (ram, 0xdf609f, 1) (ram, 0xdf609f, 1), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dfcb4 | 24 |
| expr_49 | ExprNode | (ram, 0xdf60ef, 1) (ram, 0xdf60ef, 1), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dfcb4 | 25 |
| expr_51 | ExprNode | (ram, 0xdf613f, 1) (ram, 0xdf613f, 1), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dfcb4 | 26 |
| expr_53 | ExprNode | (ram, 0xdf618f, 1) (ram, 0xdf618f, 1), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dfcb4 | 27 |
| expr_55 | ExprNode | (ram, 0xdf61df, 1) (ram, 0xdf61df, 1), (const, 0x4d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dfcb4 | 28 |
| expr_57 | ExprNode | (ram, 0xdf622f, 1) (ram, 0xdf622f, 1), (const, 0x4d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dfcb4 | 29 |
| expr_59 | ExprNode | (ram, 0xdf627f, 1) (ram, 0xdf627f, 1), (const, 0x4d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dfcb4 | 30 |
| expr_61 | ExprNode | (ram, 0xdf62cf, 1) (ram, 0xdf62cf, 1), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dfcb4 | 31 |
| expr_63 | ExprNode | (ram, 0xdf631f, 1) (ram, 0xdf631f, 1), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dfcb4 | 32 |
| expr_65 | ExprNode | (ram, 0xdf636f, 1) (ram, 0xdf636f, 1), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dfcb4 | 33 |
| expr_67 | ExprNode | (ram, 0xdf63bf, 1) (ram, 0xdf63bf, 1), (const, 0x4d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dfcb4 | 34 |
| expr_69 | ExprNode | (ram, 0xdf640f, 1) (ram, 0xdf640f, 1), (const, 0x4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dfcb4 | 35 |
| expr_71 | ExprNode | (ram, 0xdf645f, 1) (ram, 0xdf645f, 1), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dfcb4 | 36 |
| expr_73 | ExprNode | (ram, 0xdf64af, 1) (ram, 0xdf64af, 1), (const, 0x4d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dfcb4 | 37 |
| expr_75 | ExprNode | (ram, 0xdf64ff, 1) (ram, 0xdf64ff, 1), (const, 0x4d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dfcb4 | 38 |
| expr_77 | ExprNode | (ram, 0xdf654f, 1) (ram, 0xdf654f, 1), (const, 0x4d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dfcb4 | 39 |
| expr_79 | ExprNode | (ram, 0xdf659f, 1) (ram, 0xdf659f, 1), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dfcb4 | 40 |
| expr_81 | ExprNode | (ram, 0xdf65ef, 1) (ram, 0xdf65ef, 1), (const, 0x4d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dfcb4 | 41 |
| expr_83 | ExprNode | (ram, 0xdf663f, 1) (ram, 0xdf663f, 1), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dfcb4 | 42 |
| expr_85 | ExprNode | (ram, 0xdf668f, 1) (ram, 0xdf668f, 1), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dfcb4 | 43 |
| expr_87 | ExprNode | (ram, 0xdf66df, 1) (ram, 0xdf66df, 1), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dfcb4 | 44 |
| expr_89 | ExprNode | (ram, 0xdf672f, 1) (ram, 0xdf672f, 1), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dfcb4 | 45 |
| expr_91 | ExprNode | (ram, 0xdf677f, 1) (ram, 0xdf677f, 1), (const, 0x4d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dfcb4 | 46 |
| expr_93 | ExprNode | (ram, 0xdf67cf, 1) (ram, 0xdf67cf, 1), (const, 0x4d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dfcb4 | 47 |
| expr_95 | ExprNode | (ram, 0xdf681f, 1) (ram, 0xdf681f, 1), (const, 0x4d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dfcb4 | 48 |
| expr_97 | ExprNode | (ram, 0xdf686f, 1) (ram, 0xdf686f, 1), (const, 0x4d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dfcb4 | 49 |
| expr_99 | ExprNode | (ram, 0xdf68bf, 1) (ram, 0xdf68bf, 1), (const, 0x4d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dfcb4 | 50 |
| expr_101 | ExprNode | (ram, 0xdf690f, 1) (ram, 0xdf690f, 1), (const, 0x4d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dfcb4 | 51 |
| expr_103 | ExprNode | (ram, 0xdf695f, 1) (ram, 0xdf695f, 1), (const, 0x4d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dfcb4 | 52 |
| expr_105 | ExprNode | (ram, 0xdf69af, 1) (ram, 0xdf69af, 1), (const, 0x4d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dfcb4 | 53 |
| expr_107 | ExprNode | (ram, 0xdf69ff, 1) (ram, 0xdf69ff, 1), (const, 0x4d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dfcb4 | 54 |
| expr_109 | ExprNode | (ram, 0xdf6a4f, 1) (ram, 0xdf6a4f, 1), (const, 0x4d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dfcb4 | 55 |
| expr_111 | ExprNode | (ram, 0xdf6a9f, 1) (ram, 0xdf6a9f, 1), (const, 0x4d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dfcb4 | 56 |
| expr_113 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (const, 0x4d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dfcb4 | 57 |
| expr_115 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (const, 0x4d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dfcb4 | 58 |
| expr_117 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x4d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dfcb4 | 59 |
| expr_119 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x4d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dfcb4 | 60 |
| expr_121 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x4d, 4) | — | — |
| stmt_122 | StmtNode | call | 0x7dfcc0 | 61 |
| expr_123 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dfcc0 | 62 |
| expr_125 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x53, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dfcc0 | 63 |
| expr_127 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x53, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dfcc0 | 64 |
| expr_129 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x53, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dfcc0 | 65 |
| expr_131 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x53, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dfcc0 | 66 |
| expr_133 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x53, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dfcc0 | 67 |
| expr_135 | ExprNode | (ram, 0xdf5bef, 1) (ram, 0xdf5bef, 1), (const, 0x53, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dfcc0 | 68 |
| expr_137 | ExprNode | (ram, 0xdf5c3f, 1) (ram, 0xdf5c3f, 1), (const, 0x53, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dfcc0 | 69 |
| expr_139 | ExprNode | (ram, 0xdf5c8f, 1) (ram, 0xdf5c8f, 1), (const, 0x53, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dfcc0 | 70 |
| expr_141 | ExprNode | (ram, 0xdf5cdf, 1) (ram, 0xdf5cdf, 1), (const, 0x53, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dfcc0 | 71 |
| expr_143 | ExprNode | (ram, 0xdf5d2f, 1) (ram, 0xdf5d2f, 1), (const, 0x53, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dfcc0 | 72 |
| expr_145 | ExprNode | (ram, 0xdf5d7f, 1) (ram, 0xdf5d7f, 1), (const, 0x53, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dfcc0 | 73 |
| expr_147 | ExprNode | (ram, 0xdf5dcf, 1) (ram, 0xdf5dcf, 1), (const, 0x53, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dfcc0 | 74 |
| expr_149 | ExprNode | (ram, 0xdf5e1f, 1) (ram, 0xdf5e1f, 1), (const, 0x53, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dfcc0 | 75 |
| expr_151 | ExprNode | (ram, 0xdf5e6f, 1) (ram, 0xdf5e6f, 1), (const, 0x53, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dfcc0 | 76 |
| expr_153 | ExprNode | (ram, 0xdf5ebf, 1) (ram, 0xdf5ebf, 1), (const, 0x53, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dfcc0 | 77 |
| expr_155 | ExprNode | (ram, 0xdf5f0f, 1) (ram, 0xdf5f0f, 1), (const, 0x53, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dfcc0 | 78 |
| expr_157 | ExprNode | (ram, 0xdf5f5f, 1) (ram, 0xdf5f5f, 1), (const, 0x53, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dfcc0 | 79 |
| expr_159 | ExprNode | (ram, 0xdf5faf, 1) (ram, 0xdf5faf, 1), (const, 0x53, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dfcc0 | 80 |
| expr_161 | ExprNode | (ram, 0xdf5fff, 1) (ram, 0xdf5fff, 1), (const, 0x53, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dfcc0 | 81 |
| expr_163 | ExprNode | (ram, 0xdf604f, 1) (ram, 0xdf604f, 1), (const, 0x53, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dfcc0 | 82 |
| expr_165 | ExprNode | (ram, 0xdf609f, 1) (ram, 0xdf609f, 1), (const, 0x53, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dfcc0 | 83 |
| expr_167 | ExprNode | (ram, 0xdf60ef, 1) (ram, 0xdf60ef, 1), (const, 0x53, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dfcc0 | 84 |
| expr_169 | ExprNode | (ram, 0xdf613f, 1) (ram, 0xdf613f, 1), (const, 0x53, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dfcc0 | 85 |
| expr_171 | ExprNode | (ram, 0xdf618f, 1) (ram, 0xdf618f, 1), (const, 0x53, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dfcc0 | 86 |
| expr_173 | ExprNode | (ram, 0xdf61df, 1) (ram, 0xdf61df, 1), (const, 0x53, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dfcc0 | 87 |
| expr_175 | ExprNode | (ram, 0xdf622f, 1) (ram, 0xdf622f, 1), (const, 0x53, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dfcc0 | 88 |
| expr_177 | ExprNode | (ram, 0xdf627f, 1) (ram, 0xdf627f, 1), (const, 0x53, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7dfcc0 | 89 |
| expr_179 | ExprNode | (ram, 0xdf62cf, 1) (ram, 0xdf62cf, 1), (const, 0x53, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7dfcc0 | 90 |
| expr_181 | ExprNode | (ram, 0xdf631f, 1) (ram, 0xdf631f, 1), (const, 0x53, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dfcc0 | 91 |
| expr_183 | ExprNode | (ram, 0xdf636f, 1) (ram, 0xdf636f, 1), (const, 0x53, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7dfcc0 | 92 |
| expr_185 | ExprNode | (ram, 0xdf63bf, 1) (ram, 0xdf63bf, 1), (const, 0x53, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dfcc0 | 93 |
| expr_187 | ExprNode | (ram, 0xdf640f, 1) (ram, 0xdf640f, 1), (const, 0x53, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dfcc0 | 94 |
| expr_189 | ExprNode | (ram, 0xdf645f, 1) (ram, 0xdf645f, 1), (const, 0x53, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7dfcc0 | 95 |
| expr_191 | ExprNode | (ram, 0xdf64af, 1) (ram, 0xdf64af, 1), (const, 0x53, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7dfcc0 | 96 |
| expr_193 | ExprNode | (ram, 0xdf64ff, 1) (ram, 0xdf64ff, 1), (const, 0x53, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dfcc0 | 97 |
| expr_195 | ExprNode | (ram, 0xdf654f, 1) (ram, 0xdf654f, 1), (const, 0x53, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dfcc0 | 98 |
| expr_197 | ExprNode | (ram, 0xdf659f, 1) (ram, 0xdf659f, 1), (const, 0x53, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dfcc0 | 99 |
| expr_199 | ExprNode | (ram, 0xdf65ef, 1) (ram, 0xdf65ef, 1), (const, 0x53, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7dfcc0 | 100 |
| expr_201 | ExprNode | (ram, 0xdf663f, 1) (ram, 0xdf663f, 1), (const, 0x53, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dfcc0 | 101 |
| expr_203 | ExprNode | (ram, 0xdf668f, 1) (ram, 0xdf668f, 1), (const, 0x53, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dfcc0 | 102 |
| expr_205 | ExprNode | (ram, 0xdf66df, 1) (ram, 0xdf66df, 1), (const, 0x53, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dfcc0 | 103 |
| expr_207 | ExprNode | (ram, 0xdf672f, 1) (ram, 0xdf672f, 1), (const, 0x53, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dfcc0 | 104 |
| expr_209 | ExprNode | (ram, 0xdf677f, 1) (ram, 0xdf677f, 1), (const, 0x53, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dfcc0 | 105 |
| expr_211 | ExprNode | (ram, 0xdf67cf, 1) (ram, 0xdf67cf, 1), (const, 0x53, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dfcc0 | 106 |
| expr_213 | ExprNode | (ram, 0xdf681f, 1) (ram, 0xdf681f, 1), (const, 0x53, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7dfcc0 | 107 |
| expr_215 | ExprNode | (ram, 0xdf686f, 1) (ram, 0xdf686f, 1), (const, 0x53, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7dfcc0 | 108 |
| expr_217 | ExprNode | (ram, 0xdf68bf, 1) (ram, 0xdf68bf, 1), (const, 0x53, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7dfcc0 | 109 |
| expr_219 | ExprNode | (ram, 0xdf690f, 1) (ram, 0xdf690f, 1), (const, 0x53, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7dfcc0 | 110 |
| expr_221 | ExprNode | (ram, 0xdf695f, 1) (ram, 0xdf695f, 1), (const, 0x53, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dfcc0 | 111 |
| expr_223 | ExprNode | (ram, 0xdf69af, 1) (ram, 0xdf69af, 1), (const, 0x53, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7dfcc0 | 112 |
| expr_225 | ExprNode | (ram, 0xdf69ff, 1) (ram, 0xdf69ff, 1), (const, 0x53, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7dfcc0 | 113 |
| expr_227 | ExprNode | (ram, 0xdf6a4f, 1) (ram, 0xdf6a4f, 1), (const, 0x53, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dfcc0 | 114 |
| expr_229 | ExprNode | (ram, 0xdf6a9f, 1) (ram, 0xdf6a9f, 1), (const, 0x53, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7dfcc0 | 115 |
| expr_231 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (const, 0x53, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7dfcc0 | 116 |
| expr_233 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (const, 0x53, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7dfcc0 | 117 |
| expr_235 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x53, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7dfcc0 | 118 |
| expr_237 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x53, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7dfcc0 | 119 |
| expr_239 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x53, 4) | — | — |
| stmt_240 | StmtNode | call | 0x7dfccc | 120 |
| expr_241 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7dfccc | 121 |
| expr_243 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x59, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7dfccc | 122 |
| expr_245 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x59, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7dfccc | 123 |
| expr_247 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x59, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7dfccc | 124 |
| expr_249 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x59, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7dfccc | 125 |
| expr_251 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x59, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7dfccc | 126 |
| expr_253 | ExprNode | (ram, 0xdf5bef, 1) (ram, 0xdf5bef, 1), (const, 0x59, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7dfccc | 127 |
| expr_255 | ExprNode | (ram, 0xdf5c3f, 1) (ram, 0xdf5c3f, 1), (const, 0x59, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7dfccc | 128 |
| expr_257 | ExprNode | (ram, 0xdf5c8f, 1) (ram, 0xdf5c8f, 1), (const, 0x59, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7dfccc | 129 |
| expr_259 | ExprNode | (ram, 0xdf5cdf, 1) (ram, 0xdf5cdf, 1), (const, 0x59, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7dfccc | 130 |
| expr_261 | ExprNode | (ram, 0xdf5d2f, 1) (ram, 0xdf5d2f, 1), (const, 0x59, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7dfccc | 131 |
| expr_263 | ExprNode | (ram, 0xdf5d7f, 1) (ram, 0xdf5d7f, 1), (const, 0x59, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7dfccc | 132 |
| expr_265 | ExprNode | (ram, 0xdf5dcf, 1) (ram, 0xdf5dcf, 1), (const, 0x59, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7dfccc | 133 |
| expr_267 | ExprNode | (ram, 0xdf5e1f, 1) (ram, 0xdf5e1f, 1), (const, 0x59, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7dfccc | 134 |
| expr_269 | ExprNode | (ram, 0xdf5e6f, 1) (ram, 0xdf5e6f, 1), (const, 0x59, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7dfccc | 135 |
| expr_271 | ExprNode | (ram, 0xdf5ebf, 1) (ram, 0xdf5ebf, 1), (const, 0x59, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7dfccc | 136 |
| expr_273 | ExprNode | (ram, 0xdf5f0f, 1) (ram, 0xdf5f0f, 1), (const, 0x59, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7dfccc | 137 |
| expr_275 | ExprNode | (ram, 0xdf5f5f, 1) (ram, 0xdf5f5f, 1), (const, 0x59, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7dfccc | 138 |
| expr_277 | ExprNode | (ram, 0xdf5faf, 1) (ram, 0xdf5faf, 1), (const, 0x59, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7dfccc | 139 |
| expr_279 | ExprNode | (ram, 0xdf5fff, 1) (ram, 0xdf5fff, 1), (const, 0x59, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7dfccc | 140 |
| expr_281 | ExprNode | (ram, 0xdf604f, 1) (ram, 0xdf604f, 1), (const, 0x59, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7dfccc | 141 |
| expr_283 | ExprNode | (ram, 0xdf609f, 1) (ram, 0xdf609f, 1), (const, 0x59, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7dfccc | 142 |
| expr_285 | ExprNode | (ram, 0xdf60ef, 1) (ram, 0xdf60ef, 1), (const, 0x59, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7dfccc | 143 |
| expr_287 | ExprNode | (ram, 0xdf613f, 1) (ram, 0xdf613f, 1), (const, 0x59, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7dfccc | 144 |
| expr_289 | ExprNode | (ram, 0xdf618f, 1) (ram, 0xdf618f, 1), (const, 0x59, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7dfccc | 145 |
| expr_291 | ExprNode | (ram, 0xdf61df, 1) (ram, 0xdf61df, 1), (const, 0x59, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7dfccc | 146 |
| expr_293 | ExprNode | (ram, 0xdf622f, 1) (ram, 0xdf622f, 1), (const, 0x59, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7dfccc | 147 |
| expr_295 | ExprNode | (ram, 0xdf627f, 1) (ram, 0xdf627f, 1), (const, 0x59, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7dfccc | 148 |
| expr_297 | ExprNode | (ram, 0xdf62cf, 1) (ram, 0xdf62cf, 1), (const, 0x59, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7dfccc | 149 |
| expr_299 | ExprNode | (ram, 0xdf631f, 1) (ram, 0xdf631f, 1), (const, 0x59, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7dfccc | 150 |
| expr_301 | ExprNode | (ram, 0xdf636f, 1) (ram, 0xdf636f, 1), (const, 0x59, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7dfccc | 151 |
| expr_303 | ExprNode | (ram, 0xdf63bf, 1) (ram, 0xdf63bf, 1), (const, 0x59, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7dfccc | 152 |
| expr_305 | ExprNode | (ram, 0xdf640f, 1) (ram, 0xdf640f, 1), (const, 0x59, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7dfccc | 153 |
| expr_307 | ExprNode | (ram, 0xdf645f, 1) (ram, 0xdf645f, 1), (const, 0x59, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7dfccc | 154 |
| expr_309 | ExprNode | (ram, 0xdf64af, 1) (ram, 0xdf64af, 1), (const, 0x59, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7dfccc | 155 |
| expr_311 | ExprNode | (ram, 0xdf64ff, 1) (ram, 0xdf64ff, 1), (const, 0x59, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7dfccc | 156 |
| expr_313 | ExprNode | (ram, 0xdf654f, 1) (ram, 0xdf654f, 1), (const, 0x59, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7dfccc | 157 |
| expr_315 | ExprNode | (ram, 0xdf659f, 1) (ram, 0xdf659f, 1), (const, 0x59, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7dfccc | 158 |
| expr_317 | ExprNode | (ram, 0xdf65ef, 1) (ram, 0xdf65ef, 1), (const, 0x59, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7dfccc | 159 |
| expr_319 | ExprNode | (ram, 0xdf663f, 1) (ram, 0xdf663f, 1), (const, 0x59, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7dfccc | 160 |
| expr_321 | ExprNode | (ram, 0xdf668f, 1) (ram, 0xdf668f, 1), (const, 0x59, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7dfccc | 161 |
| expr_323 | ExprNode | (ram, 0xdf66df, 1) (ram, 0xdf66df, 1), (const, 0x59, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7dfccc | 162 |
| expr_325 | ExprNode | (ram, 0xdf672f, 1) (ram, 0xdf672f, 1), (const, 0x59, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7dfccc | 163 |
| expr_327 | ExprNode | (ram, 0xdf677f, 1) (ram, 0xdf677f, 1), (const, 0x59, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7dfccc | 164 |
| expr_329 | ExprNode | (ram, 0xdf67cf, 1) (ram, 0xdf67cf, 1), (const, 0x59, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7dfccc | 165 |
| expr_331 | ExprNode | (ram, 0xdf681f, 1) (ram, 0xdf681f, 1), (const, 0x59, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7dfccc | 166 |
| expr_333 | ExprNode | (ram, 0xdf686f, 1) (ram, 0xdf686f, 1), (const, 0x59, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7dfccc | 167 |
| expr_335 | ExprNode | (ram, 0xdf68bf, 1) (ram, 0xdf68bf, 1), (const, 0x59, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7dfccc | 168 |
| expr_337 | ExprNode | (ram, 0xdf690f, 1) (ram, 0xdf690f, 1), (const, 0x59, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7dfccc | 169 |
| expr_339 | ExprNode | (ram, 0xdf695f, 1) (ram, 0xdf695f, 1), (const, 0x59, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7dfccc | 170 |
| expr_341 | ExprNode | (ram, 0xdf69af, 1) (ram, 0xdf69af, 1), (const, 0x59, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7dfccc | 171 |
| expr_343 | ExprNode | (ram, 0xdf69ff, 1) (ram, 0xdf69ff, 1), (const, 0x59, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7dfccc | 172 |
| expr_345 | ExprNode | (ram, 0xdf6a4f, 1) (ram, 0xdf6a4f, 1), (const, 0x59, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7dfccc | 173 |
| expr_347 | ExprNode | (ram, 0xdf6a9f, 1) (ram, 0xdf6a9f, 1), (const, 0x59, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7dfccc | 174 |
| expr_349 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (const, 0x59, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7dfccc | 175 |
| expr_351 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (const, 0x59, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7dfccc | 176 |
| expr_353 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x59, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7dfccc | 177 |
| expr_355 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x59, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7dfccc | 178 |
| expr_357 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x59, 4) | — | — |
| stmt_358 | StmtNode | call | 0x7dfcd8 | 179 |
| expr_359 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7dfcd8 | 180 |
| expr_361 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x5f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7dfcd8 | 181 |
| expr_363 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x5f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7dfcd8 | 182 |
| expr_365 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x5f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7dfcd8 | 183 |
| expr_367 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x5f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7dfcd8 | 184 |
| expr_369 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x5f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7dfcd8 | 185 |
| expr_371 | ExprNode | (ram, 0xdf5bef, 1) (ram, 0xdf5bef, 1), (const, 0x5f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7dfcd8 | 186 |
| expr_373 | ExprNode | (ram, 0xdf5c3f, 1) (ram, 0xdf5c3f, 1), (const, 0x5f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7dfcd8 | 187 |
| expr_375 | ExprNode | (ram, 0xdf5c8f, 1) (ram, 0xdf5c8f, 1), (const, 0x5f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7dfcd8 | 188 |
| expr_377 | ExprNode | (ram, 0xdf5cdf, 1) (ram, 0xdf5cdf, 1), (const, 0x5f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7dfcd8 | 189 |
| expr_379 | ExprNode | (ram, 0xdf5d2f, 1) (ram, 0xdf5d2f, 1), (const, 0x5f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7dfcd8 | 190 |
| expr_381 | ExprNode | (ram, 0xdf5d7f, 1) (ram, 0xdf5d7f, 1), (const, 0x5f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7dfcd8 | 191 |
| expr_383 | ExprNode | (ram, 0xdf5dcf, 1) (ram, 0xdf5dcf, 1), (const, 0x5f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7dfcd8 | 192 |
| expr_385 | ExprNode | (ram, 0xdf5e1f, 1) (ram, 0xdf5e1f, 1), (const, 0x5f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7dfcd8 | 193 |
| expr_387 | ExprNode | (ram, 0xdf5e6f, 1) (ram, 0xdf5e6f, 1), (const, 0x5f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7dfcd8 | 194 |
| expr_389 | ExprNode | (ram, 0xdf5ebf, 1) (ram, 0xdf5ebf, 1), (const, 0x5f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7dfcd8 | 195 |
| expr_391 | ExprNode | (ram, 0xdf5f0f, 1) (ram, 0xdf5f0f, 1), (const, 0x5f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7dfcd8 | 196 |
| expr_393 | ExprNode | (ram, 0xdf5f5f, 1) (ram, 0xdf5f5f, 1), (const, 0x5f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7dfcd8 | 197 |
| expr_395 | ExprNode | (ram, 0xdf5faf, 1) (ram, 0xdf5faf, 1), (const, 0x5f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7dfcd8 | 198 |
| expr_397 | ExprNode | (ram, 0xdf5fff, 1) (ram, 0xdf5fff, 1), (const, 0x5f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7dfcd8 | 199 |
| expr_399 | ExprNode | (ram, 0xdf604f, 1) (ram, 0xdf604f, 1), (const, 0x5f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7dfcd8 | 200 |
| expr_401 | ExprNode | (ram, 0xdf609f, 1) (ram, 0xdf609f, 1), (const, 0x5f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7dfcd8 | 201 |
| expr_403 | ExprNode | (ram, 0xdf60ef, 1) (ram, 0xdf60ef, 1), (const, 0x5f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7dfcd8 | 202 |
| expr_405 | ExprNode | (ram, 0xdf613f, 1) (ram, 0xdf613f, 1), (const, 0x5f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7dfcd8 | 203 |
| expr_407 | ExprNode | (ram, 0xdf618f, 1) (ram, 0xdf618f, 1), (const, 0x5f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7dfcd8 | 204 |
| expr_409 | ExprNode | (ram, 0xdf61df, 1) (ram, 0xdf61df, 1), (const, 0x5f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7dfcd8 | 205 |
| expr_411 | ExprNode | (ram, 0xdf622f, 1) (ram, 0xdf622f, 1), (const, 0x5f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7dfcd8 | 206 |
| expr_413 | ExprNode | (ram, 0xdf627f, 1) (ram, 0xdf627f, 1), (const, 0x5f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7dfcd8 | 207 |
| expr_415 | ExprNode | (ram, 0xdf62cf, 1) (ram, 0xdf62cf, 1), (const, 0x5f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7dfcd8 | 208 |
| expr_417 | ExprNode | (ram, 0xdf631f, 1) (ram, 0xdf631f, 1), (const, 0x5f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7dfcd8 | 209 |
| expr_419 | ExprNode | (ram, 0xdf636f, 1) (ram, 0xdf636f, 1), (const, 0x5f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7dfcd8 | 210 |
| expr_421 | ExprNode | (ram, 0xdf63bf, 1) (ram, 0xdf63bf, 1), (const, 0x5f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7dfcd8 | 211 |
| expr_423 | ExprNode | (ram, 0xdf640f, 1) (ram, 0xdf640f, 1), (const, 0x5f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7dfcd8 | 212 |
| expr_425 | ExprNode | (ram, 0xdf645f, 1) (ram, 0xdf645f, 1), (const, 0x5f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7dfcd8 | 213 |
| expr_427 | ExprNode | (ram, 0xdf64af, 1) (ram, 0xdf64af, 1), (const, 0x5f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7dfcd8 | 214 |
| expr_429 | ExprNode | (ram, 0xdf64ff, 1) (ram, 0xdf64ff, 1), (const, 0x5f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7dfcd8 | 215 |
| expr_431 | ExprNode | (ram, 0xdf654f, 1) (ram, 0xdf654f, 1), (const, 0x5f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7dfcd8 | 216 |
| expr_433 | ExprNode | (ram, 0xdf659f, 1) (ram, 0xdf659f, 1), (const, 0x5f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7dfcd8 | 217 |
| expr_435 | ExprNode | (ram, 0xdf65ef, 1) (ram, 0xdf65ef, 1), (const, 0x5f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7dfcd8 | 218 |
| expr_437 | ExprNode | (ram, 0xdf663f, 1) (ram, 0xdf663f, 1), (const, 0x5f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7dfcd8 | 219 |
| expr_439 | ExprNode | (ram, 0xdf668f, 1) (ram, 0xdf668f, 1), (const, 0x5f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7dfcd8 | 220 |
| expr_441 | ExprNode | (ram, 0xdf66df, 1) (ram, 0xdf66df, 1), (const, 0x5f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7dfcd8 | 221 |
| expr_443 | ExprNode | (ram, 0xdf672f, 1) (ram, 0xdf672f, 1), (const, 0x5f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7dfcd8 | 222 |
| expr_445 | ExprNode | (ram, 0xdf677f, 1) (ram, 0xdf677f, 1), (const, 0x5f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7dfcd8 | 223 |
| expr_447 | ExprNode | (ram, 0xdf67cf, 1) (ram, 0xdf67cf, 1), (const, 0x5f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7dfcd8 | 224 |
| expr_449 | ExprNode | (ram, 0xdf681f, 1) (ram, 0xdf681f, 1), (const, 0x5f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7dfcd8 | 225 |
| expr_451 | ExprNode | (ram, 0xdf686f, 1) (ram, 0xdf686f, 1), (const, 0x5f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7dfcd8 | 226 |
| expr_453 | ExprNode | (ram, 0xdf68bf, 1) (ram, 0xdf68bf, 1), (const, 0x5f, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7dfcd8 | 227 |
| expr_455 | ExprNode | (ram, 0xdf690f, 1) (ram, 0xdf690f, 1), (const, 0x5f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dfcac | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7dfcb0 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7dfcb4 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 3 | 0x7dfcb4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x4d, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x4d, 4) | inferred |
| 4 | 0x7dfcb4 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4d, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4d, 4) | inferred |
| 5 | 0x7dfcb4 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x4d, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x4d, 4) | inferred |
| 6 | 0x7dfcb4 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x4d, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x4d, 4) | inferred |
| 7 | 0x7dfcb4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4d, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4d, 4) | inferred |
| 8 | 0x7dfcb4 | (ram, 0xdf5bef, 1) = indirect((ram, 0xdf5bef, 1), (const, 0x4d, 4)) | (ram, 0xdf5bef, 1) | (ram, 0xdf5bef, 1), (const, 0x4d, 4) | inferred |
| 9 | 0x7dfcb4 | (ram, 0xdf5c3f, 1) = indirect((ram, 0xdf5c3f, 1), (const, 0x4d, 4)) | (ram, 0xdf5c3f, 1) | (ram, 0xdf5c3f, 1), (const, 0x4d, 4) | inferred |
| 10 | 0x7dfcb4 | (ram, 0xdf5c8f, 1) = indirect((ram, 0xdf5c8f, 1), (const, 0x4d, 4)) | (ram, 0xdf5c8f, 1) | (ram, 0xdf5c8f, 1), (const, 0x4d, 4) | inferred |
| 11 | 0x7dfcb4 | (ram, 0xdf5cdf, 1) = indirect((ram, 0xdf5cdf, 1), (const, 0x4d, 4)) | (ram, 0xdf5cdf, 1) | (ram, 0xdf5cdf, 1), (const, 0x4d, 4) | inferred |
| 12 | 0x7dfcb4 | (ram, 0xdf5d2f, 1) = indirect((ram, 0xdf5d2f, 1), (const, 0x4d, 4)) | (ram, 0xdf5d2f, 1) | (ram, 0xdf5d2f, 1), (const, 0x4d, 4) | inferred |
| 13 | 0x7dfcb4 | (ram, 0xdf5d7f, 1) = indirect((ram, 0xdf5d7f, 1), (const, 0x4d, 4)) | (ram, 0xdf5d7f, 1) | (ram, 0xdf5d7f, 1), (const, 0x4d, 4) | inferred |
| 14 | 0x7dfcb4 | (ram, 0xdf5dcf, 1) = indirect((ram, 0xdf5dcf, 1), (const, 0x4d, 4)) | (ram, 0xdf5dcf, 1) | (ram, 0xdf5dcf, 1), (const, 0x4d, 4) | inferred |
| 15 | 0x7dfcb4 | (ram, 0xdf5e1f, 1) = indirect((ram, 0xdf5e1f, 1), (const, 0x4d, 4)) | (ram, 0xdf5e1f, 1) | (ram, 0xdf5e1f, 1), (const, 0x4d, 4) | inferred |
| 16 | 0x7dfcb4 | (ram, 0xdf5e6f, 1) = indirect((ram, 0xdf5e6f, 1), (const, 0x4d, 4)) | (ram, 0xdf5e6f, 1) | (ram, 0xdf5e6f, 1), (const, 0x4d, 4) | inferred |
| 17 | 0x7dfcb4 | (ram, 0xdf5ebf, 1) = indirect((ram, 0xdf5ebf, 1), (const, 0x4d, 4)) | (ram, 0xdf5ebf, 1) | (ram, 0xdf5ebf, 1), (const, 0x4d, 4) | inferred |
| 18 | 0x7dfcb4 | (ram, 0xdf5f0f, 1) = indirect((ram, 0xdf5f0f, 1), (const, 0x4d, 4)) | (ram, 0xdf5f0f, 1) | (ram, 0xdf5f0f, 1), (const, 0x4d, 4) | inferred |
| 19 | 0x7dfcb4 | (ram, 0xdf5f5f, 1) = indirect((ram, 0xdf5f5f, 1), (const, 0x4d, 4)) | (ram, 0xdf5f5f, 1) | (ram, 0xdf5f5f, 1), (const, 0x4d, 4) | inferred |
| 20 | 0x7dfcb4 | (ram, 0xdf5faf, 1) = indirect((ram, 0xdf5faf, 1), (const, 0x4d, 4)) | (ram, 0xdf5faf, 1) | (ram, 0xdf5faf, 1), (const, 0x4d, 4) | inferred |
| 21 | 0x7dfcb4 | (ram, 0xdf5fff, 1) = indirect((ram, 0xdf5fff, 1), (const, 0x4d, 4)) | (ram, 0xdf5fff, 1) | (ram, 0xdf5fff, 1), (const, 0x4d, 4) | inferred |
| 22 | 0x7dfcb4 | (ram, 0xdf604f, 1) = indirect((ram, 0xdf604f, 1), (const, 0x4d, 4)) | (ram, 0xdf604f, 1) | (ram, 0xdf604f, 1), (const, 0x4d, 4) | inferred |
| 23 | 0x7dfcb4 | (ram, 0xdf609f, 1) = indirect((ram, 0xdf609f, 1), (const, 0x4d, 4)) | (ram, 0xdf609f, 1) | (ram, 0xdf609f, 1), (const, 0x4d, 4) | inferred |
| 24 | 0x7dfcb4 | (ram, 0xdf60ef, 1) = indirect((ram, 0xdf60ef, 1), (const, 0x4d, 4)) | (ram, 0xdf60ef, 1) | (ram, 0xdf60ef, 1), (const, 0x4d, 4) | inferred |
| 25 | 0x7dfcb4 | (ram, 0xdf613f, 1) = indirect((ram, 0xdf613f, 1), (const, 0x4d, 4)) | (ram, 0xdf613f, 1) | (ram, 0xdf613f, 1), (const, 0x4d, 4) | inferred |
| 26 | 0x7dfcb4 | (ram, 0xdf618f, 1) = indirect((ram, 0xdf618f, 1), (const, 0x4d, 4)) | (ram, 0xdf618f, 1) | (ram, 0xdf618f, 1), (const, 0x4d, 4) | inferred |
| 27 | 0x7dfcb4 | (ram, 0xdf61df, 1) = indirect((ram, 0xdf61df, 1), (const, 0x4d, 4)) | (ram, 0xdf61df, 1) | (ram, 0xdf61df, 1), (const, 0x4d, 4) | inferred |
| 28 | 0x7dfcb4 | (ram, 0xdf622f, 1) = indirect((ram, 0xdf622f, 1), (const, 0x4d, 4)) | (ram, 0xdf622f, 1) | (ram, 0xdf622f, 1), (const, 0x4d, 4) | inferred |
| 29 | 0x7dfcb4 | (ram, 0xdf627f, 1) = indirect((ram, 0xdf627f, 1), (const, 0x4d, 4)) | (ram, 0xdf627f, 1) | (ram, 0xdf627f, 1), (const, 0x4d, 4) | inferred |
| 30 | 0x7dfcb4 | (ram, 0xdf62cf, 1) = indirect((ram, 0xdf62cf, 1), (const, 0x4d, 4)) | (ram, 0xdf62cf, 1) | (ram, 0xdf62cf, 1), (const, 0x4d, 4) | inferred |
| 31 | 0x7dfcb4 | (ram, 0xdf631f, 1) = indirect((ram, 0xdf631f, 1), (const, 0x4d, 4)) | (ram, 0xdf631f, 1) | (ram, 0xdf631f, 1), (const, 0x4d, 4) | inferred |
| 32 | 0x7dfcb4 | (ram, 0xdf636f, 1) = indirect((ram, 0xdf636f, 1), (const, 0x4d, 4)) | (ram, 0xdf636f, 1) | (ram, 0xdf636f, 1), (const, 0x4d, 4) | inferred |
| 33 | 0x7dfcb4 | (ram, 0xdf63bf, 1) = indirect((ram, 0xdf63bf, 1), (const, 0x4d, 4)) | (ram, 0xdf63bf, 1) | (ram, 0xdf63bf, 1), (const, 0x4d, 4) | inferred |
| 34 | 0x7dfcb4 | (ram, 0xdf640f, 1) = indirect((ram, 0xdf640f, 1), (const, 0x4d, 4)) | (ram, 0xdf640f, 1) | (ram, 0xdf640f, 1), (const, 0x4d, 4) | inferred |
| 35 | 0x7dfcb4 | (ram, 0xdf645f, 1) = indirect((ram, 0xdf645f, 1), (const, 0x4d, 4)) | (ram, 0xdf645f, 1) | (ram, 0xdf645f, 1), (const, 0x4d, 4) | inferred |
| 36 | 0x7dfcb4 | (ram, 0xdf64af, 1) = indirect((ram, 0xdf64af, 1), (const, 0x4d, 4)) | (ram, 0xdf64af, 1) | (ram, 0xdf64af, 1), (const, 0x4d, 4) | inferred |
| 37 | 0x7dfcb4 | (ram, 0xdf64ff, 1) = indirect((ram, 0xdf64ff, 1), (const, 0x4d, 4)) | (ram, 0xdf64ff, 1) | (ram, 0xdf64ff, 1), (const, 0x4d, 4) | inferred |
| 38 | 0x7dfcb4 | (ram, 0xdf654f, 1) = indirect((ram, 0xdf654f, 1), (const, 0x4d, 4)) | (ram, 0xdf654f, 1) | (ram, 0xdf654f, 1), (const, 0x4d, 4) | inferred |
| 39 | 0x7dfcb4 | (ram, 0xdf659f, 1) = indirect((ram, 0xdf659f, 1), (const, 0x4d, 4)) | (ram, 0xdf659f, 1) | (ram, 0xdf659f, 1), (const, 0x4d, 4) | inferred |
| 40 | 0x7dfcb4 | (ram, 0xdf65ef, 1) = indirect((ram, 0xdf65ef, 1), (const, 0x4d, 4)) | (ram, 0xdf65ef, 1) | (ram, 0xdf65ef, 1), (const, 0x4d, 4) | inferred |
| 41 | 0x7dfcb4 | (ram, 0xdf663f, 1) = indirect((ram, 0xdf663f, 1), (const, 0x4d, 4)) | (ram, 0xdf663f, 1) | (ram, 0xdf663f, 1), (const, 0x4d, 4) | inferred |
| 42 | 0x7dfcb4 | (ram, 0xdf668f, 1) = indirect((ram, 0xdf668f, 1), (const, 0x4d, 4)) | (ram, 0xdf668f, 1) | (ram, 0xdf668f, 1), (const, 0x4d, 4) | inferred |
| 43 | 0x7dfcb4 | (ram, 0xdf66df, 1) = indirect((ram, 0xdf66df, 1), (const, 0x4d, 4)) | (ram, 0xdf66df, 1) | (ram, 0xdf66df, 1), (const, 0x4d, 4) | inferred |
| 44 | 0x7dfcb4 | (ram, 0xdf672f, 1) = indirect((ram, 0xdf672f, 1), (const, 0x4d, 4)) | (ram, 0xdf672f, 1) | (ram, 0xdf672f, 1), (const, 0x4d, 4) | inferred |
| 45 | 0x7dfcb4 | (ram, 0xdf677f, 1) = indirect((ram, 0xdf677f, 1), (const, 0x4d, 4)) | (ram, 0xdf677f, 1) | (ram, 0xdf677f, 1), (const, 0x4d, 4) | inferred |
| 46 | 0x7dfcb4 | (ram, 0xdf67cf, 1) = indirect((ram, 0xdf67cf, 1), (const, 0x4d, 4)) | (ram, 0xdf67cf, 1) | (ram, 0xdf67cf, 1), (const, 0x4d, 4) | inferred |
| 47 | 0x7dfcb4 | (ram, 0xdf681f, 1) = indirect((ram, 0xdf681f, 1), (const, 0x4d, 4)) | (ram, 0xdf681f, 1) | (ram, 0xdf681f, 1), (const, 0x4d, 4) | inferred |
| 48 | 0x7dfcb4 | (ram, 0xdf686f, 1) = indirect((ram, 0xdf686f, 1), (const, 0x4d, 4)) | (ram, 0xdf686f, 1) | (ram, 0xdf686f, 1), (const, 0x4d, 4) | inferred |
| 49 | 0x7dfcb4 | (ram, 0xdf68bf, 1) = indirect((ram, 0xdf68bf, 1), (const, 0x4d, 4)) | (ram, 0xdf68bf, 1) | (ram, 0xdf68bf, 1), (const, 0x4d, 4) | inferred |
| 50 | 0x7dfcb4 | (ram, 0xdf690f, 1) = indirect((ram, 0xdf690f, 1), (const, 0x4d, 4)) | (ram, 0xdf690f, 1) | (ram, 0xdf690f, 1), (const, 0x4d, 4) | inferred |
| 51 | 0x7dfcb4 | (ram, 0xdf695f, 1) = indirect((ram, 0xdf695f, 1), (const, 0x4d, 4)) | (ram, 0xdf695f, 1) | (ram, 0xdf695f, 1), (const, 0x4d, 4) | inferred |
| 52 | 0x7dfcb4 | (ram, 0xdf69af, 1) = indirect((ram, 0xdf69af, 1), (const, 0x4d, 4)) | (ram, 0xdf69af, 1) | (ram, 0xdf69af, 1), (const, 0x4d, 4) | inferred |
| 53 | 0x7dfcb4 | (ram, 0xdf69ff, 1) = indirect((ram, 0xdf69ff, 1), (const, 0x4d, 4)) | (ram, 0xdf69ff, 1) | (ram, 0xdf69ff, 1), (const, 0x4d, 4) | inferred |
| 54 | 0x7dfcb4 | (ram, 0xdf6a4f, 1) = indirect((ram, 0xdf6a4f, 1), (const, 0x4d, 4)) | (ram, 0xdf6a4f, 1) | (ram, 0xdf6a4f, 1), (const, 0x4d, 4) | inferred |
| 55 | 0x7dfcb4 | (ram, 0xdf6a9f, 1) = indirect((ram, 0xdf6a9f, 1), (const, 0x4d, 4)) | (ram, 0xdf6a9f, 1) | (ram, 0xdf6a9f, 1), (const, 0x4d, 4) | inferred |
| 56 | 0x7dfcb4 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x4d, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x4d, 4) | inferred |
| 57 | 0x7dfcb4 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x4d, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x4d, 4) | inferred |
| 58 | 0x7dfcb4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x4d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x4d, 4) | inferred |
| 59 | 0x7dfcb4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x4d, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x4d, 4) | inferred |
| 60 | 0x7dfcb4 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x4d, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x4d, 4) | inferred |
| 61 | 0x7dfcc0 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 62 | 0x7dfcc0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x53, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x53, 4) | inferred |
| 63 | 0x7dfcc0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x53, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x53, 4) | inferred |
| 64 | 0x7dfcc0 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x53, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x53, 4) | inferred |
| 65 | 0x7dfcc0 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x53, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x53, 4) | inferred |
| 66 | 0x7dfcc0 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x53, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x53, 4) | inferred |
| 67 | 0x7dfcc0 | (ram, 0xdf5bef, 1) = indirect((ram, 0xdf5bef, 1), (const, 0x53, 4)) | (ram, 0xdf5bef, 1) | (ram, 0xdf5bef, 1), (const, 0x53, 4) | inferred |
| 68 | 0x7dfcc0 | (ram, 0xdf5c3f, 1) = indirect((ram, 0xdf5c3f, 1), (const, 0x53, 4)) | (ram, 0xdf5c3f, 1) | (ram, 0xdf5c3f, 1), (const, 0x53, 4) | inferred |
| 69 | 0x7dfcc0 | (ram, 0xdf5c8f, 1) = indirect((ram, 0xdf5c8f, 1), (const, 0x53, 4)) | (ram, 0xdf5c8f, 1) | (ram, 0xdf5c8f, 1), (const, 0x53, 4) | inferred |
| 70 | 0x7dfcc0 | (ram, 0xdf5cdf, 1) = indirect((ram, 0xdf5cdf, 1), (const, 0x53, 4)) | (ram, 0xdf5cdf, 1) | (ram, 0xdf5cdf, 1), (const, 0x53, 4) | inferred |
| 71 | 0x7dfcc0 | (ram, 0xdf5d2f, 1) = indirect((ram, 0xdf5d2f, 1), (const, 0x53, 4)) | (ram, 0xdf5d2f, 1) | (ram, 0xdf5d2f, 1), (const, 0x53, 4) | inferred |
| 72 | 0x7dfcc0 | (ram, 0xdf5d7f, 1) = indirect((ram, 0xdf5d7f, 1), (const, 0x53, 4)) | (ram, 0xdf5d7f, 1) | (ram, 0xdf5d7f, 1), (const, 0x53, 4) | inferred |
| 73 | 0x7dfcc0 | (ram, 0xdf5dcf, 1) = indirect((ram, 0xdf5dcf, 1), (const, 0x53, 4)) | (ram, 0xdf5dcf, 1) | (ram, 0xdf5dcf, 1), (const, 0x53, 4) | inferred |
| 74 | 0x7dfcc0 | (ram, 0xdf5e1f, 1) = indirect((ram, 0xdf5e1f, 1), (const, 0x53, 4)) | (ram, 0xdf5e1f, 1) | (ram, 0xdf5e1f, 1), (const, 0x53, 4) | inferred |
| 75 | 0x7dfcc0 | (ram, 0xdf5e6f, 1) = indirect((ram, 0xdf5e6f, 1), (const, 0x53, 4)) | (ram, 0xdf5e6f, 1) | (ram, 0xdf5e6f, 1), (const, 0x53, 4) | inferred |
| 76 | 0x7dfcc0 | (ram, 0xdf5ebf, 1) = indirect((ram, 0xdf5ebf, 1), (const, 0x53, 4)) | (ram, 0xdf5ebf, 1) | (ram, 0xdf5ebf, 1), (const, 0x53, 4) | inferred |
| 77 | 0x7dfcc0 | (ram, 0xdf5f0f, 1) = indirect((ram, 0xdf5f0f, 1), (const, 0x53, 4)) | (ram, 0xdf5f0f, 1) | (ram, 0xdf5f0f, 1), (const, 0x53, 4) | inferred |
| 78 | 0x7dfcc0 | (ram, 0xdf5f5f, 1) = indirect((ram, 0xdf5f5f, 1), (const, 0x53, 4)) | (ram, 0xdf5f5f, 1) | (ram, 0xdf5f5f, 1), (const, 0x53, 4) | inferred |
| 79 | 0x7dfcc0 | (ram, 0xdf5faf, 1) = indirect((ram, 0xdf5faf, 1), (const, 0x53, 4)) | (ram, 0xdf5faf, 1) | (ram, 0xdf5faf, 1), (const, 0x53, 4) | inferred |
| 80 | 0x7dfcc0 | (ram, 0xdf5fff, 1) = indirect((ram, 0xdf5fff, 1), (const, 0x53, 4)) | (ram, 0xdf5fff, 1) | (ram, 0xdf5fff, 1), (const, 0x53, 4) | inferred |
| 81 | 0x7dfcc0 | (ram, 0xdf604f, 1) = indirect((ram, 0xdf604f, 1), (const, 0x53, 4)) | (ram, 0xdf604f, 1) | (ram, 0xdf604f, 1), (const, 0x53, 4) | inferred |
| 82 | 0x7dfcc0 | (ram, 0xdf609f, 1) = indirect((ram, 0xdf609f, 1), (const, 0x53, 4)) | (ram, 0xdf609f, 1) | (ram, 0xdf609f, 1), (const, 0x53, 4) | inferred |
| 83 | 0x7dfcc0 | (ram, 0xdf60ef, 1) = indirect((ram, 0xdf60ef, 1), (const, 0x53, 4)) | (ram, 0xdf60ef, 1) | (ram, 0xdf60ef, 1), (const, 0x53, 4) | inferred |
| 84 | 0x7dfcc0 | (ram, 0xdf613f, 1) = indirect((ram, 0xdf613f, 1), (const, 0x53, 4)) | (ram, 0xdf613f, 1) | (ram, 0xdf613f, 1), (const, 0x53, 4) | inferred |
| 85 | 0x7dfcc0 | (ram, 0xdf618f, 1) = indirect((ram, 0xdf618f, 1), (const, 0x53, 4)) | (ram, 0xdf618f, 1) | (ram, 0xdf618f, 1), (const, 0x53, 4) | inferred |
| 86 | 0x7dfcc0 | (ram, 0xdf61df, 1) = indirect((ram, 0xdf61df, 1), (const, 0x53, 4)) | (ram, 0xdf61df, 1) | (ram, 0xdf61df, 1), (const, 0x53, 4) | inferred |
| 87 | 0x7dfcc0 | (ram, 0xdf622f, 1) = indirect((ram, 0xdf622f, 1), (const, 0x53, 4)) | (ram, 0xdf622f, 1) | (ram, 0xdf622f, 1), (const, 0x53, 4) | inferred |
| 88 | 0x7dfcc0 | (ram, 0xdf627f, 1) = indirect((ram, 0xdf627f, 1), (const, 0x53, 4)) | (ram, 0xdf627f, 1) | (ram, 0xdf627f, 1), (const, 0x53, 4) | inferred |
| 89 | 0x7dfcc0 | (ram, 0xdf62cf, 1) = indirect((ram, 0xdf62cf, 1), (const, 0x53, 4)) | (ram, 0xdf62cf, 1) | (ram, 0xdf62cf, 1), (const, 0x53, 4) | inferred |
| 90 | 0x7dfcc0 | (ram, 0xdf631f, 1) = indirect((ram, 0xdf631f, 1), (const, 0x53, 4)) | (ram, 0xdf631f, 1) | (ram, 0xdf631f, 1), (const, 0x53, 4) | inferred |
| 91 | 0x7dfcc0 | (ram, 0xdf636f, 1) = indirect((ram, 0xdf636f, 1), (const, 0x53, 4)) | (ram, 0xdf636f, 1) | (ram, 0xdf636f, 1), (const, 0x53, 4) | inferred |
| 92 | 0x7dfcc0 | (ram, 0xdf63bf, 1) = indirect((ram, 0xdf63bf, 1), (const, 0x53, 4)) | (ram, 0xdf63bf, 1) | (ram, 0xdf63bf, 1), (const, 0x53, 4) | inferred |
| 93 | 0x7dfcc0 | (ram, 0xdf640f, 1) = indirect((ram, 0xdf640f, 1), (const, 0x53, 4)) | (ram, 0xdf640f, 1) | (ram, 0xdf640f, 1), (const, 0x53, 4) | inferred |
| 94 | 0x7dfcc0 | (ram, 0xdf645f, 1) = indirect((ram, 0xdf645f, 1), (const, 0x53, 4)) | (ram, 0xdf645f, 1) | (ram, 0xdf645f, 1), (const, 0x53, 4) | inferred |
| 95 | 0x7dfcc0 | (ram, 0xdf64af, 1) = indirect((ram, 0xdf64af, 1), (const, 0x53, 4)) | (ram, 0xdf64af, 1) | (ram, 0xdf64af, 1), (const, 0x53, 4) | inferred |
| 96 | 0x7dfcc0 | (ram, 0xdf64ff, 1) = indirect((ram, 0xdf64ff, 1), (const, 0x53, 4)) | (ram, 0xdf64ff, 1) | (ram, 0xdf64ff, 1), (const, 0x53, 4) | inferred |
| 97 | 0x7dfcc0 | (ram, 0xdf654f, 1) = indirect((ram, 0xdf654f, 1), (const, 0x53, 4)) | (ram, 0xdf654f, 1) | (ram, 0xdf654f, 1), (const, 0x53, 4) | inferred |
| 98 | 0x7dfcc0 | (ram, 0xdf659f, 1) = indirect((ram, 0xdf659f, 1), (const, 0x53, 4)) | (ram, 0xdf659f, 1) | (ram, 0xdf659f, 1), (const, 0x53, 4) | inferred |
| 99 | 0x7dfcc0 | (ram, 0xdf65ef, 1) = indirect((ram, 0xdf65ef, 1), (const, 0x53, 4)) | (ram, 0xdf65ef, 1) | (ram, 0xdf65ef, 1), (const, 0x53, 4) | inferred |
| 100 | 0x7dfcc0 | (ram, 0xdf663f, 1) = indirect((ram, 0xdf663f, 1), (const, 0x53, 4)) | (ram, 0xdf663f, 1) | (ram, 0xdf663f, 1), (const, 0x53, 4) | inferred |
| 101 | 0x7dfcc0 | (ram, 0xdf668f, 1) = indirect((ram, 0xdf668f, 1), (const, 0x53, 4)) | (ram, 0xdf668f, 1) | (ram, 0xdf668f, 1), (const, 0x53, 4) | inferred |
| 102 | 0x7dfcc0 | (ram, 0xdf66df, 1) = indirect((ram, 0xdf66df, 1), (const, 0x53, 4)) | (ram, 0xdf66df, 1) | (ram, 0xdf66df, 1), (const, 0x53, 4) | inferred |
| 103 | 0x7dfcc0 | (ram, 0xdf672f, 1) = indirect((ram, 0xdf672f, 1), (const, 0x53, 4)) | (ram, 0xdf672f, 1) | (ram, 0xdf672f, 1), (const, 0x53, 4) | inferred |
| 104 | 0x7dfcc0 | (ram, 0xdf677f, 1) = indirect((ram, 0xdf677f, 1), (const, 0x53, 4)) | (ram, 0xdf677f, 1) | (ram, 0xdf677f, 1), (const, 0x53, 4) | inferred |
| 105 | 0x7dfcc0 | (ram, 0xdf67cf, 1) = indirect((ram, 0xdf67cf, 1), (const, 0x53, 4)) | (ram, 0xdf67cf, 1) | (ram, 0xdf67cf, 1), (const, 0x53, 4) | inferred |
| 106 | 0x7dfcc0 | (ram, 0xdf681f, 1) = indirect((ram, 0xdf681f, 1), (const, 0x53, 4)) | (ram, 0xdf681f, 1) | (ram, 0xdf681f, 1), (const, 0x53, 4) | inferred |
| 107 | 0x7dfcc0 | (ram, 0xdf686f, 1) = indirect((ram, 0xdf686f, 1), (const, 0x53, 4)) | (ram, 0xdf686f, 1) | (ram, 0xdf686f, 1), (const, 0x53, 4) | inferred |
| 108 | 0x7dfcc0 | (ram, 0xdf68bf, 1) = indirect((ram, 0xdf68bf, 1), (const, 0x53, 4)) | (ram, 0xdf68bf, 1) | (ram, 0xdf68bf, 1), (const, 0x53, 4) | inferred |
| 109 | 0x7dfcc0 | (ram, 0xdf690f, 1) = indirect((ram, 0xdf690f, 1), (const, 0x53, 4)) | (ram, 0xdf690f, 1) | (ram, 0xdf690f, 1), (const, 0x53, 4) | inferred |
| 110 | 0x7dfcc0 | (ram, 0xdf695f, 1) = indirect((ram, 0xdf695f, 1), (const, 0x53, 4)) | (ram, 0xdf695f, 1) | (ram, 0xdf695f, 1), (const, 0x53, 4) | inferred |
| 111 | 0x7dfcc0 | (ram, 0xdf69af, 1) = indirect((ram, 0xdf69af, 1), (const, 0x53, 4)) | (ram, 0xdf69af, 1) | (ram, 0xdf69af, 1), (const, 0x53, 4) | inferred |
| 112 | 0x7dfcc0 | (ram, 0xdf69ff, 1) = indirect((ram, 0xdf69ff, 1), (const, 0x53, 4)) | (ram, 0xdf69ff, 1) | (ram, 0xdf69ff, 1), (const, 0x53, 4) | inferred |
| 113 | 0x7dfcc0 | (ram, 0xdf6a4f, 1) = indirect((ram, 0xdf6a4f, 1), (const, 0x53, 4)) | (ram, 0xdf6a4f, 1) | (ram, 0xdf6a4f, 1), (const, 0x53, 4) | inferred |
| 114 | 0x7dfcc0 | (ram, 0xdf6a9f, 1) = indirect((ram, 0xdf6a9f, 1), (const, 0x53, 4)) | (ram, 0xdf6a9f, 1) | (ram, 0xdf6a9f, 1), (const, 0x53, 4) | inferred |
| 115 | 0x7dfcc0 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x53, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x53, 4) | inferred |
| 116 | 0x7dfcc0 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x53, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x53, 4) | inferred |
| 117 | 0x7dfcc0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x53, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x53, 4) | inferred |
| 118 | 0x7dfcc0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x53, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x53, 4) | inferred |
| 119 | 0x7dfcc0 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x53, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x53, 4) | inferred |
| 120 | 0x7dfccc | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 121 | 0x7dfccc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x59, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x59, 4) | inferred |
| 122 | 0x7dfccc | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x59, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x59, 4) | inferred |
| 123 | 0x7dfccc | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x59, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x59, 4) | inferred |
| 124 | 0x7dfccc | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x59, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x59, 4) | inferred |
| 125 | 0x7dfccc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x59, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x59, 4) | inferred |
| 126 | 0x7dfccc | (ram, 0xdf5bef, 1) = indirect((ram, 0xdf5bef, 1), (const, 0x59, 4)) | (ram, 0xdf5bef, 1) | (ram, 0xdf5bef, 1), (const, 0x59, 4) | inferred |
| 127 | 0x7dfccc | (ram, 0xdf5c3f, 1) = indirect((ram, 0xdf5c3f, 1), (const, 0x59, 4)) | (ram, 0xdf5c3f, 1) | (ram, 0xdf5c3f, 1), (const, 0x59, 4) | inferred |
| 128 | 0x7dfccc | (ram, 0xdf5c8f, 1) = indirect((ram, 0xdf5c8f, 1), (const, 0x59, 4)) | (ram, 0xdf5c8f, 1) | (ram, 0xdf5c8f, 1), (const, 0x59, 4) | inferred |
| 129 | 0x7dfccc | (ram, 0xdf5cdf, 1) = indirect((ram, 0xdf5cdf, 1), (const, 0x59, 4)) | (ram, 0xdf5cdf, 1) | (ram, 0xdf5cdf, 1), (const, 0x59, 4) | inferred |
| 130 | 0x7dfccc | (ram, 0xdf5d2f, 1) = indirect((ram, 0xdf5d2f, 1), (const, 0x59, 4)) | (ram, 0xdf5d2f, 1) | (ram, 0xdf5d2f, 1), (const, 0x59, 4) | inferred |
| 131 | 0x7dfccc | (ram, 0xdf5d7f, 1) = indirect((ram, 0xdf5d7f, 1), (const, 0x59, 4)) | (ram, 0xdf5d7f, 1) | (ram, 0xdf5d7f, 1), (const, 0x59, 4) | inferred |
| 132 | 0x7dfccc | (ram, 0xdf5dcf, 1) = indirect((ram, 0xdf5dcf, 1), (const, 0x59, 4)) | (ram, 0xdf5dcf, 1) | (ram, 0xdf5dcf, 1), (const, 0x59, 4) | inferred |
| 133 | 0x7dfccc | (ram, 0xdf5e1f, 1) = indirect((ram, 0xdf5e1f, 1), (const, 0x59, 4)) | (ram, 0xdf5e1f, 1) | (ram, 0xdf5e1f, 1), (const, 0x59, 4) | inferred |
| 134 | 0x7dfccc | (ram, 0xdf5e6f, 1) = indirect((ram, 0xdf5e6f, 1), (const, 0x59, 4)) | (ram, 0xdf5e6f, 1) | (ram, 0xdf5e6f, 1), (const, 0x59, 4) | inferred |
| 135 | 0x7dfccc | (ram, 0xdf5ebf, 1) = indirect((ram, 0xdf5ebf, 1), (const, 0x59, 4)) | (ram, 0xdf5ebf, 1) | (ram, 0xdf5ebf, 1), (const, 0x59, 4) | inferred |
| 136 | 0x7dfccc | (ram, 0xdf5f0f, 1) = indirect((ram, 0xdf5f0f, 1), (const, 0x59, 4)) | (ram, 0xdf5f0f, 1) | (ram, 0xdf5f0f, 1), (const, 0x59, 4) | inferred |
| 137 | 0x7dfccc | (ram, 0xdf5f5f, 1) = indirect((ram, 0xdf5f5f, 1), (const, 0x59, 4)) | (ram, 0xdf5f5f, 1) | (ram, 0xdf5f5f, 1), (const, 0x59, 4) | inferred |
| 138 | 0x7dfccc | (ram, 0xdf5faf, 1) = indirect((ram, 0xdf5faf, 1), (const, 0x59, 4)) | (ram, 0xdf5faf, 1) | (ram, 0xdf5faf, 1), (const, 0x59, 4) | inferred |
| 139 | 0x7dfccc | (ram, 0xdf5fff, 1) = indirect((ram, 0xdf5fff, 1), (const, 0x59, 4)) | (ram, 0xdf5fff, 1) | (ram, 0xdf5fff, 1), (const, 0x59, 4) | inferred |
| 140 | 0x7dfccc | (ram, 0xdf604f, 1) = indirect((ram, 0xdf604f, 1), (const, 0x59, 4)) | (ram, 0xdf604f, 1) | (ram, 0xdf604f, 1), (const, 0x59, 4) | inferred |
| 141 | 0x7dfccc | (ram, 0xdf609f, 1) = indirect((ram, 0xdf609f, 1), (const, 0x59, 4)) | (ram, 0xdf609f, 1) | (ram, 0xdf609f, 1), (const, 0x59, 4) | inferred |
| 142 | 0x7dfccc | (ram, 0xdf60ef, 1) = indirect((ram, 0xdf60ef, 1), (const, 0x59, 4)) | (ram, 0xdf60ef, 1) | (ram, 0xdf60ef, 1), (const, 0x59, 4) | inferred |
| 143 | 0x7dfccc | (ram, 0xdf613f, 1) = indirect((ram, 0xdf613f, 1), (const, 0x59, 4)) | (ram, 0xdf613f, 1) | (ram, 0xdf613f, 1), (const, 0x59, 4) | inferred |
| 144 | 0x7dfccc | (ram, 0xdf618f, 1) = indirect((ram, 0xdf618f, 1), (const, 0x59, 4)) | (ram, 0xdf618f, 1) | (ram, 0xdf618f, 1), (const, 0x59, 4) | inferred |
| 145 | 0x7dfccc | (ram, 0xdf61df, 1) = indirect((ram, 0xdf61df, 1), (const, 0x59, 4)) | (ram, 0xdf61df, 1) | (ram, 0xdf61df, 1), (const, 0x59, 4) | inferred |
| 146 | 0x7dfccc | (ram, 0xdf622f, 1) = indirect((ram, 0xdf622f, 1), (const, 0x59, 4)) | (ram, 0xdf622f, 1) | (ram, 0xdf622f, 1), (const, 0x59, 4) | inferred |
| 147 | 0x7dfccc | (ram, 0xdf627f, 1) = indirect((ram, 0xdf627f, 1), (const, 0x59, 4)) | (ram, 0xdf627f, 1) | (ram, 0xdf627f, 1), (const, 0x59, 4) | inferred |
| 148 | 0x7dfccc | (ram, 0xdf62cf, 1) = indirect((ram, 0xdf62cf, 1), (const, 0x59, 4)) | (ram, 0xdf62cf, 1) | (ram, 0xdf62cf, 1), (const, 0x59, 4) | inferred |
| 149 | 0x7dfccc | (ram, 0xdf631f, 1) = indirect((ram, 0xdf631f, 1), (const, 0x59, 4)) | (ram, 0xdf631f, 1) | (ram, 0xdf631f, 1), (const, 0x59, 4) | inferred |
| 150 | 0x7dfccc | (ram, 0xdf636f, 1) = indirect((ram, 0xdf636f, 1), (const, 0x59, 4)) | (ram, 0xdf636f, 1) | (ram, 0xdf636f, 1), (const, 0x59, 4) | inferred |
| 151 | 0x7dfccc | (ram, 0xdf63bf, 1) = indirect((ram, 0xdf63bf, 1), (const, 0x59, 4)) | (ram, 0xdf63bf, 1) | (ram, 0xdf63bf, 1), (const, 0x59, 4) | inferred |
| 152 | 0x7dfccc | (ram, 0xdf640f, 1) = indirect((ram, 0xdf640f, 1), (const, 0x59, 4)) | (ram, 0xdf640f, 1) | (ram, 0xdf640f, 1), (const, 0x59, 4) | inferred |
| 153 | 0x7dfccc | (ram, 0xdf645f, 1) = indirect((ram, 0xdf645f, 1), (const, 0x59, 4)) | (ram, 0xdf645f, 1) | (ram, 0xdf645f, 1), (const, 0x59, 4) | inferred |
| 154 | 0x7dfccc | (ram, 0xdf64af, 1) = indirect((ram, 0xdf64af, 1), (const, 0x59, 4)) | (ram, 0xdf64af, 1) | (ram, 0xdf64af, 1), (const, 0x59, 4) | inferred |
| 155 | 0x7dfccc | (ram, 0xdf64ff, 1) = indirect((ram, 0xdf64ff, 1), (const, 0x59, 4)) | (ram, 0xdf64ff, 1) | (ram, 0xdf64ff, 1), (const, 0x59, 4) | inferred |
| 156 | 0x7dfccc | (ram, 0xdf654f, 1) = indirect((ram, 0xdf654f, 1), (const, 0x59, 4)) | (ram, 0xdf654f, 1) | (ram, 0xdf654f, 1), (const, 0x59, 4) | inferred |
| 157 | 0x7dfccc | (ram, 0xdf659f, 1) = indirect((ram, 0xdf659f, 1), (const, 0x59, 4)) | (ram, 0xdf659f, 1) | (ram, 0xdf659f, 1), (const, 0x59, 4) | inferred |
| 158 | 0x7dfccc | (ram, 0xdf65ef, 1) = indirect((ram, 0xdf65ef, 1), (const, 0x59, 4)) | (ram, 0xdf65ef, 1) | (ram, 0xdf65ef, 1), (const, 0x59, 4) | inferred |
| 159 | 0x7dfccc | (ram, 0xdf663f, 1) = indirect((ram, 0xdf663f, 1), (const, 0x59, 4)) | (ram, 0xdf663f, 1) | (ram, 0xdf663f, 1), (const, 0x59, 4) | inferred |
| 160 | 0x7dfccc | (ram, 0xdf668f, 1) = indirect((ram, 0xdf668f, 1), (const, 0x59, 4)) | (ram, 0xdf668f, 1) | (ram, 0xdf668f, 1), (const, 0x59, 4) | inferred |
| 161 | 0x7dfccc | (ram, 0xdf66df, 1) = indirect((ram, 0xdf66df, 1), (const, 0x59, 4)) | (ram, 0xdf66df, 1) | (ram, 0xdf66df, 1), (const, 0x59, 4) | inferred |
| 162 | 0x7dfccc | (ram, 0xdf672f, 1) = indirect((ram, 0xdf672f, 1), (const, 0x59, 4)) | (ram, 0xdf672f, 1) | (ram, 0xdf672f, 1), (const, 0x59, 4) | inferred |
| 163 | 0x7dfccc | (ram, 0xdf677f, 1) = indirect((ram, 0xdf677f, 1), (const, 0x59, 4)) | (ram, 0xdf677f, 1) | (ram, 0xdf677f, 1), (const, 0x59, 4) | inferred |
| 164 | 0x7dfccc | (ram, 0xdf67cf, 1) = indirect((ram, 0xdf67cf, 1), (const, 0x59, 4)) | (ram, 0xdf67cf, 1) | (ram, 0xdf67cf, 1), (const, 0x59, 4) | inferred |
| 165 | 0x7dfccc | (ram, 0xdf681f, 1) = indirect((ram, 0xdf681f, 1), (const, 0x59, 4)) | (ram, 0xdf681f, 1) | (ram, 0xdf681f, 1), (const, 0x59, 4) | inferred |
| 166 | 0x7dfccc | (ram, 0xdf686f, 1) = indirect((ram, 0xdf686f, 1), (const, 0x59, 4)) | (ram, 0xdf686f, 1) | (ram, 0xdf686f, 1), (const, 0x59, 4) | inferred |
| 167 | 0x7dfccc | (ram, 0xdf68bf, 1) = indirect((ram, 0xdf68bf, 1), (const, 0x59, 4)) | (ram, 0xdf68bf, 1) | (ram, 0xdf68bf, 1), (const, 0x59, 4) | inferred |
| 168 | 0x7dfccc | (ram, 0xdf690f, 1) = indirect((ram, 0xdf690f, 1), (const, 0x59, 4)) | (ram, 0xdf690f, 1) | (ram, 0xdf690f, 1), (const, 0x59, 4) | inferred |
| 169 | 0x7dfccc | (ram, 0xdf695f, 1) = indirect((ram, 0xdf695f, 1), (const, 0x59, 4)) | (ram, 0xdf695f, 1) | (ram, 0xdf695f, 1), (const, 0x59, 4) | inferred |
| 170 | 0x7dfccc | (ram, 0xdf69af, 1) = indirect((ram, 0xdf69af, 1), (const, 0x59, 4)) | (ram, 0xdf69af, 1) | (ram, 0xdf69af, 1), (const, 0x59, 4) | inferred |
| 171 | 0x7dfccc | (ram, 0xdf69ff, 1) = indirect((ram, 0xdf69ff, 1), (const, 0x59, 4)) | (ram, 0xdf69ff, 1) | (ram, 0xdf69ff, 1), (const, 0x59, 4) | inferred |
| 172 | 0x7dfccc | (ram, 0xdf6a4f, 1) = indirect((ram, 0xdf6a4f, 1), (const, 0x59, 4)) | (ram, 0xdf6a4f, 1) | (ram, 0xdf6a4f, 1), (const, 0x59, 4) | inferred |
| 173 | 0x7dfccc | (ram, 0xdf6a9f, 1) = indirect((ram, 0xdf6a9f, 1), (const, 0x59, 4)) | (ram, 0xdf6a9f, 1) | (ram, 0xdf6a9f, 1), (const, 0x59, 4) | inferred |
| 174 | 0x7dfccc | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x59, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x59, 4) | inferred |
| 175 | 0x7dfccc | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x59, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x59, 4) | inferred |
| 176 | 0x7dfccc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x59, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x59, 4) | inferred |
| 177 | 0x7dfccc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x59, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x59, 4) | inferred |
| 178 | 0x7dfccc | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x59, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x59, 4) | inferred |
| 179 | 0x7dfcd8 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 180 | 0x7dfcd8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x5f, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x5f, 4) | inferred |
| 181 | 0x7dfcd8 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x5f, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x5f, 4) | inferred |
| 182 | 0x7dfcd8 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x5f, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x5f, 4) | inferred |
| 183 | 0x7dfcd8 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x5f, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x5f, 4) | inferred |
| 184 | 0x7dfcd8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x5f, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x5f, 4) | inferred |
| 185 | 0x7dfcd8 | (ram, 0xdf5bef, 1) = indirect((ram, 0xdf5bef, 1), (const, 0x5f, 4)) | (ram, 0xdf5bef, 1) | (ram, 0xdf5bef, 1), (const, 0x5f, 4) | inferred |
| 186 | 0x7dfcd8 | (ram, 0xdf5c3f, 1) = indirect((ram, 0xdf5c3f, 1), (const, 0x5f, 4)) | (ram, 0xdf5c3f, 1) | (ram, 0xdf5c3f, 1), (const, 0x5f, 4) | inferred |
| 187 | 0x7dfcd8 | (ram, 0xdf5c8f, 1) = indirect((ram, 0xdf5c8f, 1), (const, 0x5f, 4)) | (ram, 0xdf5c8f, 1) | (ram, 0xdf5c8f, 1), (const, 0x5f, 4) | inferred |
| 188 | 0x7dfcd8 | (ram, 0xdf5cdf, 1) = indirect((ram, 0xdf5cdf, 1), (const, 0x5f, 4)) | (ram, 0xdf5cdf, 1) | (ram, 0xdf5cdf, 1), (const, 0x5f, 4) | inferred |
| 189 | 0x7dfcd8 | (ram, 0xdf5d2f, 1) = indirect((ram, 0xdf5d2f, 1), (const, 0x5f, 4)) | (ram, 0xdf5d2f, 1) | (ram, 0xdf5d2f, 1), (const, 0x5f, 4) | inferred |
| 190 | 0x7dfcd8 | (ram, 0xdf5d7f, 1) = indirect((ram, 0xdf5d7f, 1), (const, 0x5f, 4)) | (ram, 0xdf5d7f, 1) | (ram, 0xdf5d7f, 1), (const, 0x5f, 4) | inferred |
| 191 | 0x7dfcd8 | (ram, 0xdf5dcf, 1) = indirect((ram, 0xdf5dcf, 1), (const, 0x5f, 4)) | (ram, 0xdf5dcf, 1) | (ram, 0xdf5dcf, 1), (const, 0x5f, 4) | inferred |
| 192 | 0x7dfcd8 | (ram, 0xdf5e1f, 1) = indirect((ram, 0xdf5e1f, 1), (const, 0x5f, 4)) | (ram, 0xdf5e1f, 1) | (ram, 0xdf5e1f, 1), (const, 0x5f, 4) | inferred |
| 193 | 0x7dfcd8 | (ram, 0xdf5e6f, 1) = indirect((ram, 0xdf5e6f, 1), (const, 0x5f, 4)) | (ram, 0xdf5e6f, 1) | (ram, 0xdf5e6f, 1), (const, 0x5f, 4) | inferred |
| 194 | 0x7dfcd8 | (ram, 0xdf5ebf, 1) = indirect((ram, 0xdf5ebf, 1), (const, 0x5f, 4)) | (ram, 0xdf5ebf, 1) | (ram, 0xdf5ebf, 1), (const, 0x5f, 4) | inferred |
| 195 | 0x7dfcd8 | (ram, 0xdf5f0f, 1) = indirect((ram, 0xdf5f0f, 1), (const, 0x5f, 4)) | (ram, 0xdf5f0f, 1) | (ram, 0xdf5f0f, 1), (const, 0x5f, 4) | inferred |
| 196 | 0x7dfcd8 | (ram, 0xdf5f5f, 1) = indirect((ram, 0xdf5f5f, 1), (const, 0x5f, 4)) | (ram, 0xdf5f5f, 1) | (ram, 0xdf5f5f, 1), (const, 0x5f, 4) | inferred |
| 197 | 0x7dfcd8 | (ram, 0xdf5faf, 1) = indirect((ram, 0xdf5faf, 1), (const, 0x5f, 4)) | (ram, 0xdf5faf, 1) | (ram, 0xdf5faf, 1), (const, 0x5f, 4) | inferred |
| 198 | 0x7dfcd8 | (ram, 0xdf5fff, 1) = indirect((ram, 0xdf5fff, 1), (const, 0x5f, 4)) | (ram, 0xdf5fff, 1) | (ram, 0xdf5fff, 1), (const, 0x5f, 4) | inferred |
| 199 | 0x7dfcd8 | (ram, 0xdf604f, 1) = indirect((ram, 0xdf604f, 1), (const, 0x5f, 4)) | (ram, 0xdf604f, 1) | (ram, 0xdf604f, 1), (const, 0x5f, 4) | inferred |
| 200 | 0x7dfcd8 | (ram, 0xdf609f, 1) = indirect((ram, 0xdf609f, 1), (const, 0x5f, 4)) | (ram, 0xdf609f, 1) | (ram, 0xdf609f, 1), (const, 0x5f, 4) | inferred |
| 201 | 0x7dfcd8 | (ram, 0xdf60ef, 1) = indirect((ram, 0xdf60ef, 1), (const, 0x5f, 4)) | (ram, 0xdf60ef, 1) | (ram, 0xdf60ef, 1), (const, 0x5f, 4) | inferred |
| 202 | 0x7dfcd8 | (ram, 0xdf613f, 1) = indirect((ram, 0xdf613f, 1), (const, 0x5f, 4)) | (ram, 0xdf613f, 1) | (ram, 0xdf613f, 1), (const, 0x5f, 4) | inferred |
| 203 | 0x7dfcd8 | (ram, 0xdf618f, 1) = indirect((ram, 0xdf618f, 1), (const, 0x5f, 4)) | (ram, 0xdf618f, 1) | (ram, 0xdf618f, 1), (const, 0x5f, 4) | inferred |
| 204 | 0x7dfcd8 | (ram, 0xdf61df, 1) = indirect((ram, 0xdf61df, 1), (const, 0x5f, 4)) | (ram, 0xdf61df, 1) | (ram, 0xdf61df, 1), (const, 0x5f, 4) | inferred |
| 205 | 0x7dfcd8 | (ram, 0xdf622f, 1) = indirect((ram, 0xdf622f, 1), (const, 0x5f, 4)) | (ram, 0xdf622f, 1) | (ram, 0xdf622f, 1), (const, 0x5f, 4) | inferred |
| 206 | 0x7dfcd8 | (ram, 0xdf627f, 1) = indirect((ram, 0xdf627f, 1), (const, 0x5f, 4)) | (ram, 0xdf627f, 1) | (ram, 0xdf627f, 1), (const, 0x5f, 4) | inferred |
| 207 | 0x7dfcd8 | (ram, 0xdf62cf, 1) = indirect((ram, 0xdf62cf, 1), (const, 0x5f, 4)) | (ram, 0xdf62cf, 1) | (ram, 0xdf62cf, 1), (const, 0x5f, 4) | inferred |
| 208 | 0x7dfcd8 | (ram, 0xdf631f, 1) = indirect((ram, 0xdf631f, 1), (const, 0x5f, 4)) | (ram, 0xdf631f, 1) | (ram, 0xdf631f, 1), (const, 0x5f, 4) | inferred |
| 209 | 0x7dfcd8 | (ram, 0xdf636f, 1) = indirect((ram, 0xdf636f, 1), (const, 0x5f, 4)) | (ram, 0xdf636f, 1) | (ram, 0xdf636f, 1), (const, 0x5f, 4) | inferred |
| 210 | 0x7dfcd8 | (ram, 0xdf63bf, 1) = indirect((ram, 0xdf63bf, 1), (const, 0x5f, 4)) | (ram, 0xdf63bf, 1) | (ram, 0xdf63bf, 1), (const, 0x5f, 4) | inferred |
| 211 | 0x7dfcd8 | (ram, 0xdf640f, 1) = indirect((ram, 0xdf640f, 1), (const, 0x5f, 4)) | (ram, 0xdf640f, 1) | (ram, 0xdf640f, 1), (const, 0x5f, 4) | inferred |
| 212 | 0x7dfcd8 | (ram, 0xdf645f, 1) = indirect((ram, 0xdf645f, 1), (const, 0x5f, 4)) | (ram, 0xdf645f, 1) | (ram, 0xdf645f, 1), (const, 0x5f, 4) | inferred |
| 213 | 0x7dfcd8 | (ram, 0xdf64af, 1) = indirect((ram, 0xdf64af, 1), (const, 0x5f, 4)) | (ram, 0xdf64af, 1) | (ram, 0xdf64af, 1), (const, 0x5f, 4) | inferred |
| 214 | 0x7dfcd8 | (ram, 0xdf64ff, 1) = indirect((ram, 0xdf64ff, 1), (const, 0x5f, 4)) | (ram, 0xdf64ff, 1) | (ram, 0xdf64ff, 1), (const, 0x5f, 4) | inferred |
| 215 | 0x7dfcd8 | (ram, 0xdf654f, 1) = indirect((ram, 0xdf654f, 1), (const, 0x5f, 4)) | (ram, 0xdf654f, 1) | (ram, 0xdf654f, 1), (const, 0x5f, 4) | inferred |
| 216 | 0x7dfcd8 | (ram, 0xdf659f, 1) = indirect((ram, 0xdf659f, 1), (const, 0x5f, 4)) | (ram, 0xdf659f, 1) | (ram, 0xdf659f, 1), (const, 0x5f, 4) | inferred |
| 217 | 0x7dfcd8 | (ram, 0xdf65ef, 1) = indirect((ram, 0xdf65ef, 1), (const, 0x5f, 4)) | (ram, 0xdf65ef, 1) | (ram, 0xdf65ef, 1), (const, 0x5f, 4) | inferred |
| 218 | 0x7dfcd8 | (ram, 0xdf663f, 1) = indirect((ram, 0xdf663f, 1), (const, 0x5f, 4)) | (ram, 0xdf663f, 1) | (ram, 0xdf663f, 1), (const, 0x5f, 4) | inferred |
| 219 | 0x7dfcd8 | (ram, 0xdf668f, 1) = indirect((ram, 0xdf668f, 1), (const, 0x5f, 4)) | (ram, 0xdf668f, 1) | (ram, 0xdf668f, 1), (const, 0x5f, 4) | inferred |
| 220 | 0x7dfcd8 | (ram, 0xdf66df, 1) = indirect((ram, 0xdf66df, 1), (const, 0x5f, 4)) | (ram, 0xdf66df, 1) | (ram, 0xdf66df, 1), (const, 0x5f, 4) | inferred |
| 221 | 0x7dfcd8 | (ram, 0xdf672f, 1) = indirect((ram, 0xdf672f, 1), (const, 0x5f, 4)) | (ram, 0xdf672f, 1) | (ram, 0xdf672f, 1), (const, 0x5f, 4) | inferred |
| 222 | 0x7dfcd8 | (ram, 0xdf677f, 1) = indirect((ram, 0xdf677f, 1), (const, 0x5f, 4)) | (ram, 0xdf677f, 1) | (ram, 0xdf677f, 1), (const, 0x5f, 4) | inferred |
| 223 | 0x7dfcd8 | (ram, 0xdf67cf, 1) = indirect((ram, 0xdf67cf, 1), (const, 0x5f, 4)) | (ram, 0xdf67cf, 1) | (ram, 0xdf67cf, 1), (const, 0x5f, 4) | inferred |
| 224 | 0x7dfcd8 | (ram, 0xdf681f, 1) = indirect((ram, 0xdf681f, 1), (const, 0x5f, 4)) | (ram, 0xdf681f, 1) | (ram, 0xdf681f, 1), (const, 0x5f, 4) | inferred |
| 225 | 0x7dfcd8 | (ram, 0xdf686f, 1) = indirect((ram, 0xdf686f, 1), (const, 0x5f, 4)) | (ram, 0xdf686f, 1) | (ram, 0xdf686f, 1), (const, 0x5f, 4) | inferred |
| 226 | 0x7dfcd8 | (ram, 0xdf68bf, 1) = indirect((ram, 0xdf68bf, 1), (const, 0x5f, 4)) | (ram, 0xdf68bf, 1) | (ram, 0xdf68bf, 1), (const, 0x5f, 4) | inferred |
| 227 | 0x7dfcd8 | (ram, 0xdf690f, 1) = indirect((ram, 0xdf690f, 1), (const, 0x5f, 4)) | (ram, 0xdf690f, 1) | (ram, 0xdf690f, 1), (const, 0x5f, 4) | inferred |
| 228 | 0x7dfcd8 | (ram, 0xdf695f, 1) = indirect((ram, 0xdf695f, 1), (const, 0x5f, 4)) | (ram, 0xdf695f, 1) | (ram, 0xdf695f, 1), (const, 0x5f, 4) | inferred |
| 229 | 0x7dfcd8 | (ram, 0xdf69af, 1) = indirect((ram, 0xdf69af, 1), (const, 0x5f, 4)) | (ram, 0xdf69af, 1) | (ram, 0xdf69af, 1), (const, 0x5f, 4) | inferred |
| 230 | 0x7dfcd8 | (ram, 0xdf69ff, 1) = indirect((ram, 0xdf69ff, 1), (const, 0x5f, 4)) | (ram, 0xdf69ff, 1) | (ram, 0xdf69ff, 1), (const, 0x5f, 4) | inferred |
| 231 | 0x7dfcd8 | (ram, 0xdf6a4f, 1) = indirect((ram, 0xdf6a4f, 1), (const, 0x5f, 4)) | (ram, 0xdf6a4f, 1) | (ram, 0xdf6a4f, 1), (const, 0x5f, 4) | inferred |
| 232 | 0x7dfcd8 | (ram, 0xdf6a9f, 1) = indirect((ram, 0xdf6a9f, 1), (const, 0x5f, 4)) | (ram, 0xdf6a9f, 1) | (ram, 0xdf6a9f, 1), (const, 0x5f, 4) | inferred |
| 233 | 0x7dfcd8 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x5f, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x5f, 4) | inferred |
| 234 | 0x7dfcd8 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x5f, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x5f, 4) | inferred |
| 235 | 0x7dfcd8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x5f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x5f, 4) | inferred |
| 236 | 0x7dfcd8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x5f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x5f, 4) | inferred |
| 237 | 0x7dfcd8 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x5f, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x5f, 4) | inferred |
| 238 | 0x7dfce4 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 239 | 0x7dfce4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x65, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x65, 4) | inferred |
| 240 | 0x7dfce4 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x65, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x65, 4) | inferred |
| 241 | 0x7dfce4 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x65, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x65, 4) | inferred |
| 242 | 0x7dfce4 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x65, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x65, 4) | inferred |
| 243 | 0x7dfce4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x65, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x65, 4) | inferred |
| 244 | 0x7dfce4 | (ram, 0xdf5bef, 1) = indirect((ram, 0xdf5bef, 1), (const, 0x65, 4)) | (ram, 0xdf5bef, 1) | (ram, 0xdf5bef, 1), (const, 0x65, 4) | inferred |
| 245 | 0x7dfce4 | (ram, 0xdf5c3f, 1) = indirect((ram, 0xdf5c3f, 1), (const, 0x65, 4)) | (ram, 0xdf5c3f, 1) | (ram, 0xdf5c3f, 1), (const, 0x65, 4) | inferred |
| 246 | 0x7dfce4 | (ram, 0xdf5c8f, 1) = indirect((ram, 0xdf5c8f, 1), (const, 0x65, 4)) | (ram, 0xdf5c8f, 1) | (ram, 0xdf5c8f, 1), (const, 0x65, 4) | inferred |
| 247 | 0x7dfce4 | (ram, 0xdf5cdf, 1) = indirect((ram, 0xdf5cdf, 1), (const, 0x65, 4)) | (ram, 0xdf5cdf, 1) | (ram, 0xdf5cdf, 1), (const, 0x65, 4) | inferred |
| 248 | 0x7dfce4 | (ram, 0xdf5d2f, 1) = indirect((ram, 0xdf5d2f, 1), (const, 0x65, 4)) | (ram, 0xdf5d2f, 1) | (ram, 0xdf5d2f, 1), (const, 0x65, 4) | inferred |
| 249 | 0x7dfce4 | (ram, 0xdf5d7f, 1) = indirect((ram, 0xdf5d7f, 1), (const, 0x65, 4)) | (ram, 0xdf5d7f, 1) | (ram, 0xdf5d7f, 1), (const, 0x65, 4) | inferred |
| 250 | 0x7dfce4 | (ram, 0xdf5dcf, 1) = indirect((ram, 0xdf5dcf, 1), (const, 0x65, 4)) | (ram, 0xdf5dcf, 1) | (ram, 0xdf5dcf, 1), (const, 0x65, 4) | inferred |
| 251 | 0x7dfce4 | (ram, 0xdf5e1f, 1) = indirect((ram, 0xdf5e1f, 1), (const, 0x65, 4)) | (ram, 0xdf5e1f, 1) | (ram, 0xdf5e1f, 1), (const, 0x65, 4) | inferred |
| 252 | 0x7dfce4 | (ram, 0xdf5e6f, 1) = indirect((ram, 0xdf5e6f, 1), (const, 0x65, 4)) | (ram, 0xdf5e6f, 1) | (ram, 0xdf5e6f, 1), (const, 0x65, 4) | inferred |
| 253 | 0x7dfce4 | (ram, 0xdf5ebf, 1) = indirect((ram, 0xdf5ebf, 1), (const, 0x65, 4)) | (ram, 0xdf5ebf, 1) | (ram, 0xdf5ebf, 1), (const, 0x65, 4) | inferred |
| 254 | 0x7dfce4 | (ram, 0xdf5f0f, 1) = indirect((ram, 0xdf5f0f, 1), (const, 0x65, 4)) | (ram, 0xdf5f0f, 1) | (ram, 0xdf5f0f, 1), (const, 0x65, 4) | inferred |
| 255 | 0x7dfce4 | (ram, 0xdf5f5f, 1) = indirect((ram, 0xdf5f5f, 1), (const, 0x65, 4)) | (ram, 0xdf5f5f, 1) | (ram, 0xdf5f5f, 1), (const, 0x65, 4) | inferred |
| 256 | 0x7dfce4 | (ram, 0xdf5faf, 1) = indirect((ram, 0xdf5faf, 1), (const, 0x65, 4)) | (ram, 0xdf5faf, 1) | (ram, 0xdf5faf, 1), (const, 0x65, 4) | inferred |
| 257 | 0x7dfce4 | (ram, 0xdf5fff, 1) = indirect((ram, 0xdf5fff, 1), (const, 0x65, 4)) | (ram, 0xdf5fff, 1) | (ram, 0xdf5fff, 1), (const, 0x65, 4) | inferred |
| 258 | 0x7dfce4 | (ram, 0xdf604f, 1) = indirect((ram, 0xdf604f, 1), (const, 0x65, 4)) | (ram, 0xdf604f, 1) | (ram, 0xdf604f, 1), (const, 0x65, 4) | inferred |
| 259 | 0x7dfce4 | (ram, 0xdf609f, 1) = indirect((ram, 0xdf609f, 1), (const, 0x65, 4)) | (ram, 0xdf609f, 1) | (ram, 0xdf609f, 1), (const, 0x65, 4) | inferred |
| 260 | 0x7dfce4 | (ram, 0xdf60ef, 1) = indirect((ram, 0xdf60ef, 1), (const, 0x65, 4)) | (ram, 0xdf60ef, 1) | (ram, 0xdf60ef, 1), (const, 0x65, 4) | inferred |
| 261 | 0x7dfce4 | (ram, 0xdf613f, 1) = indirect((ram, 0xdf613f, 1), (const, 0x65, 4)) | (ram, 0xdf613f, 1) | (ram, 0xdf613f, 1), (const, 0x65, 4) | inferred |
| 262 | 0x7dfce4 | (ram, 0xdf618f, 1) = indirect((ram, 0xdf618f, 1), (const, 0x65, 4)) | (ram, 0xdf618f, 1) | (ram, 0xdf618f, 1), (const, 0x65, 4) | inferred |
| 263 | 0x7dfce4 | (ram, 0xdf61df, 1) = indirect((ram, 0xdf61df, 1), (const, 0x65, 4)) | (ram, 0xdf61df, 1) | (ram, 0xdf61df, 1), (const, 0x65, 4) | inferred |
| 264 | 0x7dfce4 | (ram, 0xdf622f, 1) = indirect((ram, 0xdf622f, 1), (const, 0x65, 4)) | (ram, 0xdf622f, 1) | (ram, 0xdf622f, 1), (const, 0x65, 4) | inferred |
| 265 | 0x7dfce4 | (ram, 0xdf627f, 1) = indirect((ram, 0xdf627f, 1), (const, 0x65, 4)) | (ram, 0xdf627f, 1) | (ram, 0xdf627f, 1), (const, 0x65, 4) | inferred |
| 266 | 0x7dfce4 | (ram, 0xdf62cf, 1) = indirect((ram, 0xdf62cf, 1), (const, 0x65, 4)) | (ram, 0xdf62cf, 1) | (ram, 0xdf62cf, 1), (const, 0x65, 4) | inferred |
| 267 | 0x7dfce4 | (ram, 0xdf631f, 1) = indirect((ram, 0xdf631f, 1), (const, 0x65, 4)) | (ram, 0xdf631f, 1) | (ram, 0xdf631f, 1), (const, 0x65, 4) | inferred |
| 268 | 0x7dfce4 | (ram, 0xdf636f, 1) = indirect((ram, 0xdf636f, 1), (const, 0x65, 4)) | (ram, 0xdf636f, 1) | (ram, 0xdf636f, 1), (const, 0x65, 4) | inferred |
| 269 | 0x7dfce4 | (ram, 0xdf63bf, 1) = indirect((ram, 0xdf63bf, 1), (const, 0x65, 4)) | (ram, 0xdf63bf, 1) | (ram, 0xdf63bf, 1), (const, 0x65, 4) | inferred |
| 270 | 0x7dfce4 | (ram, 0xdf640f, 1) = indirect((ram, 0xdf640f, 1), (const, 0x65, 4)) | (ram, 0xdf640f, 1) | (ram, 0xdf640f, 1), (const, 0x65, 4) | inferred |
| 271 | 0x7dfce4 | (ram, 0xdf645f, 1) = indirect((ram, 0xdf645f, 1), (const, 0x65, 4)) | (ram, 0xdf645f, 1) | (ram, 0xdf645f, 1), (const, 0x65, 4) | inferred |
| 272 | 0x7dfce4 | (ram, 0xdf64af, 1) = indirect((ram, 0xdf64af, 1), (const, 0x65, 4)) | (ram, 0xdf64af, 1) | (ram, 0xdf64af, 1), (const, 0x65, 4) | inferred |
| 273 | 0x7dfce4 | (ram, 0xdf64ff, 1) = indirect((ram, 0xdf64ff, 1), (const, 0x65, 4)) | (ram, 0xdf64ff, 1) | (ram, 0xdf64ff, 1), (const, 0x65, 4) | inferred |
| 274 | 0x7dfce4 | (ram, 0xdf654f, 1) = indirect((ram, 0xdf654f, 1), (const, 0x65, 4)) | (ram, 0xdf654f, 1) | (ram, 0xdf654f, 1), (const, 0x65, 4) | inferred |
| 275 | 0x7dfce4 | (ram, 0xdf659f, 1) = indirect((ram, 0xdf659f, 1), (const, 0x65, 4)) | (ram, 0xdf659f, 1) | (ram, 0xdf659f, 1), (const, 0x65, 4) | inferred |
| 276 | 0x7dfce4 | (ram, 0xdf65ef, 1) = indirect((ram, 0xdf65ef, 1), (const, 0x65, 4)) | (ram, 0xdf65ef, 1) | (ram, 0xdf65ef, 1), (const, 0x65, 4) | inferred |
| 277 | 0x7dfce4 | (ram, 0xdf663f, 1) = indirect((ram, 0xdf663f, 1), (const, 0x65, 4)) | (ram, 0xdf663f, 1) | (ram, 0xdf663f, 1), (const, 0x65, 4) | inferred |
| 278 | 0x7dfce4 | (ram, 0xdf668f, 1) = indirect((ram, 0xdf668f, 1), (const, 0x65, 4)) | (ram, 0xdf668f, 1) | (ram, 0xdf668f, 1), (const, 0x65, 4) | inferred |
| 279 | 0x7dfce4 | (ram, 0xdf66df, 1) = indirect((ram, 0xdf66df, 1), (const, 0x65, 4)) | (ram, 0xdf66df, 1) | (ram, 0xdf66df, 1), (const, 0x65, 4) | inferred |
| 280 | 0x7dfce4 | (ram, 0xdf672f, 1) = indirect((ram, 0xdf672f, 1), (const, 0x65, 4)) | (ram, 0xdf672f, 1) | (ram, 0xdf672f, 1), (const, 0x65, 4) | inferred |
| 281 | 0x7dfce4 | (ram, 0xdf677f, 1) = indirect((ram, 0xdf677f, 1), (const, 0x65, 4)) | (ram, 0xdf677f, 1) | (ram, 0xdf677f, 1), (const, 0x65, 4) | inferred |
| 282 | 0x7dfce4 | (ram, 0xdf67cf, 1) = indirect((ram, 0xdf67cf, 1), (const, 0x65, 4)) | (ram, 0xdf67cf, 1) | (ram, 0xdf67cf, 1), (const, 0x65, 4) | inferred |
| 283 | 0x7dfce4 | (ram, 0xdf681f, 1) = indirect((ram, 0xdf681f, 1), (const, 0x65, 4)) | (ram, 0xdf681f, 1) | (ram, 0xdf681f, 1), (const, 0x65, 4) | inferred |
| 284 | 0x7dfce4 | (ram, 0xdf686f, 1) = indirect((ram, 0xdf686f, 1), (const, 0x65, 4)) | (ram, 0xdf686f, 1) | (ram, 0xdf686f, 1), (const, 0x65, 4) | inferred |
| 285 | 0x7dfce4 | (ram, 0xdf68bf, 1) = indirect((ram, 0xdf68bf, 1), (const, 0x65, 4)) | (ram, 0xdf68bf, 1) | (ram, 0xdf68bf, 1), (const, 0x65, 4) | inferred |
| 286 | 0x7dfce4 | (ram, 0xdf690f, 1) = indirect((ram, 0xdf690f, 1), (const, 0x65, 4)) | (ram, 0xdf690f, 1) | (ram, 0xdf690f, 1), (const, 0x65, 4) | inferred |
| 287 | 0x7dfce4 | (ram, 0xdf695f, 1) = indirect((ram, 0xdf695f, 1), (const, 0x65, 4)) | (ram, 0xdf695f, 1) | (ram, 0xdf695f, 1), (const, 0x65, 4) | inferred |
| 288 | 0x7dfce4 | (ram, 0xdf69af, 1) = indirect((ram, 0xdf69af, 1), (const, 0x65, 4)) | (ram, 0xdf69af, 1) | (ram, 0xdf69af, 1), (const, 0x65, 4) | inferred |
| 289 | 0x7dfce4 | (ram, 0xdf69ff, 1) = indirect((ram, 0xdf69ff, 1), (const, 0x65, 4)) | (ram, 0xdf69ff, 1) | (ram, 0xdf69ff, 1), (const, 0x65, 4) | inferred |
| 290 | 0x7dfce4 | (ram, 0xdf6a4f, 1) = indirect((ram, 0xdf6a4f, 1), (const, 0x65, 4)) | (ram, 0xdf6a4f, 1) | (ram, 0xdf6a4f, 1), (const, 0x65, 4) | inferred |
| 291 | 0x7dfce4 | (ram, 0xdf6a9f, 1) = indirect((ram, 0xdf6a9f, 1), (const, 0x65, 4)) | (ram, 0xdf6a9f, 1) | (ram, 0xdf6a9f, 1), (const, 0x65, 4) | inferred |
| 292 | 0x7dfce4 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x65, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x65, 4) | inferred |
| 293 | 0x7dfce4 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x65, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x65, 4) | inferred |
| 294 | 0x7dfce4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x65, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x65, 4) | inferred |
| 295 | 0x7dfce4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x65, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x65, 4) | inferred |
| 296 | 0x7dfce4 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x65, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x65, 4) | inferred |
| 297 | 0x7dfcf0 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 298 | 0x7dfcf0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x69, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x69, 4) | inferred |
| 299 | 0x7dfcf0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x69, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x69, 4) | inferred |
| 300 | 0x7dfcf0 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x69, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x69, 4) | inferred |
| 301 | 0x7dfcf0 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x69, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x69, 4) | inferred |
| 302 | 0x7dfcf0 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x69, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x69, 4) | inferred |
| 303 | 0x7dfcf0 | (ram, 0xdf5bef, 1) = indirect((ram, 0xdf5bef, 1), (const, 0x69, 4)) | (ram, 0xdf5bef, 1) | (ram, 0xdf5bef, 1), (const, 0x69, 4) | inferred |
| 304 | 0x7dfcf0 | (ram, 0xdf5c3f, 1) = indirect((ram, 0xdf5c3f, 1), (const, 0x69, 4)) | (ram, 0xdf5c3f, 1) | (ram, 0xdf5c3f, 1), (const, 0x69, 4) | inferred |
| 305 | 0x7dfcf0 | (ram, 0xdf5c8f, 1) = indirect((ram, 0xdf5c8f, 1), (const, 0x69, 4)) | (ram, 0xdf5c8f, 1) | (ram, 0xdf5c8f, 1), (const, 0x69, 4) | inferred |
| 306 | 0x7dfcf0 | (ram, 0xdf5cdf, 1) = indirect((ram, 0xdf5cdf, 1), (const, 0x69, 4)) | (ram, 0xdf5cdf, 1) | (ram, 0xdf5cdf, 1), (const, 0x69, 4) | inferred |
| 307 | 0x7dfcf0 | (ram, 0xdf5d2f, 1) = indirect((ram, 0xdf5d2f, 1), (const, 0x69, 4)) | (ram, 0xdf5d2f, 1) | (ram, 0xdf5d2f, 1), (const, 0x69, 4) | inferred |
| 308 | 0x7dfcf0 | (ram, 0xdf5d7f, 1) = indirect((ram, 0xdf5d7f, 1), (const, 0x69, 4)) | (ram, 0xdf5d7f, 1) | (ram, 0xdf5d7f, 1), (const, 0x69, 4) | inferred |
| 309 | 0x7dfcf0 | (ram, 0xdf5dcf, 1) = indirect((ram, 0xdf5dcf, 1), (const, 0x69, 4)) | (ram, 0xdf5dcf, 1) | (ram, 0xdf5dcf, 1), (const, 0x69, 4) | inferred |
| 310 | 0x7dfcf0 | (ram, 0xdf5e1f, 1) = indirect((ram, 0xdf5e1f, 1), (const, 0x69, 4)) | (ram, 0xdf5e1f, 1) | (ram, 0xdf5e1f, 1), (const, 0x69, 4) | inferred |
| 311 | 0x7dfcf0 | (ram, 0xdf5e6f, 1) = indirect((ram, 0xdf5e6f, 1), (const, 0x69, 4)) | (ram, 0xdf5e6f, 1) | (ram, 0xdf5e6f, 1), (const, 0x69, 4) | inferred |
| 312 | 0x7dfcf0 | (ram, 0xdf5ebf, 1) = indirect((ram, 0xdf5ebf, 1), (const, 0x69, 4)) | (ram, 0xdf5ebf, 1) | (ram, 0xdf5ebf, 1), (const, 0x69, 4) | inferred |
| 313 | 0x7dfcf0 | (ram, 0xdf5f0f, 1) = indirect((ram, 0xdf5f0f, 1), (const, 0x69, 4)) | (ram, 0xdf5f0f, 1) | (ram, 0xdf5f0f, 1), (const, 0x69, 4) | inferred |
| 314 | 0x7dfcf0 | (ram, 0xdf5f5f, 1) = indirect((ram, 0xdf5f5f, 1), (const, 0x69, 4)) | (ram, 0xdf5f5f, 1) | (ram, 0xdf5f5f, 1), (const, 0x69, 4) | inferred |
| 315 | 0x7dfcf0 | (ram, 0xdf5faf, 1) = indirect((ram, 0xdf5faf, 1), (const, 0x69, 4)) | (ram, 0xdf5faf, 1) | (ram, 0xdf5faf, 1), (const, 0x69, 4) | inferred |
| 316 | 0x7dfcf0 | (ram, 0xdf5fff, 1) = indirect((ram, 0xdf5fff, 1), (const, 0x69, 4)) | (ram, 0xdf5fff, 1) | (ram, 0xdf5fff, 1), (const, 0x69, 4) | inferred |
| 317 | 0x7dfcf0 | (ram, 0xdf604f, 1) = indirect((ram, 0xdf604f, 1), (const, 0x69, 4)) | (ram, 0xdf604f, 1) | (ram, 0xdf604f, 1), (const, 0x69, 4) | inferred |
| 318 | 0x7dfcf0 | (ram, 0xdf609f, 1) = indirect((ram, 0xdf609f, 1), (const, 0x69, 4)) | (ram, 0xdf609f, 1) | (ram, 0xdf609f, 1), (const, 0x69, 4) | inferred |
| 319 | 0x7dfcf0 | (ram, 0xdf60ef, 1) = indirect((ram, 0xdf60ef, 1), (const, 0x69, 4)) | (ram, 0xdf60ef, 1) | (ram, 0xdf60ef, 1), (const, 0x69, 4) | inferred |
| 320 | 0x7dfcf0 | (ram, 0xdf613f, 1) = indirect((ram, 0xdf613f, 1), (const, 0x69, 4)) | (ram, 0xdf613f, 1) | (ram, 0xdf613f, 1), (const, 0x69, 4) | inferred |
| 321 | 0x7dfcf0 | (ram, 0xdf618f, 1) = indirect((ram, 0xdf618f, 1), (const, 0x69, 4)) | (ram, 0xdf618f, 1) | (ram, 0xdf618f, 1), (const, 0x69, 4) | inferred |
| 322 | 0x7dfcf0 | (ram, 0xdf61df, 1) = indirect((ram, 0xdf61df, 1), (const, 0x69, 4)) | (ram, 0xdf61df, 1) | (ram, 0xdf61df, 1), (const, 0x69, 4) | inferred |
| 323 | 0x7dfcf0 | (ram, 0xdf622f, 1) = indirect((ram, 0xdf622f, 1), (const, 0x69, 4)) | (ram, 0xdf622f, 1) | (ram, 0xdf622f, 1), (const, 0x69, 4) | inferred |
| 324 | 0x7dfcf0 | (ram, 0xdf627f, 1) = indirect((ram, 0xdf627f, 1), (const, 0x69, 4)) | (ram, 0xdf627f, 1) | (ram, 0xdf627f, 1), (const, 0x69, 4) | inferred |
| 325 | 0x7dfcf0 | (ram, 0xdf62cf, 1) = indirect((ram, 0xdf62cf, 1), (const, 0x69, 4)) | (ram, 0xdf62cf, 1) | (ram, 0xdf62cf, 1), (const, 0x69, 4) | inferred |
| 326 | 0x7dfcf0 | (ram, 0xdf631f, 1) = indirect((ram, 0xdf631f, 1), (const, 0x69, 4)) | (ram, 0xdf631f, 1) | (ram, 0xdf631f, 1), (const, 0x69, 4) | inferred |
| 327 | 0x7dfcf0 | (ram, 0xdf636f, 1) = indirect((ram, 0xdf636f, 1), (const, 0x69, 4)) | (ram, 0xdf636f, 1) | (ram, 0xdf636f, 1), (const, 0x69, 4) | inferred |
| 328 | 0x7dfcf0 | (ram, 0xdf63bf, 1) = indirect((ram, 0xdf63bf, 1), (const, 0x69, 4)) | (ram, 0xdf63bf, 1) | (ram, 0xdf63bf, 1), (const, 0x69, 4) | inferred |
| 329 | 0x7dfcf0 | (ram, 0xdf640f, 1) = indirect((ram, 0xdf640f, 1), (const, 0x69, 4)) | (ram, 0xdf640f, 1) | (ram, 0xdf640f, 1), (const, 0x69, 4) | inferred |
| 330 | 0x7dfcf0 | (ram, 0xdf645f, 1) = indirect((ram, 0xdf645f, 1), (const, 0x69, 4)) | (ram, 0xdf645f, 1) | (ram, 0xdf645f, 1), (const, 0x69, 4) | inferred |
| 331 | 0x7dfcf0 | (ram, 0xdf64af, 1) = indirect((ram, 0xdf64af, 1), (const, 0x69, 4)) | (ram, 0xdf64af, 1) | (ram, 0xdf64af, 1), (const, 0x69, 4) | inferred |
| 332 | 0x7dfcf0 | (ram, 0xdf64ff, 1) = indirect((ram, 0xdf64ff, 1), (const, 0x69, 4)) | (ram, 0xdf64ff, 1) | (ram, 0xdf64ff, 1), (const, 0x69, 4) | inferred |
| 333 | 0x7dfcf0 | (ram, 0xdf654f, 1) = indirect((ram, 0xdf654f, 1), (const, 0x69, 4)) | (ram, 0xdf654f, 1) | (ram, 0xdf654f, 1), (const, 0x69, 4) | inferred |
| 334 | 0x7dfcf0 | (ram, 0xdf659f, 1) = indirect((ram, 0xdf659f, 1), (const, 0x69, 4)) | (ram, 0xdf659f, 1) | (ram, 0xdf659f, 1), (const, 0x69, 4) | inferred |
| 335 | 0x7dfcf0 | (ram, 0xdf65ef, 1) = indirect((ram, 0xdf65ef, 1), (const, 0x69, 4)) | (ram, 0xdf65ef, 1) | (ram, 0xdf65ef, 1), (const, 0x69, 4) | inferred |
| 336 | 0x7dfcf0 | (ram, 0xdf663f, 1) = indirect((ram, 0xdf663f, 1), (const, 0x69, 4)) | (ram, 0xdf663f, 1) | (ram, 0xdf663f, 1), (const, 0x69, 4) | inferred |
| 337 | 0x7dfcf0 | (ram, 0xdf668f, 1) = indirect((ram, 0xdf668f, 1), (const, 0x69, 4)) | (ram, 0xdf668f, 1) | (ram, 0xdf668f, 1), (const, 0x69, 4) | inferred |
| 338 | 0x7dfcf0 | (ram, 0xdf66df, 1) = indirect((ram, 0xdf66df, 1), (const, 0x69, 4)) | (ram, 0xdf66df, 1) | (ram, 0xdf66df, 1), (const, 0x69, 4) | inferred |
| 339 | 0x7dfcf0 | (ram, 0xdf672f, 1) = indirect((ram, 0xdf672f, 1), (const, 0x69, 4)) | (ram, 0xdf672f, 1) | (ram, 0xdf672f, 1), (const, 0x69, 4) | inferred |
| 340 | 0x7dfcf0 | (ram, 0xdf677f, 1) = indirect((ram, 0xdf677f, 1), (const, 0x69, 4)) | (ram, 0xdf677f, 1) | (ram, 0xdf677f, 1), (const, 0x69, 4) | inferred |
| 341 | 0x7dfcf0 | (ram, 0xdf67cf, 1) = indirect((ram, 0xdf67cf, 1), (const, 0x69, 4)) | (ram, 0xdf67cf, 1) | (ram, 0xdf67cf, 1), (const, 0x69, 4) | inferred |
| 342 | 0x7dfcf0 | (ram, 0xdf681f, 1) = indirect((ram, 0xdf681f, 1), (const, 0x69, 4)) | (ram, 0xdf681f, 1) | (ram, 0xdf681f, 1), (const, 0x69, 4) | inferred |
| 343 | 0x7dfcf0 | (ram, 0xdf686f, 1) = indirect((ram, 0xdf686f, 1), (const, 0x69, 4)) | (ram, 0xdf686f, 1) | (ram, 0xdf686f, 1), (const, 0x69, 4) | inferred |
| 344 | 0x7dfcf0 | (ram, 0xdf68bf, 1) = indirect((ram, 0xdf68bf, 1), (const, 0x69, 4)) | (ram, 0xdf68bf, 1) | (ram, 0xdf68bf, 1), (const, 0x69, 4) | inferred |
| 345 | 0x7dfcf0 | (ram, 0xdf690f, 1) = indirect((ram, 0xdf690f, 1), (const, 0x69, 4)) | (ram, 0xdf690f, 1) | (ram, 0xdf690f, 1), (const, 0x69, 4) | inferred |
| 346 | 0x7dfcf0 | (ram, 0xdf695f, 1) = indirect((ram, 0xdf695f, 1), (const, 0x69, 4)) | (ram, 0xdf695f, 1) | (ram, 0xdf695f, 1), (const, 0x69, 4) | inferred |
| 347 | 0x7dfcf0 | (ram, 0xdf69af, 1) = indirect((ram, 0xdf69af, 1), (const, 0x69, 4)) | (ram, 0xdf69af, 1) | (ram, 0xdf69af, 1), (const, 0x69, 4) | inferred |
| 348 | 0x7dfcf0 | (ram, 0xdf69ff, 1) = indirect((ram, 0xdf69ff, 1), (const, 0x69, 4)) | (ram, 0xdf69ff, 1) | (ram, 0xdf69ff, 1), (const, 0x69, 4) | inferred |
| 349 | 0x7dfcf0 | (ram, 0xdf6a4f, 1) = indirect((ram, 0xdf6a4f, 1), (const, 0x69, 4)) | (ram, 0xdf6a4f, 1) | (ram, 0xdf6a4f, 1), (const, 0x69, 4) | inferred |
| 350 | 0x7dfcf0 | (ram, 0xdf6a9f, 1) = indirect((ram, 0xdf6a9f, 1), (const, 0x69, 4)) | (ram, 0xdf6a9f, 1) | (ram, 0xdf6a9f, 1), (const, 0x69, 4) | inferred |
| 351 | 0x7dfcf0 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x69, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x69, 4) | inferred |
| 352 | 0x7dfcf0 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x69, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x69, 4) | inferred |
| 353 | 0x7dfcf0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x69, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x69, 4) | inferred |
| 354 | 0x7dfcf0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x69, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x69, 4) | inferred |
| 355 | 0x7dfcf0 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x69, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x69, 4) | inferred |
| 356 | 0x7dfd3c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 357 | 0x7dfd44 | (register, 0x5160, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4) | inferred |
| 358 | 0x7dfd54 | (ram, 0xdf5bef, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5bef, 1) | (const, 0x0, 1) | inferred |
| 359 | 0x7dfd58 | (ram, 0xdf5c3f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5c3f, 1) | (const, 0x0, 1) | inferred |
| 360 | 0x7dfd5c | (ram, 0xdf5c8f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5c8f, 1) | (const, 0x0, 1) | inferred |
| 361 | 0x7dfd60 | (ram, 0xdf5cdf, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5cdf, 1) | (const, 0x0, 1) | inferred |
| 362 | 0x7dfd64 | (ram, 0xdf5d2f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5d2f, 1) | (const, 0x0, 1) | inferred |
| 363 | 0x7dfd68 | (ram, 0xdf5d7f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5d7f, 1) | (const, 0x0, 1) | inferred |
| 364 | 0x7dfd6c | (ram, 0xdf5dcf, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5dcf, 1) | (const, 0x0, 1) | inferred |
| 365 | 0x7dfd70 | (ram, 0xdf5e1f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5e1f, 1) | (const, 0x0, 1) | inferred |
| 366 | 0x7dfd74 | (ram, 0xdf5e6f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5e6f, 1) | (const, 0x0, 1) | inferred |
| 367 | 0x7dfd78 | (ram, 0xdf5ebf, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5ebf, 1) | (const, 0x0, 1) | inferred |
| 368 | 0x7dfd7c | (ram, 0xdf5f0f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5f0f, 1) | (const, 0x0, 1) | inferred |
| 369 | 0x7dfd80 | (ram, 0xdf5f5f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5f5f, 1) | (const, 0x0, 1) | inferred |
| 370 | 0x7dfd84 | (ram, 0xdf5faf, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5faf, 1) | (const, 0x0, 1) | inferred |
| 371 | 0x7dfd88 | (ram, 0xdf5fff, 1) = copy((const, 0x0, 1)) | (ram, 0xdf5fff, 1) | (const, 0x0, 1) | inferred |
| 372 | 0x7dfd8c | (ram, 0xdf604f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf604f, 1) | (const, 0x0, 1) | inferred |
| 373 | 0x7dfd90 | (ram, 0xdf609f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf609f, 1) | (const, 0x0, 1) | inferred |
| 374 | 0x7dfd94 | (ram, 0xdf60ef, 1) = copy((const, 0x0, 1)) | (ram, 0xdf60ef, 1) | (const, 0x0, 1) | inferred |
| 375 | 0x7dfd98 | (ram, 0xdf613f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf613f, 1) | (const, 0x0, 1) | inferred |
| 376 | 0x7dfd9c | (ram, 0xdf618f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf618f, 1) | (const, 0x0, 1) | inferred |
| 377 | 0x7dfda0 | (ram, 0xdf61df, 1) = copy((const, 0x0, 1)) | (ram, 0xdf61df, 1) | (const, 0x0, 1) | inferred |
| 378 | 0x7dfda4 | (ram, 0xdf622f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf622f, 1) | (const, 0x0, 1) | inferred |
| 379 | 0x7dfda8 | (ram, 0xdf627f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf627f, 1) | (const, 0x0, 1) | inferred |
| 380 | 0x7dfdac | (ram, 0xdf62cf, 1) = copy((const, 0x0, 1)) | (ram, 0xdf62cf, 1) | (const, 0x0, 1) | inferred |
| 381 | 0x7dfdb0 | (ram, 0xdf631f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf631f, 1) | (const, 0x0, 1) | inferred |
| 382 | 0x7dfdb4 | (ram, 0xdf636f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf636f, 1) | (const, 0x0, 1) | inferred |
| 383 | 0x7dfdb8 | (ram, 0xdf63bf, 1) = copy((const, 0x0, 1)) | (ram, 0xdf63bf, 1) | (const, 0x0, 1) | inferred |
| 384 | 0x7dfdbc | (ram, 0xdf640f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf640f, 1) | (const, 0x0, 1) | inferred |
| 385 | 0x7dfdc0 | (ram, 0xdf645f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf645f, 1) | (const, 0x0, 1) | inferred |
| 386 | 0x7dfdc4 | (ram, 0xdf64af, 1) = copy((const, 0x0, 1)) | (ram, 0xdf64af, 1) | (const, 0x0, 1) | inferred |
| 387 | 0x7dfdc8 | (ram, 0xdf64ff, 1) = copy((const, 0x0, 1)) | (ram, 0xdf64ff, 1) | (const, 0x0, 1) | inferred |
| 388 | 0x7dfdcc | (ram, 0xdf654f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf654f, 1) | (const, 0x0, 1) | inferred |
| 389 | 0x7dfdd0 | (ram, 0xdf659f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf659f, 1) | (const, 0x0, 1) | inferred |
| 390 | 0x7dfdd4 | (ram, 0xdf65ef, 1) = copy((const, 0x0, 1)) | (ram, 0xdf65ef, 1) | (const, 0x0, 1) | inferred |
| 391 | 0x7dfdd8 | (ram, 0xdf663f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf663f, 1) | (const, 0x0, 1) | inferred |
| 392 | 0x7dfddc | (ram, 0xdf668f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf668f, 1) | (const, 0x0, 1) | inferred |
| 393 | 0x7dfde0 | (ram, 0xdf66df, 1) = copy((const, 0x0, 1)) | (ram, 0xdf66df, 1) | (const, 0x0, 1) | inferred |
| 394 | 0x7dfde4 | (ram, 0xdf672f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf672f, 1) | (const, 0x0, 1) | inferred |
| 395 | 0x7dfde8 | (ram, 0xdf677f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf677f, 1) | (const, 0x0, 1) | inferred |
| 396 | 0x7dfdec | (ram, 0xdf67cf, 1) = copy((const, 0x0, 1)) | (ram, 0xdf67cf, 1) | (const, 0x0, 1) | inferred |
| 397 | 0x7dfdf0 | (ram, 0xdf681f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf681f, 1) | (const, 0x0, 1) | inferred |
| 398 | 0x7dfdf4 | (ram, 0xdf686f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf686f, 1) | (const, 0x0, 1) | inferred |
| 399 | 0x7dfdf8 | (ram, 0xdf68bf, 1) = copy((const, 0x0, 1)) | (ram, 0xdf68bf, 1) | (const, 0x0, 1) | inferred |
| 400 | 0x7dfdfc | (ram, 0xdf690f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf690f, 1) | (const, 0x0, 1) | inferred |
| 401 | 0x7dfe00 | (ram, 0xdf695f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf695f, 1) | (const, 0x0, 1) | inferred |
| 402 | 0x7dfe04 | (ram, 0xdf69af, 1) = copy((const, 0x0, 1)) | (ram, 0xdf69af, 1) | (const, 0x0, 1) | inferred |
| 403 | 0x7dfe08 | (ram, 0xdf69ff, 1) = copy((const, 0x0, 1)) | (ram, 0xdf69ff, 1) | (const, 0x0, 1) | inferred |
| 404 | 0x7dfe0c | (ram, 0xdf6a4f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6a4f, 1) | (const, 0x0, 1) | inferred |
| 405 | 0x7dfe10 | (ram, 0xdf6a9f, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6a9f, 1) | (const, 0x0, 1) | inferred |
| 406 | 0x7dfe18 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 407 | 0x7dfe18 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 408 | 0x7dfe18 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 409 | 0x7dfe18 | (ram, 0xdeb1f0, 8) = phi((ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | inferred |
| 410 | 0x7dfe18 | (ram, 0xdeb1f8, 8) = phi((ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8) | inferred |
| 411 | 0x7dfe18 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 412 | 0x7dfe18 | (ram, 0xdf5bef, 1) = phi((ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1)) | (ram, 0xdf5bef, 1) | (ram, 0xdf5bef, 1), (ram, 0xdf5bef, 1) | inferred |
| 413 | 0x7dfe18 | (ram, 0xdf5c3f, 1) = phi((ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1)) | (ram, 0xdf5c3f, 1) | (ram, 0xdf5c3f, 1), (ram, 0xdf5c3f, 1) | inferred |
| 414 | 0x7dfe18 | (ram, 0xdf5c8f, 1) = phi((ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1)) | (ram, 0xdf5c8f, 1) | (ram, 0xdf5c8f, 1), (ram, 0xdf5c8f, 1) | inferred |
| 415 | 0x7dfe18 | (ram, 0xdf5cdf, 1) = phi((ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1)) | (ram, 0xdf5cdf, 1) | (ram, 0xdf5cdf, 1), (ram, 0xdf5cdf, 1) | inferred |
| 416 | 0x7dfe18 | (ram, 0xdf5d2f, 1) = phi((ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1)) | (ram, 0xdf5d2f, 1) | (ram, 0xdf5d2f, 1), (ram, 0xdf5d2f, 1) | inferred |
| 417 | 0x7dfe18 | (ram, 0xdf5d7f, 1) = phi((ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1)) | (ram, 0xdf5d7f, 1) | (ram, 0xdf5d7f, 1), (ram, 0xdf5d7f, 1) | inferred |
| 418 | 0x7dfe18 | (ram, 0xdf5dcf, 1) = phi((ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1)) | (ram, 0xdf5dcf, 1) | (ram, 0xdf5dcf, 1), (ram, 0xdf5dcf, 1) | inferred |
| 419 | 0x7dfe18 | (ram, 0xdf5e1f, 1) = phi((ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1)) | (ram, 0xdf5e1f, 1) | (ram, 0xdf5e1f, 1), (ram, 0xdf5e1f, 1) | inferred |
| 420 | 0x7dfe18 | (ram, 0xdf5e6f, 1) = phi((ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1)) | (ram, 0xdf5e6f, 1) | (ram, 0xdf5e6f, 1), (ram, 0xdf5e6f, 1) | inferred |
| 421 | 0x7dfe18 | (ram, 0xdf5ebf, 1) = phi((ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1)) | (ram, 0xdf5ebf, 1) | (ram, 0xdf5ebf, 1), (ram, 0xdf5ebf, 1) | inferred |
| 422 | 0x7dfe18 | (ram, 0xdf5f0f, 1) = phi((ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1)) | (ram, 0xdf5f0f, 1) | (ram, 0xdf5f0f, 1), (ram, 0xdf5f0f, 1) | inferred |
| 423 | 0x7dfe18 | (ram, 0xdf5f5f, 1) = phi((ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1)) | (ram, 0xdf5f5f, 1) | (ram, 0xdf5f5f, 1), (ram, 0xdf5f5f, 1) | inferred |
| 424 | 0x7dfe18 | (ram, 0xdf5faf, 1) = phi((ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1)) | (ram, 0xdf5faf, 1) | (ram, 0xdf5faf, 1), (ram, 0xdf5faf, 1) | inferred |
| 425 | 0x7dfe18 | (ram, 0xdf5fff, 1) = phi((ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1)) | (ram, 0xdf5fff, 1) | (ram, 0xdf5fff, 1), (ram, 0xdf5fff, 1) | inferred |
| 426 | 0x7dfe18 | (ram, 0xdf604f, 1) = phi((ram, 0xdf604f, 1), (ram, 0xdf604f, 1)) | (ram, 0xdf604f, 1) | (ram, 0xdf604f, 1), (ram, 0xdf604f, 1) | inferred |
| 427 | 0x7dfe18 | (ram, 0xdf609f, 1) = phi((ram, 0xdf609f, 1), (ram, 0xdf609f, 1)) | (ram, 0xdf609f, 1) | (ram, 0xdf609f, 1), (ram, 0xdf609f, 1) | inferred |
| 428 | 0x7dfe18 | (ram, 0xdf60ef, 1) = phi((ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1)) | (ram, 0xdf60ef, 1) | (ram, 0xdf60ef, 1), (ram, 0xdf60ef, 1) | inferred |
| 429 | 0x7dfe18 | (ram, 0xdf613f, 1) = phi((ram, 0xdf613f, 1), (ram, 0xdf613f, 1)) | (ram, 0xdf613f, 1) | (ram, 0xdf613f, 1), (ram, 0xdf613f, 1) | inferred |
| 430 | 0x7dfe18 | (ram, 0xdf618f, 1) = phi((ram, 0xdf618f, 1), (ram, 0xdf618f, 1)) | (ram, 0xdf618f, 1) | (ram, 0xdf618f, 1), (ram, 0xdf618f, 1) | inferred |
| 431 | 0x7dfe18 | (ram, 0xdf61df, 1) = phi((ram, 0xdf61df, 1), (ram, 0xdf61df, 1)) | (ram, 0xdf61df, 1) | (ram, 0xdf61df, 1), (ram, 0xdf61df, 1) | inferred |
| 432 | 0x7dfe18 | (ram, 0xdf622f, 1) = phi((ram, 0xdf622f, 1), (ram, 0xdf622f, 1)) | (ram, 0xdf622f, 1) | (ram, 0xdf622f, 1), (ram, 0xdf622f, 1) | inferred |
| 433 | 0x7dfe18 | (ram, 0xdf627f, 1) = phi((ram, 0xdf627f, 1), (ram, 0xdf627f, 1)) | (ram, 0xdf627f, 1) | (ram, 0xdf627f, 1), (ram, 0xdf627f, 1) | inferred |
| 434 | 0x7dfe18 | (ram, 0xdf62cf, 1) = phi((ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1)) | (ram, 0xdf62cf, 1) | (ram, 0xdf62cf, 1), (ram, 0xdf62cf, 1) | inferred |
| 435 | 0x7dfe18 | (ram, 0xdf631f, 1) = phi((ram, 0xdf631f, 1), (ram, 0xdf631f, 1)) | (ram, 0xdf631f, 1) | (ram, 0xdf631f, 1), (ram, 0xdf631f, 1) | inferred |
| 436 | 0x7dfe18 | (ram, 0xdf636f, 1) = phi((ram, 0xdf636f, 1), (ram, 0xdf636f, 1)) | (ram, 0xdf636f, 1) | (ram, 0xdf636f, 1), (ram, 0xdf636f, 1) | inferred |
| 437 | 0x7dfe18 | (ram, 0xdf63bf, 1) = phi((ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1)) | (ram, 0xdf63bf, 1) | (ram, 0xdf63bf, 1), (ram, 0xdf63bf, 1) | inferred |
| 438 | 0x7dfe18 | (ram, 0xdf640f, 1) = phi((ram, 0xdf640f, 1), (ram, 0xdf640f, 1)) | (ram, 0xdf640f, 1) | (ram, 0xdf640f, 1), (ram, 0xdf640f, 1) | inferred |
| 439 | 0x7dfe18 | (ram, 0xdf645f, 1) = phi((ram, 0xdf645f, 1), (ram, 0xdf645f, 1)) | (ram, 0xdf645f, 1) | (ram, 0xdf645f, 1), (ram, 0xdf645f, 1) | inferred |
| 440 | 0x7dfe18 | (ram, 0xdf64af, 1) = phi((ram, 0xdf64af, 1), (ram, 0xdf64af, 1)) | (ram, 0xdf64af, 1) | (ram, 0xdf64af, 1), (ram, 0xdf64af, 1) | inferred |
| 441 | 0x7dfe18 | (ram, 0xdf64ff, 1) = phi((ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1)) | (ram, 0xdf64ff, 1) | (ram, 0xdf64ff, 1), (ram, 0xdf64ff, 1) | inferred |
| 442 | 0x7dfe18 | (ram, 0xdf654f, 1) = phi((ram, 0xdf654f, 1), (ram, 0xdf654f, 1)) | (ram, 0xdf654f, 1) | (ram, 0xdf654f, 1), (ram, 0xdf654f, 1) | inferred |
| 443 | 0x7dfe18 | (ram, 0xdf659f, 1) = phi((ram, 0xdf659f, 1), (ram, 0xdf659f, 1)) | (ram, 0xdf659f, 1) | (ram, 0xdf659f, 1), (ram, 0xdf659f, 1) | inferred |
| 444 | 0x7dfe18 | (ram, 0xdf65ef, 1) = phi((ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1)) | (ram, 0xdf65ef, 1) | (ram, 0xdf65ef, 1), (ram, 0xdf65ef, 1) | inferred |
| 445 | 0x7dfe18 | (ram, 0xdf663f, 1) = phi((ram, 0xdf663f, 1), (ram, 0xdf663f, 1)) | (ram, 0xdf663f, 1) | (ram, 0xdf663f, 1), (ram, 0xdf663f, 1) | inferred |
| 446 | 0x7dfe18 | (ram, 0xdf668f, 1) = phi((ram, 0xdf668f, 1), (ram, 0xdf668f, 1)) | (ram, 0xdf668f, 1) | (ram, 0xdf668f, 1), (ram, 0xdf668f, 1) | inferred |
| 447 | 0x7dfe18 | (ram, 0xdf66df, 1) = phi((ram, 0xdf66df, 1), (ram, 0xdf66df, 1)) | (ram, 0xdf66df, 1) | (ram, 0xdf66df, 1), (ram, 0xdf66df, 1) | inferred |
| 448 | 0x7dfe18 | (ram, 0xdf672f, 1) = phi((ram, 0xdf672f, 1), (ram, 0xdf672f, 1)) | (ram, 0xdf672f, 1) | (ram, 0xdf672f, 1), (ram, 0xdf672f, 1) | inferred |
| 449 | 0x7dfe18 | (ram, 0xdf677f, 1) = phi((ram, 0xdf677f, 1), (ram, 0xdf677f, 1)) | (ram, 0xdf677f, 1) | (ram, 0xdf677f, 1), (ram, 0xdf677f, 1) | inferred |
| 450 | 0x7dfe18 | (ram, 0xdf67cf, 1) = phi((ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1)) | (ram, 0xdf67cf, 1) | (ram, 0xdf67cf, 1), (ram, 0xdf67cf, 1) | inferred |
| 451 | 0x7dfe18 | (ram, 0xdf681f, 1) = phi((ram, 0xdf681f, 1), (ram, 0xdf681f, 1)) | (ram, 0xdf681f, 1) | (ram, 0xdf681f, 1), (ram, 0xdf681f, 1) | inferred |
| 452 | 0x7dfe18 | (ram, 0xdf686f, 1) = phi((ram, 0xdf686f, 1), (ram, 0xdf686f, 1)) | (ram, 0xdf686f, 1) | (ram, 0xdf686f, 1), (ram, 0xdf686f, 1) | inferred |
| 453 | 0x7dfe18 | (ram, 0xdf68bf, 1) = phi((ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1)) | (ram, 0xdf68bf, 1) | (ram, 0xdf68bf, 1), (ram, 0xdf68bf, 1) | inferred |
| 454 | 0x7dfe18 | (ram, 0xdf690f, 1) = phi((ram, 0xdf690f, 1), (ram, 0xdf690f, 1)) | (ram, 0xdf690f, 1) | (ram, 0xdf690f, 1), (ram, 0xdf690f, 1) | inferred |
| 455 | 0x7dfe18 | (ram, 0xdf695f, 1) = phi((ram, 0xdf695f, 1), (ram, 0xdf695f, 1)) | (ram, 0xdf695f, 1) | (ram, 0xdf695f, 1), (ram, 0xdf695f, 1) | inferred |
| 456 | 0x7dfe18 | (ram, 0xdf69af, 1) = phi((ram, 0xdf69af, 1), (ram, 0xdf69af, 1)) | (ram, 0xdf69af, 1) | (ram, 0xdf69af, 1), (ram, 0xdf69af, 1) | inferred |
| 457 | 0x7dfe18 | (ram, 0xdf69ff, 1) = phi((ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1)) | (ram, 0xdf69ff, 1) | (ram, 0xdf69ff, 1), (ram, 0xdf69ff, 1) | inferred |
| 458 | 0x7dfe18 | (ram, 0xdf6a4f, 1) = phi((ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1)) | (ram, 0xdf6a4f, 1) | (ram, 0xdf6a4f, 1), (ram, 0xdf6a4f, 1) | inferred |
| 459 | 0x7dfe18 | (ram, 0xdf6a9f, 1) = phi((ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1)) | (ram, 0xdf6a9f, 1) | (ram, 0xdf6a9f, 1), (ram, 0xdf6a9f, 1) | inferred |
| 460 | 0x7dfe18 | (ram, 0xdf7910, 4) = phi((ram, 0xdf7910, 4), (ram, 0xdf7910, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (ram, 0xdf7910, 4) | inferred |
| 461 | 0x7dfe18 | (ram, 0xdf7914, 4) = phi((ram, 0xdf7914, 4), (ram, 0xdf7914, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (ram, 0xdf7914, 4) | inferred |
| 462 | 0x7dfe18 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 463 | 0x7dfe18 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 464 | 0x7dfe18 | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 465 | 0x7dfe1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x7dfe1c | (unique, 0x1000035b, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x1000035b, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 467 | 0x7dfe1c | (unique, 0x10000593, 8) = ptradd((unique, 0x1000035b, 8), (register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000035b, 8), (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 468 | 0x7dfe1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000593, 8), (const, 0x8, 8) | inferred |
| 469 | 0x7dfe20 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 470 | 0x7dfe20 | if ((unique, 0x31600, 1)) goto (ram, 0x7e025c, 1) |  | (ram, 0x7e025c, 1), (unique, 0x31600, 1) | inferred |
| 471 | 0x7dfe28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 472 | 0x7dfe28 | (unique, 0x100003fb, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100003fb, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 473 | 0x7dfe28 | (unique, 0x100005a3, 8) = ptradd((unique, 0x100003fb, 8), (register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0x100005a3, 8) | (unique, 0x100003fb, 8), (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 474 | 0x7dfe28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x47, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a3, 8), (const, 0x47, 8) | inferred |
| 475 | 0x7dfe2c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 476 | 0x7dfe2c | if ((unique, 0x31300, 1)) goto (ram, 0x7e025c, 1) |  | (ram, 0x7e025c, 1), (unique, 0x31300, 1) | inferred |
| 477 | 0x7dfe38 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 478 | 0x7dfe38 | (unique, 0x100003bb, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100003bb, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 479 | 0x7dfe38 | (unique, 0x100005b3, 8) = ptradd((unique, 0x100003bb, 8), (register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0x100005b3, 8) | (unique, 0x100003bb, 8), (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 480 | 0x7dfe38 | (register, 0x4040, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x42, 8)) | (register, 0x4040, 8) | (unique, 0x100005b3, 8), (const, 0x42, 8) | inferred |
| 481 | 0x7dfe40 | (ram, 0x7dee7c, 8)((unique, 0x49f00, 1)) |  | (ram, 0x7dee7c, 8), (unique, 0x49f00, 1) | inferred |
| 482 | 0x7dfe40 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x184, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x184, 4) | inferred |
| 483 | 0x7dfe40 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x184, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x184, 4) | inferred |
| 484 | 0x7dfe40 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x184, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x184, 4) | inferred |
| 485 | 0x7dfe40 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x184, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x184, 4) | inferred |
| 486 | 0x7dfe40 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x184, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x184, 4) | inferred |
| 487 | 0x7dfe40 | (ram, 0xdf5bef, 1) = indirect((ram, 0xdf5bef, 1), (const, 0x184, 4)) | (ram, 0xdf5bef, 1) | (ram, 0xdf5bef, 1), (const, 0x184, 4) | inferred |
| 488 | 0x7dfe40 | (ram, 0xdf5c3f, 1) = indirect((ram, 0xdf5c3f, 1), (const, 0x184, 4)) | (ram, 0xdf5c3f, 1) | (ram, 0xdf5c3f, 1), (const, 0x184, 4) | inferred |
| 489 | 0x7dfe40 | (ram, 0xdf5c8f, 1) = indirect((ram, 0xdf5c8f, 1), (const, 0x184, 4)) | (ram, 0xdf5c8f, 1) | (ram, 0xdf5c8f, 1), (const, 0x184, 4) | inferred |
| 490 | 0x7dfe40 | (ram, 0xdf5cdf, 1) = indirect((ram, 0xdf5cdf, 1), (const, 0x184, 4)) | (ram, 0xdf5cdf, 1) | (ram, 0xdf5cdf, 1), (const, 0x184, 4) | inferred |
| 491 | 0x7dfe40 | (ram, 0xdf5d2f, 1) = indirect((ram, 0xdf5d2f, 1), (const, 0x184, 4)) | (ram, 0xdf5d2f, 1) | (ram, 0xdf5d2f, 1), (const, 0x184, 4) | inferred |
| 492 | 0x7dfe40 | (ram, 0xdf5d7f, 1) = indirect((ram, 0xdf5d7f, 1), (const, 0x184, 4)) | (ram, 0xdf5d7f, 1) | (ram, 0xdf5d7f, 1), (const, 0x184, 4) | inferred |
| 493 | 0x7dfe40 | (ram, 0xdf5dcf, 1) = indirect((ram, 0xdf5dcf, 1), (const, 0x184, 4)) | (ram, 0xdf5dcf, 1) | (ram, 0xdf5dcf, 1), (const, 0x184, 4) | inferred |
| 494 | 0x7dfe40 | (ram, 0xdf5e1f, 1) = indirect((ram, 0xdf5e1f, 1), (const, 0x184, 4)) | (ram, 0xdf5e1f, 1) | (ram, 0xdf5e1f, 1), (const, 0x184, 4) | inferred |
| 495 | 0x7dfe40 | (ram, 0xdf5e6f, 1) = indirect((ram, 0xdf5e6f, 1), (const, 0x184, 4)) | (ram, 0xdf5e6f, 1) | (ram, 0xdf5e6f, 1), (const, 0x184, 4) | inferred |
| 496 | 0x7dfe40 | (ram, 0xdf5ebf, 1) = indirect((ram, 0xdf5ebf, 1), (const, 0x184, 4)) | (ram, 0xdf5ebf, 1) | (ram, 0xdf5ebf, 1), (const, 0x184, 4) | inferred |
| 497 | 0x7dfe40 | (ram, 0xdf5f0f, 1) = indirect((ram, 0xdf5f0f, 1), (const, 0x184, 4)) | (ram, 0xdf5f0f, 1) | (ram, 0xdf5f0f, 1), (const, 0x184, 4) | inferred |
| 498 | 0x7dfe40 | (ram, 0xdf5f5f, 1) = indirect((ram, 0xdf5f5f, 1), (const, 0x184, 4)) | (ram, 0xdf5f5f, 1) | (ram, 0xdf5f5f, 1), (const, 0x184, 4) | inferred |
| 499 | 0x7dfe40 | (ram, 0xdf5faf, 1) = indirect((ram, 0xdf5faf, 1), (const, 0x184, 4)) | (ram, 0xdf5faf, 1) | (ram, 0xdf5faf, 1), (const, 0x184, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 43 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x7dfc60\n0x7dfe10"]
    BB1["Block 1\n0x7dfe18\n0x7dfe20"]
    BB2["Block 2\n0x7dfe24\n0x7dfe2c"]
    BB3["Block 3\n0x7dfe30\n0x7dfe6c"]
    BB4["Block 4\n0x7dfe70\n0x7dfe78"]
    BB5["Block 5\n0x7dfe7c\n0x7dfe8c"]
    BB6["Block 6\n0x7dfe98\n0x7dfeb4"]
    BB7["Block 7\n0x7dfeb8\n0x7dfec8"]
    BB8["Block 8\n0x7dfecc\n0x7dfedc"]
    BB9["Block 9\n0x7dfee0\n0x7dfef0"]
    BB10["Block 10\n0x7dfe90\n0x7dfe94"]
    BB11["Block 11\n0x7dfef4\n0x7dff00"]
    BB12["Block 12\n0x7dff04\n0x7dff1c"]
    BB13["Block 13\n0x7dff20\n0x7dff28"]
    BB14["Block 14\n0x7dff2c\n0x7dff54"]
    BB15["Block 15\n0x7dff60\n0x7dff84"]
    BB16["Block 16\n0x7dff88\n0x7dffd8"]
    BB17["Block 17\n0x7dffdc\n0x7dfff4"]
    BB18["Block 18\n0x7dfff8\n0x7e000c"]
    BB19["Block 19\n0x7e0010\n0x7e001c"]
    BB20["Block 20\n0x7e0020\n0x7e0038"]
    BB21["Block 21\n0x7e003c\n0x7e0064"]
    BB22["Block 22\n0x7e0068\n0x7e00dc"]
    BB23["Block 23\n0x7e00e0\n0x7e0134"]
    BB24["Block 24\n0x7e013c\n0x7e0158"]
    BB25["Block 25\n0x7e015c\n0x7e0160"]
    BB26["Block 26\n0x7e0164\n0x7e0184"]
    BB27["Block 27\n0x7e0188\n0x7e0190"]
    BB28["Block 28\n0x7e0194\n0x7e01a0"]
    BB29["Block 29\n0x7e01a0\n0x7e01a0"]
    BB30["Block 30\n0x7e01a0\n0x7e01ac"]
    BB31["Block 31\n0x7e01b0\n0x7e01b4"]
    BB32["Block 32\n0x7e01b8\n0x7e01c8"]
    BB33["Block 33\n0x7e01cc\n0x7e01fc"]
    BB34["Block 34\n0x7e0200\n0x7e0208"]
    BB35["Block 35\n0x7e020c\n0x7e0224"]
    BB36["Block 36\n0x7e0228\n0x7e0238"]
    BB37["Block 37\n0x7dff58\n0x7dff5c"]
    BB38["Block 38\n0x7e023c\n0x7e0244"]
    BB39["Block 39\n0x7e0248\n0x7e0250"]
    BB40["Block 40\n0x7e0254\n0x7e0258"]
    BB41["Block 41\n0x7e025c\n0x7e0264"]
    BB42["Block 42\n0x7e0268\n0x7e02a8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB41
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB41
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB39
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB39
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB39
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB38
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB15
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB4
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB1
    BB41 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dfc60 | 0x7dfe10 | 0 | 1 |
| 1 | 0x7dfe18 | 0x7dfe20 | 2 | 2 |
| 2 | 0x7dfe24 | 0x7dfe2c | 1 | 2 |
| 3 | 0x7dfe30 | 0x7dfe6c | 1 | 1 |
| 4 | 0x7dfe70 | 0x7dfe78 | 2 | 2 |
| 5 | 0x7dfe7c | 0x7dfe8c | 1 | 2 |
| 6 | 0x7dfe98 | 0x7dfeb4 | 1 | 2 |
| 7 | 0x7dfeb8 | 0x7dfec8 | 1 | 2 |
| 8 | 0x7dfecc | 0x7dfedc | 1 | 2 |
| 9 | 0x7dfee0 | 0x7dfef0 | 1 | 1 |
| 10 | 0x7dfe90 | 0x7dfe94 | 1 | 1 |
| 11 | 0x7dfef4 | 0x7dff00 | 5 | 2 |
| 12 | 0x7dff04 | 0x7dff1c | 1 | 2 |
| 13 | 0x7dff20 | 0x7dff28 | 1 | 2 |
| 14 | 0x7dff2c | 0x7dff54 | 1 | 1 |
| 15 | 0x7dff60 | 0x7dff84 | 2 | 2 |
| 16 | 0x7dff88 | 0x7dffd8 | 1 | 1 |
| 17 | 0x7dffdc | 0x7dfff4 | 2 | 2 |
| 18 | 0x7dfff8 | 0x7e000c | 1 | 1 |
| 19 | 0x7e0010 | 0x7e001c | 2 | 2 |
| 20 | 0x7e0020 | 0x7e0038 | 1 | 1 |
| 21 | 0x7e003c | 0x7e0064 | 2 | 2 |
| 22 | 0x7e0068 | 0x7e00dc | 1 | 1 |
| 23 | 0x7e00e0 | 0x7e0134 | 2 | 2 |
| 24 | 0x7e013c | 0x7e0158 | 2 | 2 |
| 25 | 0x7e015c | 0x7e0160 | 1 | 1 |
| 26 | 0x7e0164 | 0x7e0184 | 2 | 2 |
| 27 | 0x7e0188 | 0x7e0190 | 2 | 2 |
| 28 | 0x7e0194 | 0x7e01a0 | 1 | 2 |
| 29 | 0x7e01a0 | 0x7e01a0 | 1 | 1 |
| 30 | 0x7e01a0 | 0x7e01ac | 2 | 2 |
| 31 | 0x7e01b0 | 0x7e01b4 | 1 | 2 |
| 32 | 0x7e01b8 | 0x7e01c8 | 1 | 1 |
| 33 | 0x7e01cc | 0x7e01fc | 2 | 2 |
| 34 | 0x7e0200 | 0x7e0208 | 1 | 2 |
| 35 | 0x7e020c | 0x7e0224 | 4 | 2 |
| 36 | 0x7e0228 | 0x7e0238 | 3 | 2 |
| 37 | 0x7dff58 | 0x7dff5c | 1 | 1 |
| 38 | 0x7e023c | 0x7e0244 | 2 | 1 |
| 39 | 0x7e0248 | 0x7e0250 | 4 | 2 |
| 40 | 0x7e0254 | 0x7e0258 | 1 | 1 |
| 41 | 0x7e025c | 0x7e0264 | 3 | 2 |
| 42 | 0x7e0268 | 0x7e02a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x7dfc60\n0x7dfe17"]
    BB1["Block 1\n0x7dfe18\n0x7dfe23"]
    BB2["Block 2\n0x7dfe24\n0x7dfe2f"]
    BB3["Block 3\n0x7dfe30\n0x7dfe6f"]
    BB4["Block 4\n0x7dfe70\n0x7dfe7b"]
    BB5["Block 5\n0x7dfe7c\n0x7dfe8f"]
    BB6["Block 6\n0x7dfe90\n0x7dfe97"]
    BB7["Block 7\n0x7dfe98\n0x7dfeb7"]
    BB8["Block 8\n0x7dfeb8\n0x7dfecb"]
    BB9["Block 9\n0x7dfecc\n0x7dfedf"]
    BB10["Block 10\n0x7dfee0\n0x7dfef3"]
    BB11["Block 11\n0x7dfef4\n0x7dff03"]
    BB12["Block 12\n0x7dff04\n0x7dff1f"]
    BB13["Block 13\n0x7dff20\n0x7dff2b"]
    BB14["Block 14\n0x7dff2c\n0x7dff57"]
    BB15["Block 15\n0x7dff58\n0x7dff5f"]
    BB16["Block 16\n0x7dff60\n0x7dff87"]
    BB17["Block 17\n0x7dff88\n0x7dffdb"]
    BB18["Block 18\n0x7dffdc\n0x7dfff7"]
    BB19["Block 19\n0x7dfff8\n0x7e000f"]
    BB20["Block 20\n0x7e0010\n0x7e001f"]
    BB21["Block 21\n0x7e0020\n0x7e003b"]
    BB22["Block 22\n0x7e003c\n0x7e0067"]
    BB23["Block 23\n0x7e0068\n0x7e00df"]
    BB24["Block 24\n0x7e00e0\n0x7e0137"]
    BB25["Block 25\n0x7e0138\n0x7e013b"]
    BB26["Block 26\n0x7e013c\n0x7e015b"]
    BB27["Block 27\n0x7e015c\n0x7e0163"]
    BB28["Block 28\n0x7e0164\n0x7e0187"]
    BB29["Block 29\n0x7e0188\n0x7e0193"]
    BB30["Block 30\n0x7e0194\n0x7e01af"]
    BB31["Block 31\n0x7e01b0\n0x7e01b7"]
    BB32["Block 32\n0x7e01b8\n0x7e01cb"]
    BB33["Block 33\n0x7e01cc\n0x7e01ff"]
    BB34["Block 34\n0x7e0200\n0x7e020b"]
    BB35["Block 35\n0x7e020c\n0x7e0227"]
    BB36["Block 36\n0x7e0228\n0x7e023b"]
    BB37["Block 37\n0x7e023c\n0x7e0247"]
    BB38["Block 38\n0x7e0248\n0x7e0253"]
    BB39["Block 39\n0x7e0254\n0x7e025b"]
    BB40["Block 40\n0x7e025c\n0x7e0267"]
    BB41["Block 41\n0x7e0268\n0x7e02ab"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB40
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB40
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB38
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB38
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB38
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB37
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB15
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB4
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB1
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dfc60 | 0x7dfe17 | 110 |
| 1 | 0x7dfe18 | 0x7dfe23 | 3 |
| 2 | 0x7dfe24 | 0x7dfe2f | 3 |
| 3 | 0x7dfe30 | 0x7dfe6f | 16 |
| 4 | 0x7dfe70 | 0x7dfe7b | 3 |
| 5 | 0x7dfe7c | 0x7dfe8f | 5 |
| 6 | 0x7dfe90 | 0x7dfe97 | 2 |
| 7 | 0x7dfe98 | 0x7dfeb7 | 8 |
| 8 | 0x7dfeb8 | 0x7dfecb | 5 |
| 9 | 0x7dfecc | 0x7dfedf | 5 |
| 10 | 0x7dfee0 | 0x7dfef3 | 5 |
| 11 | 0x7dfef4 | 0x7dff03 | 4 |
| 12 | 0x7dff04 | 0x7dff1f | 7 |
| 13 | 0x7dff20 | 0x7dff2b | 3 |
| 14 | 0x7dff2c | 0x7dff57 | 11 |
| 15 | 0x7dff58 | 0x7dff5f | 2 |
| 16 | 0x7dff60 | 0x7dff87 | 10 |
| 17 | 0x7dff88 | 0x7dffdb | 21 |
| 18 | 0x7dffdc | 0x7dfff7 | 7 |
| 19 | 0x7dfff8 | 0x7e000f | 6 |
| 20 | 0x7e0010 | 0x7e001f | 4 |
| 21 | 0x7e0020 | 0x7e003b | 7 |
| 22 | 0x7e003c | 0x7e0067 | 11 |
| 23 | 0x7e0068 | 0x7e00df | 30 |
| 24 | 0x7e00e0 | 0x7e0137 | 22 |
| 25 | 0x7e0138 | 0x7e013b | 1 |
| 26 | 0x7e013c | 0x7e015b | 8 |
| 27 | 0x7e015c | 0x7e0163 | 2 |
| 28 | 0x7e0164 | 0x7e0187 | 9 |
| 29 | 0x7e0188 | 0x7e0193 | 3 |
| 30 | 0x7e0194 | 0x7e01af | 7 |
| 31 | 0x7e01b0 | 0x7e01b7 | 2 |
| 32 | 0x7e01b8 | 0x7e01cb | 5 |
| 33 | 0x7e01cc | 0x7e01ff | 13 |
| 34 | 0x7e0200 | 0x7e020b | 3 |
| 35 | 0x7e020c | 0x7e0227 | 7 |
| 36 | 0x7e0228 | 0x7e023b | 5 |
| 37 | 0x7e023c | 0x7e0247 | 3 |
| 38 | 0x7e0248 | 0x7e0253 | 3 |
| 39 | 0x7e0254 | 0x7e025b | 2 |
| 40 | 0x7e025c | 0x7e0267 | 3 |
| 41 | 0x7e0268 | 0x7e02ab | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 30 | 35 |
| 36 | 37 |
| 39 | 40 |
| 41 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | renderAdditive | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x7dee7c, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x7dfbbc, 8) |
| call_arg | callee: (ram, 0x7dfbbc, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x1000076b, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000907, 8) |
| global_write | addr: (unique, 0x1000090f, 8) |
| global_write | addr: (unique, 0x10000917, 8) |
| global_write | addr: (unique, 0x1000091f, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7dfbbc, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderStaticShadows["RenderStaticShadows"]
    RenderStaticShadows_caller["RenderStaticShadows"]
    RenderStaticShadows_caller --> RenderStaticShadows
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStaticShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStaticShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStaticShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStaticShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStaticShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStaticShadows -->|"call"| RwRenderStateSet_callee
    SetRenderModeForShadowType_callee["SetRenderModeForShadowType"]
    RenderStaticShadows -->|"call"| SetRenderModeForShadowType_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStaticShadows -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    RenderStaticShadows -->|"call"| None_callee
    RenderStuffInBuffer_callee["RenderStuffInBuffer"]
    RenderStaticShadows -->|"call"| RenderStuffInBuffer_callee
    RenderStuffInBuffer_callee["RenderStuffInBuffer"]
    RenderStaticShadows -->|"call"| RenderStuffInBuffer_callee
    None_callee[""]
    RenderStaticShadows -->|"call"| None_callee
    None_callee[""]
    RenderStaticShadows -->|"call"| None_callee
    RenderStuffInBuffer_callee["RenderStuffInBuffer"]
    RenderStaticShadows -->|"call"| RenderStuffInBuffer_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStaticShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStaticShadows -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderStaticShadows` | `CShadows` | `0x32b2a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dfcb4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dfcc0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dfccc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dfcd8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dfce4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dfcf0` | No | Yes | RwRenderStateSet |
| `SetRenderModeForShadowType` | `CShadows` | `0x7dee7c` | `0x7dfe40` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7dfe54` | No | Yes | RwRenderStateSet |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7dffd8` | No | No |  |
| `RenderStuffInBuffer` | `RenderBuffer` | `0x7dfbbc` | `0x7dfff8` | No | No |  |
| `RenderStuffInBuffer` | `RenderBuffer` | `0x7dfbbc` | `0x7e0020` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7e00f0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7e0108` | No | No |  |
| `RenderStuffInBuffer` | `RenderBuffer` | `0x7dfbbc` | `0x7e0254` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e0270` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e02a8` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a00` | — | — | DATA | No | Yes |
| `0x32b2ac` | CShadows::RenderStaticShadows | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886a70` | — | — | INDIRECTION | No | Yes |
| `0x90bc50` | — | — | DATA | No | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

