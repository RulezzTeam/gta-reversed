# Function: `RenderStoredShadows`

> **Qualified Name:** `CShadows::RenderStoredShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7def10` |
| **Signature** | `void RenderStoredShadows(bool renderAdditive)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 431 |
| **Body Range** | `0x7def10` .. `0x7df5cb` |

## Function Metadata

**Comment:**

Shadows.cpp:1537
DWARF DIE: 127dd11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7def10
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void RenderStoredShadows(bool renderAdditive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: SetRenderModeForShadowType @ 0x7dee7c | CShadows
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: CastRealTimeShadowSectorList @ 0x7df5e8 | CShadows
 * CALLEE: CastShadowSectorList @ 0x7df9bc | CShadows
 * CALLEE: CastPlayerShadowSectorList @ 0x7df7c0 | CShadows
 * CALLEE: RenderStuffInBuffer @ 0x7dfbbc | RenderBuffer
 * TYPE: float | float
 * TYPE: CRealTimeShadow * * | CRealTimeShadow
 * TYPE: RwTexture * * | RwTexture
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: UInt8 * | UInt8
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: bool | bool
 * TYPE: CSector * | CSector
 * TYPE: ushort | ushort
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Shadows.cpp:1537
   DWARF DIE: 127dd11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::RenderStoredShadows(bool renderAdditive)

{
  bool bVar1;
  CSector *list;
  uint uVar2;
  ushort uVar3;
  UInt16 UVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  ulong uVar9;
  RwTexture *pRVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  UInt8 *pUVar14;
  undefined8 uVar15;
  int iVar16;
  byte *pbVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  long lVar21;
  UInt8 Green;
  UInt8 Red;
  RwTexture **ppRVar22;
  UInt8 Blue;
  Int16 Brightness;
  uint uVar23;
  float *pfVar24;
  CRealTimeShadow **ppCVar25;
  float fVar26;
  float ShadowDepth;
  float fVar27;
  float TextureScale;
  float YMin;
  float fVar28;
  uint local_ec;
  UInt8 aUStack_b4 [4];
  RwV3d local_b0;
  
                    /* Unresolved local var: UInt8 lightingMult@[???]
                       Unresolved local var: CVector ShadowPos@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: bool useFullAlpha@[???] */
                    /* Begin: inline void ClearRenderBuffer(void) */
  TempBufferIndicesStored = 0;
  TempBufferVerticesStored = 0;
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  UVar4 = ShadowsStoredToBeRendered;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 ShadowNum@[???] */
  uVar9 = (ulong)ShadowsStoredToBeRendered;
  if (uVar9 != 0) {
    if (ShadowsStoredToBeRendered == 1) {
      lVar13 = 0;
    }
    else {
      lVar13 = uVar9 - (uVar9 & 1);
      if (lVar13 != 0) {
        uVar3 = ShadowsStoredToBeRendered & 1;
        pbVar17 = &asShadowsStored[1].field_0x3e;
        lVar21 = lVar13;
        do {
          lVar21 = lVar21 + -2;
          pbVar17[-0x40] = pbVar17[-0x40] & 0xfd;
          *pbVar17 = *pbVar17 & 0xfd;
          pbVar17 = pbVar17 + 0x80;
        } while (lVar21 != 0);
        if (uVar3 == 0) goto LAB_007df050;
      }
    }
    pbVar17 = &asShadowsStored[lVar13].field_0x3e;
    do {
      lVar13 = lVar13 + 1;
      *pbVar17 = *pbVar17 & 0xfd;
      pbVar17 = pbVar17 + 0x40;
    } while (lVar13 < (long)uVar9);
  }
LAB_007df050:
                    /* Begin: inline int32 Get(MobileSetting setting) */
  bVar5 = MobileSettings::settings[5].value != 2;
  bVar6 = CGame::currArea != AREA_MAIN_MAP;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 ShadowNum@[???] */
  if (UVar4 != 0) {
    lVar13 = 0;
    do {
      if (((byte)asShadowsStored[lVar13].field_0x3e >> 1 & 1) == 0) {
        ppRVar22 = &asShadowsStored[lVar13].pTex;
                    /* Begin: lexical_block_3_0
                       Unresolved local var: RwTexture * tex@[???]
                       Unresolved local var: bool isAdditive@[???]
                       Unresolved local var: bool skipDraw@[???] */
        pRVar10 = *ppRVar22;
        bVar7 = true;
        pUVar14 = &asShadowsStored[lVar13].Type;
        if ((((*pUVar14 != '\x02') && (pRVar10 != gpBloodPoolTex)) &&
            (pRVar10 != gpShadowHeadLightsTex)) && (pRVar10 != gpShadowHeadLightsTex2)) {
          bVar7 = pRVar10 == gpShadowExplosionTex;
        }
        SetRenderModeForShadowType(*pUVar14);
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(*ppRVar22)->raster);
        RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
                    /* Begin: lexical_block_3_0_0 - Disjoint
                       Unresolved local var: int32 RenderShadowNum@[???] */
        uVar9 = (ulong)ShadowsStoredToBeRendered;
        if (lVar13 < (long)uVar9) {
          lVar21 = lVar13;
          do {
            if ((*pUVar14 == asShadowsStored[lVar21].Type) &&
               (*ppRVar22 == asShadowsStored[lVar21].pTex)) {
              if (((bVar7 ^ renderAdditive) & 1U) == 0) {
                pfVar24 = &asShadowsStored[lVar21].ForwardX;
                    /* Begin: lexical_block_3_0_0_0
                       Unresolved local var: CStoredShadow * pShadow@[???]
                       Unresolved local var: float MaxDeltaX@[???]
                       Unresolved local var: float MaxDeltaY@[???]
                       Unresolved local var: float XMax@[???]
                       Unresolved local var: float YMin@[???]
                       Unresolved local var: float YMax@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: float XMin@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: UInt16 Brightness@[???]
                       Unresolved local var: UInt8 Red@[???]
                       Unresolved local var: UInt8 Green@[???]
                       Unresolved local var: UInt8 Blue@[???] */
                pfVar18 = &asShadowsStored[lVar21].SideX;
                    /* Begin: inline float Abs(float f) */
                pfVar19 = &asShadowsStored[lVar21].ForwardY;
                fVar28 = ABS(*pfVar24) + ABS(*pfVar18);
                pfVar20 = &asShadowsStored[lVar21].SideY;
                    /* Begin: inline float Abs(float f) */
                ppCVar25 = &asShadowsStored[lVar21].pRealTimeShadow;
                fVar26 = ABS(*pfVar19) + ABS(*pfVar20);
                if (*ppCVar25 != (CRealTimeShadow *)0x0) {
                  fVar27 = ((*ppCVar25)->m_ClumpWorldBoundingSphere).radius;
                  fVar28 = fVar28 + fVar27;
                  fVar26 = fVar26 + fVar27;
                }
                uVar15._0_4_ = asShadowsStored[lVar21].Coors.super_RwV3d.x;
                uVar15._4_4_ = asShadowsStored[lVar21].Coors.super_RwV3d.y;
                local_b0.z = asShadowsStored[lVar21].Coors.super_RwV3d.z;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
                fVar27 = fVar28 + (RwReal)uVar15;
                YMin = uVar15._4_4_ - fVar26;
                fVar26 = fVar26 + uVar15._4_4_;
                iVar11 = (int)(fVar27 / 50.0 + 60.0);
                iVar16 = (int)(fVar26 / 50.0 + 60.0);
                if (0x76 < iVar11) {
                  iVar11 = 0x77;
                }
                if (0x76 < iVar16) {
                  iVar16 = 0x77;
                }
                local_b0._0_8_ = uVar15;
                if (CWorld::ms_nCurrentScanCode == 0xffff) {
                  CWorld::ClearScanCodes();
                  CWorld::ms_nCurrentScanCode = 1;
                }
                else {
                  CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
                }
                local_ec = (uint)(YMin / 50.0 + 60.0);
                if ((bVar5 || bVar6) || renderAdditive) {
                  Brightness = asShadowsStored[lVar21].Brightness;
                  uVar12 = (uint)Brightness;
                  Red = asShadowsStored[lVar21].Red;
                  Green = asShadowsStored[lVar21].Green;
                  Blue = asShadowsStored[lVar21].Blue;
                }
                else {
                  Green = 0xff;
                  Brightness = 0xff;
                  uVar12 = 0xff;
                  Red = 0xff;
                  Blue = 0xff;
                }
                local_ec = local_ec & ((int)local_ec >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline int32 Get(MobileSetting setting) */
                if ((*ppCVar25 != (CRealTimeShadow *)0x0) &&
                   (MobileSettings::settings[5].value == 2)) {
                  Brightness = (Int16)((int)((uVar12 & 0xffff) * (int)(*ppCVar25)->m_fadeVal) / 100)
                  ;
                }
                    /* Begin: lexical_block_3_0_0_0_6 - Disjoint
                       Unresolved local var: int32 LoopY@[???] */
                if ((int)local_ec <= iVar16) {
                  fVar28 = (RwReal)uVar15 - fVar28;
                  uVar12 = (uint)(fVar28 / 50.0 + 60.0);
                  uVar12 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
                  do {
                    /* Begin: lexical_block_3_0_0_0_6_0
                       Unresolved local var: int32 LoopX@[???] */
                    if ((int)uVar12 <= iVar11) {
                      uVar2 = local_ec;
                      if (0x76 < (int)local_ec) {
                        uVar2 = 0x77;
                      }
                      uVar23 = uVar12;
                      do {
                    /* Begin: lexical_block_3_0_0_0_6_0_0
                       Unresolved local var: CSector * sector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
                        uVar8 = uVar23;
                        if (0x76 < (int)uVar23) {
                          uVar8 = 0x77;
                        }
                        list = CWorld::ms_aSectors + (uVar8 + uVar2 * 0x78);
                        if (*ppCVar25 == (CRealTimeShadow *)0x0) {
                          ShadowDepth = asShadowsStored[lVar21].ShadowDepth;
                          TextureScale = asShadowsStored[lVar21].TextureScale;
                          if (((byte)asShadowsStored[lVar21].field_0x3e >> 2 & 1) == 0) {
                            CastShadowSectorList
                                      ((CPtrList *)list,fVar28,YMin,fVar27,fVar26,
                                       (CVector *)&local_b0,*pfVar24,*pfVar19,*pfVar18,*pfVar20,
                                       Brightness,Red,Green,Blue,ShadowDepth,TextureScale,
                                       (CPolyBunch **)0x0,aUStack_b4,(uint)*pUVar14);
                          }
                          else {
                            CastPlayerShadowSectorList
                                      ((CPtrList *)list,fVar28,YMin,fVar27,fVar26,
                                       (CVector *)&local_b0,*pfVar24,*pfVar19,*pfVar18,*pfVar20,
                                       Brightness,Red,Green,Blue,ShadowDepth,TextureScale,
                                       (CPolyBunch **)0x0,aUStack_b4,(uint)*pUVar14);
                          }
                        }
                        else {
                          CastRealTimeShadowSectorList
                                    ((CPtrList *)list,fVar28,YMin,fVar27,fVar26,(CVector *)&local_b0
                                     ,*pfVar24,*pfVar19,*pfVar18,*pfVar20,Brightness,Red,Green,Blue,
                                     asShadowsStored[lVar21].ShadowDepth,
                                     asShadowsStored[lVar21].TextureScale,(CPolyBunch **)0x0,
                                     *ppCVar25,aUStack_b4);
                        }
                        bVar1 = (int)uVar23 < iVar11;
                        uVar23 = uVar23 + 1;
                      } while (bVar1);
                    }
                    bVar1 = (int)local_ec < iVar16;
                    local_ec = local_ec + 1;
                  } while (bVar1);
                }
              }
              uVar9 = (ulong)ShadowsStoredToBeRendered;
              asShadowsStored[lVar21].field_0x3e = asShadowsStored[lVar21].field_0x3e | 2;
            }
            lVar21 = lVar21 + 1;
          } while (lVar21 < (long)uVar9);
        }
        RenderBuffer::RenderStuffInBuffer();
        uVar9 = (ulong)ShadowsStoredToBeRendered;
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 < (long)uVar9);
  }
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  if (renderAdditive) {
    ShadowsStoredToBeRendered = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7def5c` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7def60` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7def64` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 3 | `0x7def64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7def64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7def64` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7def64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7def64` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7def64` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7def64` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7def64` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7def64` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7def64` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7def64` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7def64` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7def70` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 16 | `0x7def70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7def70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7def70` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7def70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7def70` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7def70` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7def70` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7def70` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7def70` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7def70` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7def70` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7def70` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7def7c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 29 | `0x7def7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7def7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7def7c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7def7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7def7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7def7c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7def7c` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7def7c` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7def7c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7def7c` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7def7c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7def7c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7def88` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 42 | `0x7def88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7def88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7def88` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7def88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7def88` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7def88` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7def88` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7def88` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7def88` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7def88` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7def88` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7def88` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7def94` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 55 | `0x7def94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7def94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7def94` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7def94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7def94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7def94` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7def94` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7def94` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7def94` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7def94` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7def94` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7def94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7defa0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 68 | `0x7defa0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7defa0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7defa0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7defa0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7defa0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7defa0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7defa0` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7defa0` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7defa0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7defa0` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7defa0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7defa0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7defac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 81 | `0x7defac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7defac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7defac` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7defac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7defac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7defac` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7defac` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7defac` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7defac` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7defac` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7defac` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7defac` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7defb8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 94 | `0x7defb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7defb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7defb8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7defb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7defb8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7defb8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7defb8` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7defb8` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7defb8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7defb8` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7defb8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7defb8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7defb8` | **COPY** | `(unique, 0x1000061c, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 107 | `0x7defc4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xdeb220, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x7defc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x7defc8` | **CBRANCH** | `` | `(ram, 0x7df050, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7defcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdeb220, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 111 | `0x7defd0` | **CBRANCH** | `` | `(ram, 0x7defdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7defd4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 113 | `0x7defd8` | **BRANCH** | `` | `(ram, 0x7df024, 1)` | Unconditional jump to target address |
| 114 | `0x7defdc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 115 | `0x7defe0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 116 | `0x7defe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x7defe4` | **CBRANCH** | `` | `(ram, 0x7df024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7deff0` | **INT_AND** | `(unique, 0x100001bf, 2)` | `(ram, 0xdeb220, 2), (const, 0x1, 2)` | Bitwise AND |
| 119 | `0x7deffc` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7deffc` | **PTRADD** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7deffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000034c, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7deffc` | **COPY** | `(unique, 0x10000636, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 123 | `0x7deffc` | **COPY** | `(unique, 0x1000064e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 124 | `0x7df000` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7df000` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 126 | `0x7df000` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000636, 8), (unique, 0x1000063e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7df000` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000064e, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7df000` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7df000` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7df000` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7df000` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7df000` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7df000` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7df000` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7df000` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7df000` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7df000` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7df004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 139 | `0x7df008` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 140 | `0x7df00c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4d400, 1), (const, 0xfd, 1)` | Bitwise AND |
| 141 | `0x7df010` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 142 | `0x7df014` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7df014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 144 | `0x7df014` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7df014` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7df014` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7df014` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7df014` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7df014` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7df014` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7df014` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7df014` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7df014` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7df018` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7df018` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 156 | `0x7df018` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7df018` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7df018` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7df018` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7df018` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7df018` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7df018` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7df018` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7df018` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7df018` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7df01c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x7df01c` | **CBRANCH** | `` | `(ram, 0x7df000, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7df01c` | **COPY** | `(unique, 0x1000063e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 169 | `0x7df020` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100001bf, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 170 | `0x7df020` | **CBRANCH** | `` | `(ram, 0x7df050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7df024` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7df024` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7df024` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7df024` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7df024` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7df024` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7df024` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7df024` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7df024` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7df024` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7df024` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7df034` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7df034` | **PTRADD** | `(unique, 0x10000444, 8)` | `(unique, 0x100002f4, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7df034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000444, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7df034` | **COPY** | `(unique, 0x10000626, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 186 | `0x7df038` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 187 | `0x7df038` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7df038` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000626, 8), (unique, 0x1000062e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7df038` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7df038` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7df038` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7df038` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7df038` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7df038` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7df038` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7df038` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7df038` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7df038` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7df03c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 200 | `0x7df044` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 201 | `0x7df048` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7df048` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 203 | `0x7df048` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7df048` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7df048` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7df048` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7df048` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7df048` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7df048` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7df048` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7df048` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7df048` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7df04c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000067e, 8)` | Signed integer less-than (<) |
| 214 | `0x7df04c` | **CBRANCH** | `` | `(ram, 0x7df038, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7df04c` | **COPY** | `(unique, 0x1000062e, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 216 | `0x7df04c` | **CAST** | `(unique, 0x1000067e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 217 | `0x7df050` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7df050` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7df050` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7df050` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7df050` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7df050` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7df050` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7df050` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7df050` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7df050` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7df064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 228 | `0x7df070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x7df078` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000061c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 230 | `0x7df078` | **CBRANCH** | `` | `(ram, 0x7df54c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x7df0a0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x7df0ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7df0ac` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7df0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7df0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7df0ac` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7df0ac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7df0ac` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7df0ac` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7df0ac` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7df0ac` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7df0ac` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7df0ac` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7df0ac` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7df0ac` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7df0b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x7df0b0` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7df0b0` | **PTRADD** | `(unique, 0x10000454, 8)` | `(unique, 0x10000334, 8), (register, 0x4068, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x7df0b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000454, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7df0b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 251 | `0x7df0b4` | **CBRANCH** | `` | `(ram, 0x7df53c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x7df0b4` | **INT_RIGHT** | `(unique, 0x100001bb, 1)` | `(unique, 0x10000686, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x7df0b4` | **INT_AND** | `(unique, 0x100001bc, 1)` | `(unique, 0x100001bb, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x7df0b4` | **CAST** | `(unique, 0x10000686, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 255 | `0x7df0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 256 | `0x7df0bc` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7df0bc` | **PTRADD** | `(unique, 0x10000464, 8)` | `(unique, 0x10000274, 8), (register, 0x4068, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x7df0bc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000464, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7df0c0` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 260 | `0x7df0c8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 261 | `0x7df0c8` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7df0c8` | **PTRADD** | `(unique, 0x10000474, 8)` | `(unique, 0x100002b4, 8), (register, 0x4068, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7df0c8` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000474, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7df0cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 265 | `0x7df0d4` | **CBRANCH** | `` | `(ram, 0x7df128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x7df0e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (ram, 0xdeb200, 8)` | Integer inequality comparison (!=) |
| 267 | `0x7df0e8` | **CBRANCH** | `` | `(ram, 0x7df128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x7df0f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (ram, 0xdeb1f0, 8)` | Integer inequality comparison (!=) |
| 269 | `0x7df0fc` | **CBRANCH** | `` | `(ram, 0x7df128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x7df10c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (ram, 0xdeb1f8, 8)` | Integer inequality comparison (!=) |
| 271 | `0x7df110` | **CBRANCH** | `` | `(ram, 0x7df128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x7df120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (ram, 0xdeb1e8, 8)` | Integer equality comparison (==) |
| 273 | `0x7df128` | **CALL** | `` | `(ram, 0x7dee7c, 8), (unique, 0x49f00, 1)` | Direct function call |
| 274 | `0x7df128` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7df128` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7df128` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7df128` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7df128` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7df128` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7df128` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7df128` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7df128` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7df128` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7df128` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7df128` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7df128` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1), (register, 0x4098, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7df12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 288 | `0x7df134` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8)` | Load value from memory address |
| 289 | `0x7df134` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7df138` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 291 | `0x7df138` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7df138` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7df138` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7df138` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7df138` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7df138` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7df138` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7df138` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7df138` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7df138` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7df138` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7df138` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7df144` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 304 | `0x7df144` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7df144` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7df144` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7df144` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7df144` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7df144` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7df144` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7df144` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7df144` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7df144` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7df144` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7df144` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7df150` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xdeb220, 2)` | Zero-extend integer to a larger bit-width |
| 317 | `0x7df15c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4068, 8), (unique, 0x10000687, 8)` | Signed integer less-than (<) |
| 318 | `0x7df15c` | **CBRANCH** | `` | `(ram, 0x7df528, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 319 | `0x7df15c` | **CAST** | `(unique, 0x10000687, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 320 | `0x7df16c` | **INT_XOR** | `(unique, 0x3fe00, 1)` | `(register, 0x4098, 1), (register, 0x4000, 1)` | Bitwise exclusive OR |
| 321 | `0x7df170` | **COPY** | `(unique, 0x10000646, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 322 | `0x7df174` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7df174` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000646, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7df174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7df174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7df174` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7df174` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7df174` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7df174` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7df174` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7df174` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7df174` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7df174` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7df174` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7df174` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7df178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 337 | `0x7df17c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7df17c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001ec, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x7df180` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 340 | `0x7df180` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7df180` | **PTRADD** | `(unique, 0x10000484, 8)` | `(unique, 0x100002a4, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x7df180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000484, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7df184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 344 | `0x7df188` | **CBRANCH** | `` | `(ram, 0x7df518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 345 | `0x7df18c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 346 | `0x7df190` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x7df190` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7df190` | **PTRADD** | `(unique, 0x10000494, 8)` | `(unique, 0x10000264, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x7df190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000494, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7df194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 351 | `0x7df198` | **CBRANCH** | `` | `(ram, 0x7df518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x7df1a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 353 | `0x7df1a4` | **CBRANCH** | `` | `(ram, 0x7df4ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 354 | `0x7df1a4` | **INT_AND** | `(unique, 0x30a00, 1)` | `(unique, 0x3fe00, 1), (const, 0x1, 1)` | Bitwise AND |
| 355 | `0x7df1b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 356 | `0x7df1b8` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7df1b8` | **PTRADD** | `(unique, 0x100004a4, 8)` | `(unique, 0x10000204, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x7df1b8` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100004a4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7df1c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 360 | `0x7df1c4` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7df1c4` | **PTRADD** | `(unique, 0x100004b4, 8)` | `(unique, 0x10000224, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x7df1c4` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100004b4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7df1d0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 364 | `0x7df1d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 365 | `0x7df1d8` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7df1d8` | **PTRADD** | `(unique, 0x100004c4, 8)` | `(unique, 0x10000214, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x7df1d8` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x100004c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7df1dc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 369 | `0x7df1e0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 370 | `0x7df1e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 371 | `0x7df1e8` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7df1e8` | **PTRADD** | `(unique, 0x100004d4, 8)` | `(unique, 0x10000234, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x7df1e8` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x100004d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7df1ec` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 375 | `0x7df1f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 376 | `0x7df1f4` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7df1f4` | **PTRADD** | `(unique, 0x100004e4, 8)` | `(unique, 0x10000284, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x7df1f4` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100004e4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7df1f8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 380 | `0x7df1fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 381 | `0x7df200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 382 | `0x7df200` | **CBRANCH** | `` | `(ram, 0x7df210, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 383 | `0x7df204` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x7df204` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7df204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7df208` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 387 | `0x7df20c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 388 | `0x7df210` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7df210` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7df218` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7df218` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7df218` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100005f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7df218` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7df218` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000604, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7df218` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7df218` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 397 | `0x7df218` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8)` | Load value from memory address |
| 398 | `0x7df218` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000614, 8)` | Load value from memory address |
| 399 | `0x7df21c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 400 | `0x7df21c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7df21c` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(unique, 0x100001f4, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x7df21c` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7df21c` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7df21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7df234` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (register, 0x4048, 4)` | Floating-point addition |
| 406 | `0x7df238` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x404c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 407 | `0x7df23c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x404c, 4)` | Floating-point addition |
| 408 | `0x7df240` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x42480000, 4)` | Floating-point division |
| 409 | `0x7df244` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 410 | `0x7df248` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 411 | `0x7df24c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x42480000, 4)` | Floating-point division |
| 412 | `0x7df250` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 413 | `0x7df254` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 414 | `0x7df25c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 415 | `0x7df25c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 416 | `0x7df25c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 417 | `0x7df25c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7df264` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 419 | `0x7df264` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x7df264` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 421 | `0x7df264` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7df268` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point division |
| 423 | `0x7df274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 424 | `0x7df278` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 425 | `0x7df27c` | **CBRANCH** | `` | `(ram, 0x7df288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 426 | `0x7df27c` | **COPY** | `(unique, 0x10000676, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 427 | `0x7df280` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 428 | `0x7df284` | **BRANCH** | `` | `(ram, 0x7df290, 1)` | Unconditional jump to target address |
| 429 | `0x7df288` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 430 | `0x7df288` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000676, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7df288` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7df288` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7df288` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7df288` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7df288` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7df288` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7df288` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7df288` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7df288` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7df288` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7df288` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7df28c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 443 | `0x7df290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000676, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7df290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7df290` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7df290` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7df290` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7df290` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7df290` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7df290` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7df290` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7df290` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7df290` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7df290` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7df298` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x51e0, 4)` | P-code operation |
| 456 | `0x7df29c` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e0, 1), (register, 0x4000, 1)` | Boolean OR |
| 457 | `0x7df29c` | **CBRANCH** | `` | `(ram, 0x7df2b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 458 | `0x7df29c` | **BOOL_OR** | `(unique, 0x100001e0, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 459 | `0x7df2a0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 460 | `0x7df2a4` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 461 | `0x7df2a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 462 | `0x7df2ac` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 463 | `0x7df2b0` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 464 | `0x7df2b4` | **BRANCH** | `` | `(ram, 0x7df2d0, 1)` | Unconditional jump to target address |
| 465 | `0x7df2bc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 466 | `0x7df2bc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 467 | `0x7df2bc` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7df2bc` | **PTRADD** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000294, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x7df2bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000050c, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7df2c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 471 | `0x7df2c0` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7df2c0` | **PTRADD** | `(unique, 0x1000051c, 8)` | `(unique, 0x100002c4, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x7df2c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051c, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x7df2c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 475 | `0x7df2c4` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7df2c4` | **PTRADD** | `(unique, 0x1000052c, 8)` | `(unique, 0x100002d4, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x7df2c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000052c, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7df2c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 479 | `0x7df2c8` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7df2c8` | **PTRADD** | `(unique, 0x1000053c, 8)` | `(unique, 0x100002e4, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x7df2c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053c, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7df2d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 483 | `0x7df2d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7df2d0` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7df2d0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7df2d0` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7df2d0` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7df2d4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000068f, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 489 | `0x7df2d4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 490 | `0x7df2d4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 491 | `0x7df2d4` | **CAST** | `(unique, 0x1000068f, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 492 | `0x7df2dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 493 | `0x7df2dc` | **CBRANCH** | `` | `(ram, 0x7df318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 494 | `0x7df2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 495 | `0x7df2f0` | **CBRANCH** | `` | `(ram, 0x7df318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x7df2f4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 497 | `0x7df2f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7df2f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 499 | `0x7df2fc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4048, 4)` | Integer multiplication |
| 500 | `0x7df2fc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 501 | `0x7df314` | **INT_SDIV** | `(unique, 0x100001c1, 4)` | `(unique, 0x10000693, 4), (const, 0x64, 4)` | Signed integer division |
| 502 | `0x7df314` | **SUBPIECE** | `(unique, 0x23d00, 2)` | `(unique, 0x100001c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x7df314` | **CAST** | `(unique, 0x10000693, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 504 | `0x7df318` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (register, 0x40b8, 2), (unique, 0x23d00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x7df324` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000697, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 506 | `0x7df324` | **CBRANCH** | `` | `(ram, 0x7df4ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 507 | `0x7df324` | **CAST** | `(unique, 0x10000697, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 508 | `0x7df334` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x4048, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 509 | `0x7df338` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x42480000, 4)` | Floating-point division |
| 510 | `0x7df33c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 511 | `0x7df344` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7df344` | **PTRADD** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000304, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x7df344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000054c, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7df34c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 515 | `0x7df350` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7df350` | **PTRADD** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000244, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x7df350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000055c, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7df354` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000069b, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 519 | `0x7df354` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 520 | `0x7df354` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 521 | `0x7df354` | **CAST** | `(unique, 0x1000069b, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 522 | `0x7df358` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x7df358` | **PTRADD** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000254, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x7df358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000056c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7df35c` | **COPY** | `(unique, 0x1000065e, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 526 | `0x7df360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000065e, 4), (unique, 0x10000662, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x7df360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x7df360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x7df360` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x7df360` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x7df360` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x7df360` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x7df360` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x7df360` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x7df360` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x7df360` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x7df360` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x7df360` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x7df368` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000069f, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 540 | `0x7df368` | **CBRANCH** | `` | `(ram, 0x7df4d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 541 | `0x7df368` | **CAST** | `(unique, 0x1000069f, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 542 | `0x7df378` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100006a3, 4)` | Signed integer less-than (<) |
| 543 | `0x7df378` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 544 | `0x7df378` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 545 | `0x7df378` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000622, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7df378` | **COPY** | `(unique, 0x10000622, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 547 | `0x7df378` | **CAST** | `(unique, 0x100006a3, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| 548 | `0x7df380` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 549 | `0x7df380` | **COPY** | `(unique, 0x10000656, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 550 | `0x7df384` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000656, 4), (unique, 0x1000065a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7df384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7df384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7df384` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7df384` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7df384` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7df384` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7df384` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7df384` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7df384` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7df384` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7df384` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7df384` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7df388` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 564 | `0x7df398` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100006a7, 4)` | Signed integer less-than (<) |
| 565 | `0x7df398` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 566 | `0x7df398` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000061e, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7df398` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 568 | `0x7df398` | **COPY** | `(unique, 0x1000061e, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 569 | `0x7df398` | **CAST** | `(unique, 0x100006a7, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 570 | `0x7df39c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 571 | `0x7df3a0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 572 | `0x7df3a0` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x7df3a0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001e4, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x7df3a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 575 | `0x7df3a4` | **CBRANCH** | `` | `(ram, 0x7df410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 576 | `0x7df3ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 577 | `0x7df3b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 578 | `0x7df3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7df3b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 580 | `0x7df3cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 581 | `0x7df3e0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 582 | `0x7df3f4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 583 | `0x7df3f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7df408` | **CALL** | `` | `(ram, 0x7df5e8, 8), (unique, 0x100006cc, 8), (register, 0x5160, 4), (...` | Direct function call |
| 585 | `0x7df408` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7df408` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7df408` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7df408` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7df408` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7df408` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7df408` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7df408` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7df408` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7df408` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7df408` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7df408` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7df408` | **CAST** | `(unique, 0x100006cc, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 598 | `0x7df408` | **CAST** | `(unique, 0x100006d4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 599 | `0x7df40c` | **BRANCH** | `` | `(ram, 0x7df4c8, 1)` | Unconditional jump to target address |
| 600 | `0x7df414` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 601 | `0x7df418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 602 | `0x7df41c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 603 | `0x7df424` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 604 | `0x7df42c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 605 | `0x7df434` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 606 | `0x7df43c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 607 | `0x7df444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 608 | `0x7df448` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001be, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 609 | `0x7df448` | **CBRANCH** | `` | `(ram, 0x7df48c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 610 | `0x7df448` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 611 | `0x7df448` | **INT_RIGHT** | `(unique, 0x100001bd, 1)` | `(unique, 0x100006ab, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 612 | `0x7df448` | **INT_AND** | `(unique, 0x100001be, 1)` | `(unique, 0x100001bd, 1), (const, 0x1, 1)` | Bitwise AND |
| 613 | `0x7df448` | **CAST** | `(unique, 0x100006ab, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 614 | `0x7df450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7df454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7df484` | **CALL** | `` | `(ram, 0x7df9bc, 8), (unique, 0x100006bc, 8), (register, 0x5160, 4), (...` | Direct function call |
| 617 | `0x7df484` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7df484` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7df484` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7df484` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7df484` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7df484` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7df484` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7df484` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7df484` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7df484` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7df484` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7df484` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7df484` | **CAST** | `(unique, 0x100006bc, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 630 | `0x7df484` | **CAST** | `(unique, 0x100006c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 631 | `0x7df488` | **BRANCH** | `` | `(ram, 0x7df4c8, 1)` | Unconditional jump to target address |
| 632 | `0x7df490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x7df494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7df4c4` | **CALL** | `` | `(ram, 0x7df7c0, 8), (unique, 0x100006ac, 8), (register, 0x5160, 4), (...` | Direct function call |
| 635 | `0x7df4c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7df4c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7df4c4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7df4c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7df4c4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7df4c4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7df4c4` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7df4c4` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7df4c4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7df4c4` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7df4c4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7df4c4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7df4c4` | **CAST** | `(unique, 0x100006ac, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 648 | `0x7df4c4` | **CAST** | `(unique, 0x100006b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 649 | `0x7df4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7df4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7df4c8` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7df4c8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7df4c8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7df4c8` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7df4c8` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7df4c8` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7df4c8` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7df4c8` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7df4c8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7df4c8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7df4cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 662 | `0x7df4d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100006dc, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 663 | `0x7df4d0` | **CBRANCH** | `` | `(ram, 0x7df384, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 664 | `0x7df4d0` | **COPY** | `(unique, 0x1000065a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 665 | `0x7df4d0` | **CAST** | `(unique, 0x100006dc, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 666 | `0x7df4d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x7df4d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x7df4d4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7df4d4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7df4d4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7df4d4` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7df4d4` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7df4d4` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x7df4d4` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x7df4d4` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x7df4d4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x7df4d4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x7df4e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1, 4)` | Integer addition |
| 679 | `0x7df4e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100006e0, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 680 | `0x7df4e8` | **CBRANCH** | `` | `(ram, 0x7df360, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 681 | `0x7df4e8` | **COPY** | `(unique, 0x10000662, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 682 | `0x7df4e8` | **CAST** | `(unique, 0x100006e0, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| 683 | `0x7df4ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7df4ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7df4ec` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7df4ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7df4ec` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7df4ec` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7df4ec` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7df4ec` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7df4ec` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7df4ec` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7df4ec` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7df4ec` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7df500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 696 | `0x7df500` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x7df500` | **PTRADD** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000314, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x7df500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000057c, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x7df50c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 700 | `0x7df510` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xdeb220, 2)` | Zero-extend integer to a larger bit-width |
| 701 | `0x7df514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 702 | `0x7df514` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7df514` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7df514` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7df514` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7df514` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7df514` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7df514` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7df514` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7df514` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7df514` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7df514` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7df514` | **PTRADD** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000324, 8), (register, 0x4060, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x7df514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000058c, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x7df518` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 716 | `0x7df518` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7df518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7df518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x7df518` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7df518` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7df518` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7df518` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7df518` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7df518` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7df518` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7df518` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7df518` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7df518` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7df524` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100006e4, 8)` | Signed integer less-than (<) |
| 730 | `0x7df524` | **CBRANCH** | `` | `(ram, 0x7df174, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 731 | `0x7df524` | **CAST** | `(unique, 0x100006e4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 732 | `0x7df528` | **CALL** | `` | `(ram, 0x7dfbbc, 8)` | Direct function call |
| 733 | `0x7df528` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7df528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x7df528` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7df528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x7df528` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7df528` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x7df528` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7df528` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x7df528` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7df528` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x7df528` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7df528` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7df528` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7df528` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7df528` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7df528` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x7df528` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7df528` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7df528` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7df528` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7df528` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7df528` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7df528` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7df528` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7df538` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xdeb220, 2)` | Zero-extend integer to a larger bit-width |
| 758 | `0x7df53c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 759 | `0x7df53c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7df53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7df53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7df53c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7df53c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7df53c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7df53c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7df53c` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7df53c` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7df53c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7df53c` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7df53c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7df53c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7df548` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100006ec, 8)` | Signed integer less-than (<) |
| 773 | `0x7df548` | **CBRANCH** | `` | `(ram, 0x7df0ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 774 | `0x7df548` | **CAST** | `(unique, 0x100006ec, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 775 | `0x7df54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7df54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7df54c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7df54c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7df54c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7df54c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x7df54c` | **MULTIEQUAL** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7df54c` | **MULTIEQUAL** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x7df54c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x7df54c` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x7df54c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x7df54c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x7df554` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 788 | `0x7df554` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7df554` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7df554` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7df554` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7df554` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7df554` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7df554` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7df554` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7df554` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7df554` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7df554` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7df554` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7df560` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 801 | `0x7df560` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7df560` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7df560` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7df560` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7df560` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7df560` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7df560` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7df560` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7df560` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7df560` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7df560` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7df560` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7df56c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 814 | `0x7df56c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7df56c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7df56c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7df56c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7df56c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7df56c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7df56c` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7df56c` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7df56c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7df56c` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7df56c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7df56c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7df578` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x1, 8)` | Direct function call |
| 827 | `0x7df578` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7df578` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7df578` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7df578` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7df578` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7df578` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7df578` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7df578` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7df578` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7df578` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7df578` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7df578` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7df584` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 840 | `0x7df584` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7df584` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7df584` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7df584` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7df584` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7df584` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7df584` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7df584` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7df584` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7df584` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7df584` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7df584` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7df58c` | **CBRANCH** | `` | `(ram, 0x7df59c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 853 | `0x7df598` | **COPY** | `(ram, 0xdeb220, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 854 | `0x7df59c` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x7df5c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 856 | `0x7df5c8` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 857 | `0x7df5c8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 858 | `0x7df5c8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 859 | `0x7df5c8` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 860 | `0x7df5c8` | **COPY** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8)` | Direct copy/assignment of a value |
| 861 | `0x7df5c8` | **COPY** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8)` | Direct copy/assignment of a value |
| 862 | `0x7df5c8` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 863 | `0x7df5c8` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 864 | `0x7df5c8` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 865 | `0x7df5c8` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| BOOL_OR | Boolean OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SDIV | Signed integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar27 | (register, 0x5020, 4) | ? | — | 527 | 537 | 10 |
| fVar27 | (register, 0x5100, 4) | ? | — | 570 | 1385 | 815 |
| TextureScale | (register, 0x5020, 4) | ? | — | 1257 | 1385 | 128 |
| YMin | (register, 0x5120, 4) | ? | — | 575 | 1385 | 810 |
| fVar28 | (register, 0x5160, 4) | ? | — | 777 | 1385 | 608 |
| fVar28 | (register, 0x5160, 4) | ? | — | 570 | 5732 | 5162 |
| fVar28 | (register, 0x5160, 4) | ? | — | 492 | 5732 | 5240 |
| fVar28 | (register, 0x5160, 4) | ? | — | 532 | 5732 | 5200 |
| pfVar24 | (register, 0x40d0, 8) | ? | — | 458 | 7787 | 7329 |
| ppCVar25 | (register, 0x40d0, 8) | ? | — | 513 | 7795 | 7282 |
| fVar26 | (register, 0x5000, 4) | ? | — | 575 | 5742 | 5167 |
| fVar26 | (register, 0x5000, 4) | ? | — | 519 | 5742 | 5223 |
| fVar26 | (register, 0x5000, 4) | ? | — | 537 | 5742 | 5205 |
| fVar26 | (register, 0x5140, 4) | ? | — | 580 | 1385 | 805 |
| ShadowDepth | (register, 0x5000, 4) | ? | — | 1251 | 1385 | 134 |
| ppRVar22 | (register, 0x40a8, 8) | ? | — | 268 | 7779 | 7511 |
| Blue | (unique, 0x4a100, 1) | ? | — | 1404 | 7247 | 5843 |
| Blue | (register, 0x40b0, 1) | ? | — | 999 | 7247 | 6248 |
| Blue | (register, 0x40b0, 1) | ? | — | 7247 | 7248 | 1 |
| Brightness | (unique, 0x23d00, 2) | ? | — | 7256 | 7257 | 1 |
| Brightness | (unique, 0x4bb00, 2) | ? | — | 1395 | 7262 | 5867 |
| Brightness | (register, 0x40b8, 2) | ? | — | 999 | 7257 | 6258 |
| Brightness | (register, 0x40b8, 2) | ? | — | 7257 | 7262 | 5 |
| Brightness | (register, 0x40b8, 2) | ? | — | 7262 | 7263 | 1 |
| uVar23 | (unique, 0x10000656, 4) | ? | — | 5842 | 7845 | 2003 |
| uVar23 | (unique, 0x1000065a, 4) | ? | — | 5842 | 7846 | 2004 |
| uVar23 | (register, 0x40c0, 4) | ? | — | 1013 | 7869 | 6856 |
| pfVar20 | (register, 0x4060, 8) | ? | — | 500 | 7793 | 7293 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1077 | 3190 | 2113 |
| lVar21 | (unique, 0x10000646, 8) | ? | — | 3190 | 7843 | 4653 |
| lVar21 | (unique, 0x1000064e, 8) | ? | — | 3230 | 7844 | 4614 |
| lVar21 | (register, 0x4060, 8) | ? | — | 1077 | 7815 | 6738 |
| lVar21 | (register, 0x4068, 8) | ? | — | 1435 | 3230 | 1795 |
| lVar21 | (register, 0x4068, 8) | ? | — | 1435 | 3230 | 1795 |
| Green | (unique, 0x4a100, 1) | ? | — | 1401 | 7244 | 5843 |
| Green | (register, 0x40a0, 1) | ? | — | 999 | 7244 | 6245 |
| Green | (register, 0x40a0, 1) | ? | — | 7244 | 7245 | 1 |
| Red | (unique, 0x4a100, 1) | ? | — | 1398 | 7241 | 5843 |
| Red | (register, 0x40a8, 1) | ? | — | 999 | 7241 | 6242 |
| Red | (register, 0x40a8, 1) | ? | — | 7241 | 7242 | 1 |
| iVar16 | (unique, 0x3b200, 4) | ? | — | 770 | 2003 | 1233 |
| iVar16 | (unique, 0x3b200, 4) | ? | — | 637 | 2003 | 1366 |
| iVar16 | (register, 0x4050, 4) | ? | — | 607 | 2003 | 1396 |
| pbVar17 | (unique, 0x10000626, 8) | ? | — | 3113 | 7839 | 4726 |
| pbVar17 | (unique, 0x1000062e, 8) | ? | — | 3113 | 7840 | 4727 |
| pbVar17 | (unique, 0x10000636, 8) | ? | — | 3154 | 7841 | 4687 |
| pbVar17 | (unique, 0x1000063e, 8) | ? | — | 3154 | 7842 | 4688 |
| pbVar17 | (register, 0x4050, 8) | ? | — | 158 | 3113 | 2955 |
| pbVar17 | (register, 0x4058, 8) | ? | — | 1429 | 3154 | 1725 |
| pfVar18 | (register, 0x4050, 8) | ? | — | 467 | 7789 | 7322 |
| pfVar19 | (register, 0x4058, 8) | ? | — | 482 | 7791 | 7309 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 846 | 2004 | 1158 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 622 | 2004 | 1382 |
| iVar11 | (register, 0x4048, 4) | ? | — | 595 | 2004 | 1409 |
| uVar12 | (unique, 0x2b900, 4) | ? | — | 821 | 7859 | 7038 |
| uVar12 | (register, 0x4040, 4) | ? | — | 733 | 5807 | 5074 |
| uVar12 | (register, 0x4040, 4) | ? | — | 5806 | 5807 | 1 |
| uVar12 | (register, 0x4040, 4) | ? | — | 1396 | 5807 | 4411 |
| uVar12 | (register, 0x4048, 4) | ? | — | 809 | 7858 | 7049 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 163 | 3056 | 2893 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1107 | 3229 | 2122 |
| lVar13 | (register, 0x4048, 8) | ? | — | 163 | 3056 | 2893 |
| lVar13 | (register, 0x4048, 8) | ? | — | 3056 | 7774 | 4718 |
| lVar13 | (register, 0x4048, 8) | ? | — | 136 | 3057 | 2921 |
| lVar13 | (register, 0x4048, 8) | ? | — | 1412 | 7844 | 6432 |
| lVar13 | (register, 0x4068, 8) | ? | — | 379 | 7843 | 7464 |
| lVar13 | (register, 0x4068, 8) | ? | — | 244 | 3229 | 2985 |
| pUVar14 | (register, 0x4048, 8) | ? | — | 272 | 7781 | 7509 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 901 | 1997 | 1096 |
| uVar8 | (unique, 0x1000061e, 4) | ? | — | 1997 | 7837 | 5840 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1997 | 2912 | 915 |
| uVar9 | (register, 0x4040, 8) | ? | — | 2959 | 7872 | 4913 |
| uVar9 | (register, 0x4040, 8) | ? | — | 2959 | 2961 | 2 |
| uVar9 | (register, 0x4040, 8) | ? | — | 1103 | 2959 | 1856 |
| uVar9 | (register, 0x4040, 8) | ? | — | 121 | 7852 | 7731 |
| uVar9 | (register, 0x4048, 8) | ? | — | 3048 | 7871 | 4823 |
| uVar9 | (register, 0x4048, 8) | ? | — | 3048 | 3050 | 2 |
| uVar9 | (register, 0x4048, 8) | ? | — | 1070 | 3048 | 1978 |
| uVar9 | (register, 0x4048, 8) | ? | — | 367 | 7854 | 7487 |
| pRVar10 | (register, 0x4040, 8) | ? | — | 268 | 341 | 73 |
| uVar15 | (register, 0x4048, 8) | ? | — | 7833 | 7851 | 18 |
| UVar4 | (unique, 0x1000061c, 2) | ? | — | 218 | 7836 | 7618 |
| bVar5 | (register, 0x108, 1) | ? | — | 198 | 7694 | 7496 |
| bVar6 | (register, 0x108, 1) | ? | — | 212 | 7694 | 7482 |
| bVar7 | (register, 0x108, 1) | ? | — | 341 | 7689 | 7348 |
| bVar7 | (register, 0x4098, 1) | ? | — | 7687 | 7689 | 2 |
| bVar7 | (register, 0x4098, 1) | ? | — | 7689 | 7691 | 2 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1017 | 1018 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1043 | 1044 | 1 |
| list | (unique, 0x22800, 8) | ? | — | 7765 | 7867 | 102 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 875 | 2000 | 1125 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 870 | 2000 | 1130 |
| uVar2 | (unique, 0x10000622, 4) | ? | — | 2000 | 7838 | 5838 |
| uVar3 | (unique, 0x100001bf, 2) | ? | — | 1449 | 5888 | 4439 |
| local_ec | (unique, 0x2b900, 4) | ? | — | 706 | 7857 | 7151 |
| local_ec | (unique, 0x1000065e, 4) | ? | — | 6285 | 7847 | 1562 |
| local_ec | (unique, 0x10000662, 4) | ? | — | 6285 | 7848 | 1563 |
| local_ec | (register, 0x4048, 4) | ? | — | 678 | 7855 | 7177 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1037 | 7870 | 6833 |
| renderAdditive | (register, 0x4000, 1) | ? | — | 682 | 7687 | 7005 |
| local_b0 | (unique, 0x10000676, 8) | ? | — | 6504 | 7851 | 1347 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6493 | 6493 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6493 | 6494 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6494 | 6495 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6495 | 6496 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6496 | 6497 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6497 | 6498 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6498 | 6499 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6499 | 6500 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6500 | 6525 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6501 | 6525 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6501 | 6502 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6502 | 6503 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6503 | 6522 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6517 | 6522 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6504 | 6519 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6517 | 6519 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6515 | 6518 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6505 | 6516 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6507 | 6514 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6506 | 6514 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6505 | 6514 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6514 | 6516 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6515 | 6518 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6517 | 6520 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6520 | 6522 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6508 | 6523 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6508 | 6521 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6523 | 6525 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6509 | 6524 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6509 | 6510 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6510 | 6511 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6511 | 6512 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6512 | 6513 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6513 | 6513 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| renderAdditive | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar28 | (register, 0x5160, 4) | 0x7df210 | FLOAT_ADD@0x7df234, FLOAT_SUB@0x7df334 |
| fVar26 | (register, 0x5000, 4) | 0x7df210 | FLOAT_SUB@0x7df238, FLOAT_ADD@0x7df23c |
| Blue | (register, 0x40b0, 1) | 0x7df2d0 | CALL@0x7df4c4, CALL@0x7df484, CALL@0x7df408 |
| Brightness | (register, 0x40b8, 2) | 0x7df318 | CALL@0x7df4c4, CALL@0x7df484, CALL@0x7df408 |
| Brightness | (register, 0x40b8, 2) | 0x7df2d0 | MULTIEQUAL@0x7df318, MULTIEQUAL@0x7df318 |
| uVar23 | (register, 0x40c0, 4) | 0x7df384 | CAST@0x7df398, COPY@0x7df398, INT_ADD@0x7df4cc, CAST@0x7df4d0 |
| lVar21 | (register, 0x4060, 8) | 0x7df174 | PTRADD@0x7df17c, PTRADD@0x7df180, PTRADD@0x7df190, PTRADD@0x7df1b8, PTRADD@0x7df1c4, PT... |
| lVar21 | (register, 0x4068, 8) | 0x7df000 | INT_ADD@0x7df008 |
| Green | (register, 0x40a0, 1) | 0x7df2d0 | CALL@0x7df4c4, CALL@0x7df484, CALL@0x7df408 |
| Red | (register, 0x40a8, 1) | 0x7df2d0 | CALL@0x7df4c4, CALL@0x7df484, CALL@0x7df408 |
| iVar16 | (unique, 0x3b200, 4) | 0x7df264 | INT_SLESSEQUAL@0x7df324, INT_SLESS@0x7df4e8 |
| pbVar17 | (register, 0x4050, 8) | 0x7df038 | LOAD@0x7df038, PTRADD@0x7df048, STORE@0x7df048 |
| pbVar17 | (register, 0x4058, 8) | 0x7df000 | PTRADD@0x7df000, LOAD@0x7df004, PTRADD@0x7df014, PTRADD@0x7df018, STORE@0x7df018 |
| iVar11 | (unique, 0x3b200, 4) | 0x7df25c | INT_SLESSEQUAL@0x7df368, INT_SLESS@0x7df4d0 |
| uVar12 | (register, 0x4040, 4) | 0x7df2d0 | INT_AND@0x7df2f8 |
| lVar13 | (register, 0x4048, 8) | 0x7df038 | INT_ADD@0x7df03c |
| lVar13 | (register, 0x4048, 8) | 0x7df024 | PTRADD@0x7df034, MULTIEQUAL@0x7df038 |
| lVar13 | (register, 0x4068, 8) | 0x7df0ac | PTRADD@0x7df0b0, PTRADD@0x7df0bc, PTRADD@0x7df0c8, INT_SLESS@0x7df15c, COPY@0x7df170, I... |
| uVar8 | (unique, 0x3b200, 4) | 0x7df398 | INT_ADD@0x7df39c |
| uVar9 | (register, 0x4040, 8) | 0x7df53c | MULTIEQUAL@0x7df0ac, CAST@0x7df548 |
| uVar9 | (register, 0x4040, 8) | 0x7df0ac | MULTIEQUAL@0x7df53c |
| uVar9 | (register, 0x4048, 8) | 0x7df518 | MULTIEQUAL@0x7df174, CAST@0x7df524 |
| uVar9 | (register, 0x4048, 8) | 0x7df174 | MULTIEQUAL@0x7df518, MULTIEQUAL@0x7df518 |
| bVar7 | (register, 0x4098, 1) | 0x7df128 | INT_XOR@0x7df16c |
| uVar2 | (unique, 0x3b200, 4) | 0x7df378 | INT_MULT@0x7df380 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x7df360 | CAST@0x7df378, COPY@0x7df378, INT_ADD@0x7df4e0, CAST@0x7df4e8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df0ac | INDIRECT@0x7df128, MULTIEQUAL@0x7df53c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df174 | MULTIEQUAL@0x7df4ec, MULTIEQUAL@0x7df518, MULTIEQUAL@0x7df518 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df290 | MULTIEQUAL@0x7df360, MULTIEQUAL@0x7df4ec |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df360 | MULTIEQUAL@0x7df384, MULTIEQUAL@0x7df4d4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df384 | INDIRECT@0x7df4c4, INDIRECT@0x7df484, INDIRECT@0x7df408 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df4c8 | MULTIEQUAL@0x7df384, MULTIEQUAL@0x7df4d4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df4d4 | MULTIEQUAL@0x7df360, MULTIEQUAL@0x7df4ec |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df4ec | MULTIEQUAL@0x7df518 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df518 | MULTIEQUAL@0x7df174, MULTIEQUAL@0x7df528 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df528 | INDIRECT@0x7df528 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df53c | MULTIEQUAL@0x7df0ac, MULTIEQUAL@0x7df54c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7df54c | INDIRECT@0x7df554 |

### SSA Def-Use Graph

Nodes: 135 | Edges: 393

## Decompiler AST

Nodes: 1792 | Edges: 1791

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7def10 | — |
| block_1 | BlockNode | B1 | 0x7defcc | — |
| block_2 | BlockNode | B2 | 0x7defdc | — |
| block_3 | BlockNode | B3 | 0x7defe8 | — |
| block_4 | BlockNode | B4 | 0x7df000 | — |
| block_5 | BlockNode | B5 | 0x7df020 | — |
| block_6 | BlockNode | B6 | 0x7defd4 | — |
| block_7 | BlockNode | B7 | 0x7df024 | — |
| block_8 | BlockNode | B8 | 0x7df038 | — |
| block_9 | BlockNode | B9 | 0x7df050 | — |
| block_10 | BlockNode | B10 | 0x7df07c | — |
| block_11 | BlockNode | B11 | 0x7df0ac | — |
| block_12 | BlockNode | B12 | 0x7df0b8 | — |
| block_13 | BlockNode | B13 | 0x7df0d8 | — |
| block_14 | BlockNode | B14 | 0x7df0ec | — |
| block_15 | BlockNode | B15 | 0x7df100 | — |
| block_16 | BlockNode | B16 | 0x7df114 | — |
| block_17 | BlockNode | B17 | 0x7df128 | — |
| block_18 | BlockNode | B18 | 0x7df160 | — |
| block_19 | BlockNode | B19 | 0x7df174 | — |
| block_20 | BlockNode | B20 | 0x7df18c | — |
| block_21 | BlockNode | B21 | 0x7df19c | — |
| block_22 | BlockNode | B22 | 0x7df1a8 | — |
| block_23 | BlockNode | B23 | 0x7df204 | — |
| block_24 | BlockNode | B24 | 0x7df210 | — |
| block_25 | BlockNode | B25 | 0x7df25c | — |
| block_26 | BlockNode | B26 | 0x7df25c | — |
| block_27 | BlockNode | B27 | 0x7df264 | — |
| block_28 | BlockNode | B28 | 0x7df264 | — |
| block_29 | BlockNode | B29 | 0x7df288 | — |
| block_30 | BlockNode | B30 | 0x7df280 | — |
| block_31 | BlockNode | B31 | 0x7df290 | — |
| block_32 | BlockNode | B32 | 0x7df2b8 | — |
| block_33 | BlockNode | B33 | 0x7df2a0 | — |
| block_34 | BlockNode | B34 | 0x7df2d0 | — |
| block_35 | BlockNode | B35 | 0x7df2e0 | — |
| block_36 | BlockNode | B36 | 0x7df2f4 | — |
| block_37 | BlockNode | B37 | 0x7df318 | — |
| block_38 | BlockNode | B38 | 0x7df328 | — |
| block_39 | BlockNode | B39 | 0x7df360 | — |
| block_40 | BlockNode | B40 | 0x7df36c | — |
| block_41 | BlockNode | B41 | 0x7df378 | — |
| block_42 | BlockNode | B42 | 0x7df378 | — |
| block_43 | BlockNode | B43 | 0x7df384 | — |
| block_44 | BlockNode | B44 | 0x7df398 | — |
| block_45 | BlockNode | B45 | 0x7df398 | — |
| block_46 | BlockNode | B46 | 0x7df410 | — |
| block_47 | BlockNode | B47 | 0x7df48c | — |
| block_48 | BlockNode | B48 | 0x7df44c | — |
| block_49 | BlockNode | B49 | 0x7df3a8 | — |
| block_50 | BlockNode | B50 | 0x7df4c8 | — |
| block_51 | BlockNode | B51 | 0x7df4d4 | — |
| block_52 | BlockNode | B52 | 0x7df4ec | — |
| block_53 | BlockNode | B53 | 0x7df518 | — |
| block_54 | BlockNode | B54 | 0x7df528 | — |
| block_55 | BlockNode | B55 | 0x7df53c | — |
| block_56 | BlockNode | B56 | 0x7df54c | — |
| block_57 | BlockNode | B57 | 0x7df590 | — |
| block_58 | BlockNode | B58 | 0x7df59c | — |
| stmt_0 | StmtNode | assignment | 0x7def5c | 0 |
| expr_1 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7def60 | 1 |
| expr_3 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7def64 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7def64 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x4d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7def64 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7def64 | 5 |
| expr_11 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x4d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7def64 | 6 |
| expr_13 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7def64 | 7 |
| expr_15 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x4d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7def64 | 8 |
| expr_17 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x4d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7def64 | 9 |
| expr_19 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x4d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7def64 | 10 |
| expr_21 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x4d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7def64 | 11 |
| expr_23 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x4d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7def64 | 12 |
| expr_25 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x4d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7def64 | 13 |
| expr_27 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7def64 | 14 |
| expr_29 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | call | 0x7def70 | 15 |
| expr_31 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7def70 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7def70 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x53, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7def70 | 18 |
| expr_37 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7def70 | 19 |
| expr_39 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7def70 | 20 |
| expr_41 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7def70 | 21 |
| expr_43 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7def70 | 22 |
| expr_45 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7def70 | 23 |
| expr_47 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7def70 | 24 |
| expr_49 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7def70 | 25 |
| expr_51 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7def70 | 26 |
| expr_53 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7def70 | 27 |
| expr_55 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | call | 0x7def7c | 28 |
| expr_57 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7def7c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7def7c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7def7c | 31 |
| expr_63 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x59, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7def7c | 32 |
| expr_65 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x59, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7def7c | 33 |
| expr_67 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x59, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7def7c | 34 |
| expr_69 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x59, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7def7c | 35 |
| expr_71 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x59, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7def7c | 36 |
| expr_73 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x59, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7def7c | 37 |
| expr_75 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x59, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7def7c | 38 |
| expr_77 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x59, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7def7c | 39 |
| expr_79 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x59, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7def7c | 40 |
| expr_81 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | call | 0x7def88 | 41 |
| expr_83 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7def88 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7def88 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7def88 | 44 |
| expr_89 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7def88 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7def88 | 46 |
| expr_93 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7def88 | 47 |
| expr_95 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7def88 | 48 |
| expr_97 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x5f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7def88 | 49 |
| expr_99 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x5f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7def88 | 50 |
| expr_101 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x5f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7def88 | 51 |
| expr_103 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7def88 | 52 |
| expr_105 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x5f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7def88 | 53 |
| expr_107 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x5f, 4) | — | — |
| stmt_108 | StmtNode | call | 0x7def94 | 54 |
| expr_109 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7def94 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7def94 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7def94 | 57 |
| expr_115 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x65, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7def94 | 58 |
| expr_117 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x65, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7def94 | 59 |
| expr_119 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x65, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7def94 | 60 |
| expr_121 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x65, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7def94 | 61 |
| expr_123 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x65, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7def94 | 62 |
| expr_125 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x65, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7def94 | 63 |
| expr_127 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7def94 | 64 |
| expr_129 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x65, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7def94 | 65 |
| expr_131 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x65, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7def94 | 66 |
| expr_133 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x65, 4) | — | — |
| stmt_134 | StmtNode | call | 0x7defa0 | 67 |
| expr_135 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7defa0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x69, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7defa0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x69, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7defa0 | 70 |
| expr_141 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x69, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7defa0 | 71 |
| expr_143 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x69, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7defa0 | 72 |
| expr_145 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x69, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7defa0 | 73 |
| expr_147 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x69, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7defa0 | 74 |
| expr_149 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x69, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7defa0 | 75 |
| expr_151 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x69, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7defa0 | 76 |
| expr_153 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x69, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7defa0 | 77 |
| expr_155 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x69, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7defa0 | 78 |
| expr_157 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x69, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7defa0 | 79 |
| expr_159 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x69, 4) | — | — |
| stmt_160 | StmtNode | call | 0x7defac | 80 |
| expr_161 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7defac | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x6f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7defac | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7defac | 83 |
| expr_167 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x6f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7defac | 84 |
| expr_169 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7defac | 85 |
| expr_171 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x6f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7defac | 86 |
| expr_173 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x6f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7defac | 87 |
| expr_175 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x6f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7defac | 88 |
| expr_177 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x6f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7defac | 89 |
| expr_179 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x6f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7defac | 90 |
| expr_181 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x6f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7defac | 91 |
| expr_183 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x6f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7defac | 92 |
| expr_185 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x6f, 4) | — | — |
| stmt_186 | StmtNode | call | 0x7defb8 | 93 |
| expr_187 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7defb8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x73, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7defb8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7defb8 | 96 |
| expr_193 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x73, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7defb8 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x73, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7defb8 | 98 |
| expr_197 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x73, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7defb8 | 99 |
| expr_199 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x73, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7defb8 | 100 |
| expr_201 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x73, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7defb8 | 101 |
| expr_203 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x73, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7defb8 | 102 |
| expr_205 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x73, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7defb8 | 103 |
| expr_207 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x73, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7defb8 | 104 |
| expr_209 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x73, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7defb8 | 105 |
| expr_211 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x73, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7defb8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000061c, 2) (ram, 0xdeb220, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x7defc4 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (ram, 0xdeb220, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x7defc8 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x7defc8 | 109 |
| expr_219 | ExprNode | None (ram, 0x7df050, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7defcc | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (ram, 0xdeb220, 2), (const, 0x1, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x7defd0 | 111 |
| expr_223 | ExprNode | None (ram, 0x7defdc, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7defd4 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x7defd8 | 113 |
| expr_227 | ExprNode | None (ram, 0x7df024, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7defdc | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7defe0 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7defe4 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x7defe4 | 117 |
| expr_235 | ExprNode | None (ram, 0x7df024, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7deff0 | 118 |
| expr_237 | ExprNode | (unique, 0x100001bf, 2) (ram, 0xdeb220, 2), (const, 0x1, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x7deffc | 119 |
| expr_239 | ExprNode | (unique, 0x10000344, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7deffc | 120 |
| expr_241 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | assignment | 0x7deffc | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000034c, 8), (const, 0x3e, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7deffc | 122 |
| expr_245 | ExprNode | (unique, 0x10000636, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7deffc | 123 |
| expr_247 | ExprNode | (unique, 0x1000064e, 8) (register, 0x4048, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7df000 | 124 |
| expr_249 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffc0, 8), (c... | — | — |
| stmt_250 | StmtNode | load | 0x7df000 | 125 |
| expr_251 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7df000 | 126 |
| expr_253 | ExprNode | (register, 0x4058, 8) (unique, 0x10000636, 8), (unique, 0x1000063e, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7df000 | 127 |
| expr_255 | ExprNode | (register, 0x4068, 8) (unique, 0x1000064e, 8), (register, 0x4068, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7df000 | 128 |
| expr_257 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7df000 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7df000 | 130 |
| expr_261 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x7df000 | 131 |
| expr_263 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7df000 | 132 |
| expr_265 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7df000 | 133 |
| expr_267 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7df000 | 134 |
| expr_269 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7df000 | 135 |
| expr_271 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x7df000 | 136 |
| expr_273 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7df000 | 137 |
| expr_275 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_276 | StmtNode | load | 0x7df004 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7df008 | 139 |
| expr_279 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7df00c | 140 |
| expr_281 | ExprNode | (unique, 0x24900, 1) (unique, 0x4d400, 1), (const, 0xfd, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7df010 | 141 |
| expr_283 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7df014 | 142 |
| expr_285 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffc0, 8), (c... | — | — |
| stmt_286 | StmtNode | store | 0x7df014 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24900, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7df014 | 144 |
| expr_289 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x5a2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7df014 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5a2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7df014 | 146 |
| expr_293 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5a2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7df014 | 147 |
| expr_295 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x5a2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7df014 | 148 |
| expr_297 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x5a2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7df014 | 149 |
| expr_299 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x5a2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7df014 | 150 |
| expr_301 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x5a2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7df014 | 151 |
| expr_303 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x5a2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7df014 | 152 |
| expr_305 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x5a2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7df014 | 153 |
| expr_307 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x5a2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7df018 | 154 |
| expr_309 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x80, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | store | 0x7df018 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7df018 | 156 |
| expr_313 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x5a6, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7df018 | 157 |
| expr_315 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5a6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7df018 | 158 |
| expr_317 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5a6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7df018 | 159 |
| expr_319 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x5a6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7df018 | 160 |
| expr_321 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x5a6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7df018 | 161 |
| expr_323 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x5a6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7df018 | 162 |
| expr_325 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x5a6, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7df018 | 163 |
| expr_327 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x5a6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7df018 | 164 |
| expr_329 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x5a6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7df018 | 165 |
| expr_331 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x5a6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7df01c | 166 |
| expr_333 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x7df01c | 167 |
| expr_335 | ExprNode | None (ram, 0x7df000, 1), (unique, 0x31400, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7df01c | 168 |
| expr_337 | ExprNode | (unique, 0x1000063e, 8) (register, 0x4058, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7df020 | 169 |
| expr_339 | ExprNode | (unique, 0x31500, 1) (unique, 0x100001bf, 2), (const, 0x0, 2) | — | — |
| stmt_340 | StmtNode | branch | 0x7df020 | 170 |
| expr_341 | ExprNode | None (ram, 0x7df050, 1), (unique, 0x31500, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7df024 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_344 | StmtNode | assignment | 0x7df024 | 172 |
| expr_345 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7df024 | 173 |
| expr_347 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7df024 | 174 |
| expr_349 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x7df024 | 175 |
| expr_351 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7df024 | 176 |
| expr_353 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7df024 | 177 |
| expr_355 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7df024 | 178 |
| expr_357 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7df024 | 179 |
| expr_359 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x7df024 | 180 |
| expr_361 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7df024 | 181 |
| expr_363 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7df034 | 182 |
| expr_365 | ExprNode | (unique, 0x100002f4, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7df034 | 183 |
| expr_367 | ExprNode | (unique, 0x10000444, 8) (unique, 0x100002f4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x7df034 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000444, 8), (const, 0x3e, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7df034 | 185 |
| expr_371 | ExprNode | (unique, 0x10000626, 8) (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7df038 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7df038 | 187 |
| expr_375 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7df038 | 188 |
| expr_377 | ExprNode | (register, 0x4050, 8) (unique, 0x10000626, 8), (unique, 0x1000062e, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7df038 | 189 |
| expr_379 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7df038 | 190 |
| expr_381 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7df038 | 191 |
| expr_383 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x7df038 | 192 |
| expr_385 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7df038 | 193 |
| expr_387 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7df038 | 194 |
| expr_389 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7df038 | 195 |
| expr_391 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7df038 | 196 |
| expr_393 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x7df038 | 197 |
| expr_395 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7df038 | 198 |
| expr_397 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7df03c | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7df044 | 200 |
| expr_401 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7df048 | 201 |
| expr_403 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | store | 0x7df048 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x24900, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7df048 | 203 |
| expr_407 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xb5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7df048 | 204 |
| expr_409 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7df048 | 205 |
| expr_411 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xb5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7df048 | 206 |
| expr_413 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0xb5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7df048 | 207 |
| expr_415 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0xb5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7df048 | 208 |
| expr_417 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0xb5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7df048 | 209 |
| expr_419 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xb5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7df048 | 210 |
| expr_421 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0xb5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7df048 | 211 |
| expr_423 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xb5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7df048 | 212 |
| expr_425 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xb5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7df04c | 213 |
| expr_427 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000067e, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x7df04c | 214 |
| expr_429 | ExprNode | None (ram, 0x7df038, 1), (unique, 0x2400, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7df04c | 215 |
| expr_431 | ExprNode | (unique, 0x1000062e, 8) (register, 0x4050, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7df04c | 216 |
| expr_433 | ExprNode | (unique, 0x1000067e, 8) (register, 0x4040, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7df050 | 217 |
| expr_435 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7df050 | 218 |
| expr_437 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7df050 | 219 |
| expr_439 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7def5c | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7def60 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7def64 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 3 | 0x7def64 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x4d, 4) | inferred |
| 4 | 0x7def64 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4d, 4) | inferred |
| 5 | 0x7def64 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x4d, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x4d, 4) | inferred |
| 6 | 0x7def64 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4d, 4) | inferred |
| 7 | 0x7def64 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4d, 4) | inferred |
| 8 | 0x7def64 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4d, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4d, 4) | inferred |
| 9 | 0x7def64 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x4d, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x4d, 4) | inferred |
| 10 | 0x7def64 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x4d, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x4d, 4) | inferred |
| 11 | 0x7def64 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4d, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4d, 4) | inferred |
| 12 | 0x7def64 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x4d, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x4d, 4) | inferred |
| 13 | 0x7def64 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x4d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x4d, 4) | inferred |
| 14 | 0x7def64 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x4d, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x4d, 4) | inferred |
| 15 | 0x7def70 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 16 | 0x7def70 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x53, 4) | inferred |
| 17 | 0x7def70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x53, 4) | inferred |
| 18 | 0x7def70 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x53, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x53, 4) | inferred |
| 19 | 0x7def70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x53, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x53, 4) | inferred |
| 20 | 0x7def70 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x53, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x53, 4) | inferred |
| 21 | 0x7def70 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x53, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x53, 4) | inferred |
| 22 | 0x7def70 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x53, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x53, 4) | inferred |
| 23 | 0x7def70 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x53, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x53, 4) | inferred |
| 24 | 0x7def70 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x53, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x53, 4) | inferred |
| 25 | 0x7def70 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x53, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x53, 4) | inferred |
| 26 | 0x7def70 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x53, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x53, 4) | inferred |
| 27 | 0x7def70 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x53, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x53, 4) | inferred |
| 28 | 0x7def7c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 29 | 0x7def7c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x59, 4) | inferred |
| 30 | 0x7def7c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x59, 4) | inferred |
| 31 | 0x7def7c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x59, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x59, 4) | inferred |
| 32 | 0x7def7c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x59, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x59, 4) | inferred |
| 33 | 0x7def7c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x59, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x59, 4) | inferred |
| 34 | 0x7def7c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x59, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x59, 4) | inferred |
| 35 | 0x7def7c | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x59, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x59, 4) | inferred |
| 36 | 0x7def7c | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x59, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x59, 4) | inferred |
| 37 | 0x7def7c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x59, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x59, 4) | inferred |
| 38 | 0x7def7c | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x59, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x59, 4) | inferred |
| 39 | 0x7def7c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x59, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x59, 4) | inferred |
| 40 | 0x7def7c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x59, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x59, 4) | inferred |
| 41 | 0x7def88 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 42 | 0x7def88 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5f, 4) | inferred |
| 43 | 0x7def88 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5f, 4) | inferred |
| 44 | 0x7def88 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x5f, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x5f, 4) | inferred |
| 45 | 0x7def88 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5f, 4) | inferred |
| 46 | 0x7def88 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5f, 4) | inferred |
| 47 | 0x7def88 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x5f, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x5f, 4) | inferred |
| 48 | 0x7def88 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x5f, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x5f, 4) | inferred |
| 49 | 0x7def88 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x5f, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x5f, 4) | inferred |
| 50 | 0x7def88 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x5f, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x5f, 4) | inferred |
| 51 | 0x7def88 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x5f, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x5f, 4) | inferred |
| 52 | 0x7def88 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x5f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x5f, 4) | inferred |
| 53 | 0x7def88 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x5f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x5f, 4) | inferred |
| 54 | 0x7def94 | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | inferred |
| 55 | 0x7def94 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x65, 4) | inferred |
| 56 | 0x7def94 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x65, 4) | inferred |
| 57 | 0x7def94 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x65, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x65, 4) | inferred |
| 58 | 0x7def94 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x65, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x65, 4) | inferred |
| 59 | 0x7def94 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x65, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x65, 4) | inferred |
| 60 | 0x7def94 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x65, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x65, 4) | inferred |
| 61 | 0x7def94 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x65, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x65, 4) | inferred |
| 62 | 0x7def94 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x65, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x65, 4) | inferred |
| 63 | 0x7def94 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x65, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x65, 4) | inferred |
| 64 | 0x7def94 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x65, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x65, 4) | inferred |
| 65 | 0x7def94 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x65, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x65, 4) | inferred |
| 66 | 0x7def94 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x65, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x65, 4) | inferred |
| 67 | 0x7defa0 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 68 | 0x7defa0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x69, 4) | inferred |
| 69 | 0x7defa0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x69, 4) | inferred |
| 70 | 0x7defa0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x69, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x69, 4) | inferred |
| 71 | 0x7defa0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x69, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x69, 4) | inferred |
| 72 | 0x7defa0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x69, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x69, 4) | inferred |
| 73 | 0x7defa0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x69, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x69, 4) | inferred |
| 74 | 0x7defa0 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x69, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x69, 4) | inferred |
| 75 | 0x7defa0 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x69, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x69, 4) | inferred |
| 76 | 0x7defa0 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x69, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x69, 4) | inferred |
| 77 | 0x7defa0 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x69, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x69, 4) | inferred |
| 78 | 0x7defa0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x69, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x69, 4) | inferred |
| 79 | 0x7defa0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x69, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x69, 4) | inferred |
| 80 | 0x7defac | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 81 | 0x7defac | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x6f, 4) | inferred |
| 82 | 0x7defac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6f, 4) | inferred |
| 83 | 0x7defac | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x6f, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x6f, 4) | inferred |
| 84 | 0x7defac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6f, 4) | inferred |
| 85 | 0x7defac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6f, 4) | inferred |
| 86 | 0x7defac | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x6f, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x6f, 4) | inferred |
| 87 | 0x7defac | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x6f, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x6f, 4) | inferred |
| 88 | 0x7defac | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x6f, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x6f, 4) | inferred |
| 89 | 0x7defac | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x6f, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x6f, 4) | inferred |
| 90 | 0x7defac | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x6f, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x6f, 4) | inferred |
| 91 | 0x7defac | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x6f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x6f, 4) | inferred |
| 92 | 0x7defac | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x6f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x6f, 4) | inferred |
| 93 | 0x7defb8 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 94 | 0x7defb8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x73, 4) | inferred |
| 95 | 0x7defb8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | inferred |
| 96 | 0x7defb8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x73, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x73, 4) | inferred |
| 97 | 0x7defb8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x73, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x73, 4) | inferred |
| 98 | 0x7defb8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x73, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x73, 4) | inferred |
| 99 | 0x7defb8 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x73, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x73, 4) | inferred |
| 100 | 0x7defb8 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x73, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x73, 4) | inferred |
| 101 | 0x7defb8 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x73, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x73, 4) | inferred |
| 102 | 0x7defb8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x73, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x73, 4) | inferred |
| 103 | 0x7defb8 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x73, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x73, 4) | inferred |
| 104 | 0x7defb8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x73, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x73, 4) | inferred |
| 105 | 0x7defb8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x73, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x73, 4) | inferred |
| 106 | 0x7defb8 | (unique, 0x1000061c, 2) = copy((ram, 0xdeb220, 2)) | (unique, 0x1000061c, 2) | (ram, 0xdeb220, 2) | inferred |
| 107 | 0x7defc4 | (register, 0x4040, 8) = int_zext((ram, 0xdeb220, 2)) | (register, 0x4040, 8) | (ram, 0xdeb220, 2) | inferred |
| 108 | 0x7defc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7defc8 | if ((unique, 0x31600, 1)) goto (ram, 0x7df050, 1) |  | (ram, 0x7df050, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x7defcc | (register, 0x108, 1) = int_equal((ram, 0xdeb220, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xdeb220, 2), (const, 0x1, 2) | inferred |
| 111 | 0x7defd0 | if ((register, 0x108, 1)) goto (ram, 0x7defdc, 1) |  | (ram, 0x7defdc, 1), (register, 0x108, 1) | inferred |
| 112 | 0x7defd4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 113 | 0x7defd8 | branch((ram, 0x7df024, 1)) |  | (ram, 0x7df024, 1) | inferred |
| 114 | 0x7defdc | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 115 | 0x7defe0 | (register, 0x4048, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 116 | 0x7defe4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7defe4 | if ((unique, 0x31600, 1)) goto (ram, 0x7df024, 1) |  | (ram, 0x7df024, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x7deff0 | (unique, 0x100001bf, 2) = int_and((ram, 0xdeb220, 2), (const, 0x1, 2)) | (unique, 0x100001bf, 2) | (ram, 0xdeb220, 2), (const, 0x1, 2) | inferred |
| 119 | 0x7deffc | (unique, 0x10000344, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000344, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 120 | 0x7deffc | (unique, 0x1000034c, 8) = ptradd((unique, 0x10000344, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 121 | 0x7deffc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x3e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000034c, 8), (const, 0x3e, 8) | inferred |
| 122 | 0x7deffc | (unique, 0x10000636, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000636, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x7deffc | (unique, 0x1000064e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000064e, 8) | (register, 0x4048, 8) | inferred |
| 124 | 0x7df000 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8) | inferred |
| 125 | 0x7df000 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 126 | 0x7df000 | (register, 0x4058, 8) = phi((unique, 0x10000636, 8), (unique, 0x1000063e, 8)) | (register, 0x4058, 8) | (unique, 0x10000636, 8), (unique, 0x1000063e, 8) | inferred |
| 127 | 0x7df000 | (register, 0x4068, 8) = phi((unique, 0x1000064e, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x1000064e, 8), (register, 0x4068, 8) | inferred |
| 128 | 0x7df000 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 129 | 0x7df000 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 130 | 0x7df000 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 131 | 0x7df000 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 132 | 0x7df000 | (ram, 0xdeb1f0, 8) = phi((ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | inferred |
| 133 | 0x7df000 | (ram, 0xdeb1f8, 8) = phi((ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8) | inferred |
| 134 | 0x7df000 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 135 | 0x7df000 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 136 | 0x7df000 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 137 | 0x7df000 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 138 | 0x7df004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 139 | 0x7df008 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 140 | 0x7df00c | (unique, 0x24900, 1) = int_and((unique, 0x4d400, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4d400, 1), (const, 0xfd, 1) | inferred |
| 141 | 0x7df010 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 142 | 0x7df014 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8) | inferred |
| 143 | 0x7df014 | *((unique, 0xcb00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24900, 1) | exact |
| 144 | 0x7df014 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x5a2, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x5a2, 4) | inferred |
| 145 | 0x7df014 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5a2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5a2, 4) | inferred |
| 146 | 0x7df014 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5a2, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5a2, 4) | inferred |
| 147 | 0x7df014 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x5a2, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x5a2, 4) | inferred |
| 148 | 0x7df014 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x5a2, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x5a2, 4) | inferred |
| 149 | 0x7df014 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x5a2, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x5a2, 4) | inferred |
| 150 | 0x7df014 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x5a2, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x5a2, 4) | inferred |
| 151 | 0x7df014 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x5a2, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x5a2, 4) | inferred |
| 152 | 0x7df014 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x5a2, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x5a2, 4) | inferred |
| 153 | 0x7df014 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x5a2, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x5a2, 4) | inferred |
| 154 | 0x7df018 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x80, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 155 | 0x7df018 | *((register, 0x4058, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x24900, 1) | exact |
| 156 | 0x7df018 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x5a6, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x5a6, 4) | inferred |
| 157 | 0x7df018 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5a6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5a6, 4) | inferred |
| 158 | 0x7df018 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5a6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5a6, 4) | inferred |
| 159 | 0x7df018 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x5a6, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x5a6, 4) | inferred |
| 160 | 0x7df018 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x5a6, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x5a6, 4) | inferred |
| 161 | 0x7df018 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x5a6, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x5a6, 4) | inferred |
| 162 | 0x7df018 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x5a6, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x5a6, 4) | inferred |
| 163 | 0x7df018 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x5a6, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x5a6, 4) | inferred |
| 164 | 0x7df018 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x5a6, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x5a6, 4) | inferred |
| 165 | 0x7df018 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x5a6, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x5a6, 4) | inferred |
| 166 | 0x7df01c | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7df01c | if ((unique, 0x31400, 1)) goto (ram, 0x7df000, 1) |  | (ram, 0x7df000, 1), (unique, 0x31400, 1) | inferred |
| 168 | 0x7df01c | (unique, 0x1000063e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000063e, 8) | (register, 0x4058, 8) | inferred |
| 169 | 0x7df020 | (unique, 0x31500, 1) = int_equal((unique, 0x100001bf, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x100001bf, 2), (const, 0x0, 2) | inferred |
| 170 | 0x7df020 | if ((unique, 0x31500, 1)) goto (ram, 0x7df050, 1) |  | (ram, 0x7df050, 1), (unique, 0x31500, 1) | inferred |
| 171 | 0x7df024 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 172 | 0x7df024 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 173 | 0x7df024 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 174 | 0x7df024 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 175 | 0x7df024 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 176 | 0x7df024 | (ram, 0xdeb1f0, 8) = phi((ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | inferred |
| 177 | 0x7df024 | (ram, 0xdeb1f8, 8) = phi((ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8) | inferred |
| 178 | 0x7df024 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 179 | 0x7df024 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 180 | 0x7df024 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 181 | 0x7df024 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 182 | 0x7df034 | (unique, 0x100002f4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100002f4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 183 | 0x7df034 | (unique, 0x10000444, 8) = ptradd((unique, 0x100002f4, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000444, 8) | (unique, 0x100002f4, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 184 | 0x7df034 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x3e, 8)) | (unique, 0x23700, 8) | (unique, 0x10000444, 8), (const, 0x3e, 8) | inferred |
| 185 | 0x7df034 | (unique, 0x10000626, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000626, 8) | (unique, 0x23700, 8) | inferred |
| 186 | 0x7df038 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 187 | 0x7df038 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 188 | 0x7df038 | (register, 0x4050, 8) = phi((unique, 0x10000626, 8), (unique, 0x1000062e, 8)) | (register, 0x4050, 8) | (unique, 0x10000626, 8), (unique, 0x1000062e, 8) | inferred |
| 189 | 0x7df038 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 190 | 0x7df038 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 191 | 0x7df038 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 192 | 0x7df038 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 193 | 0x7df038 | (ram, 0xdeb1f0, 8) = phi((ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | inferred |
| 194 | 0x7df038 | (ram, 0xdeb1f8, 8) = phi((ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8) | inferred |
| 195 | 0x7df038 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 196 | 0x7df038 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 197 | 0x7df038 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 198 | 0x7df038 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 199 | 0x7df03c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 200 | 0x7df044 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 201 | 0x7df048 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x40, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 202 | 0x7df048 | *((register, 0x4050, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x24900, 1) | exact |
| 203 | 0x7df048 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xb5, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xb5, 4) | inferred |
| 204 | 0x7df048 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb5, 4) | inferred |
| 205 | 0x7df048 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xb5, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xb5, 4) | inferred |
| 206 | 0x7df048 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xb5, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xb5, 4) | inferred |
| 207 | 0x7df048 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0xb5, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0xb5, 4) | inferred |
| 208 | 0x7df048 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0xb5, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0xb5, 4) | inferred |
| 209 | 0x7df048 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xb5, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xb5, 4) | inferred |
| 210 | 0x7df048 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0xb5, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0xb5, 4) | inferred |
| 211 | 0x7df048 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xb5, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xb5, 4) | inferred |
| 212 | 0x7df048 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xb5, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xb5, 4) | inferred |
| 213 | 0x7df04c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000067e, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000067e, 8) | inferred |
| 214 | 0x7df04c | if ((unique, 0x2400, 1)) goto (ram, 0x7df038, 1) |  | (ram, 0x7df038, 1), (unique, 0x2400, 1) | inferred |
| 215 | 0x7df04c | (unique, 0x1000062e, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000062e, 8) | (register, 0x4050, 8) | inferred |
| 216 | 0x7df04c | (unique, 0x1000067e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000067e, 8) | (register, 0x4040, 8) | inferred |
| 217 | 0x7df050 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 218 | 0x7df050 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 219 | 0x7df050 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 220 | 0x7df050 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 221 | 0x7df050 | (ram, 0xdeb1f0, 8) = phi((ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | inferred |
| 222 | 0x7df050 | (ram, 0xdeb1f8, 8) = phi((ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8) | inferred |
| 223 | 0x7df050 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 224 | 0x7df050 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 225 | 0x7df050 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 226 | 0x7df050 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 227 | 0x7df064 | (register, 0x108, 1) = int_notequal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 228 | 0x7df070 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 229 | 0x7df078 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000061c, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000061c, 2), (const, 0x0, 2) | inferred |
| 230 | 0x7df078 | if ((unique, 0x31500, 1)) goto (ram, 0x7df54c, 1) |  | (ram, 0x7df54c, 1), (unique, 0x31500, 1) | inferred |
| 231 | 0x7df0a0 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x7df0ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 233 | 0x7df0ac | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 234 | 0x7df0ac | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 235 | 0x7df0ac | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 236 | 0x7df0ac | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 237 | 0x7df0ac | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 238 | 0x7df0ac | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 239 | 0x7df0ac | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 240 | 0x7df0ac | (ram, 0xdeb1f0, 8) = phi((ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | inferred |
| 241 | 0x7df0ac | (ram, 0xdeb1f8, 8) = phi((ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8) | inferred |
| 242 | 0x7df0ac | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 243 | 0x7df0ac | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 244 | 0x7df0ac | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 245 | 0x7df0ac | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 246 | 0x7df0b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x7df0b0 | (unique, 0x10000334, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000334, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 248 | 0x7df0b0 | (unique, 0x10000454, 8) = ptradd((unique, 0x10000334, 8), (register, 0x4068, 8), (const, 0x40, 8)) | (unique, 0x10000454, 8) | (unique, 0x10000334, 8), (register, 0x4068, 8), (const, 0x40, 8) | inferred |
| 249 | 0x7df0b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000454, 8), (const, 0x3e, 8) | inferred |
| 250 | 0x7df0b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001bc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001bc, 1), (const, 0x0, 1) | inferred |
| 251 | 0x7df0b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7df53c, 1) |  | (ram, 0x7df53c, 1), (unique, 0x30c00, 1) | inferred |
| 252 | 0x7df0b4 | (unique, 0x100001bb, 1) = int_right((unique, 0x10000686, 1), (const, 0x1, 4)) | (unique, 0x100001bb, 1) | (unique, 0x10000686, 1), (const, 0x1, 4) | inferred |
| 253 | 0x7df0b4 | (unique, 0x100001bc, 1) = int_and((unique, 0x100001bb, 1), (const, 0x1, 1)) | (unique, 0x100001bc, 1) | (unique, 0x100001bb, 1), (const, 0x1, 1) | inferred |
| 254 | 0x7df0b4 | (unique, 0x10000686, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000686, 1) | (unique, 0x4a100, 1) | inferred |
| 255 | 0x7df0bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 256 | 0x7df0bc | (unique, 0x10000274, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000274, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 257 | 0x7df0bc | (unique, 0x10000464, 8) = ptradd((unique, 0x10000274, 8), (register, 0x4068, 8), (const, 0x40, 8)) | (unique, 0x10000464, 8) | (unique, 0x10000274, 8), (register, 0x4068, 8), (const, 0x40, 8) | inferred |
| 258 | 0x7df0bc | (register, 0x40a8, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (unique, 0x10000464, 8), (const, 0x28, 8) | inferred |
| 259 | 0x7df0c0 | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 260 | 0x7df0c8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 261 | 0x7df0c8 | (unique, 0x100002b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100002b4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 262 | 0x7df0c8 | (unique, 0x10000474, 8) = ptradd((unique, 0x100002b4, 8), (register, 0x4068, 8), (const, 0x40, 8)) | (unique, 0x10000474, 8) | (unique, 0x100002b4, 8), (register, 0x4068, 8), (const, 0x40, 8) | inferred |
| 263 | 0x7df0c8 | (register, 0x4048, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x3a, 8)) | (register, 0x4048, 8) | (unique, 0x10000474, 8), (const, 0x3a, 8) | inferred |
| 264 | 0x7df0cc | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x2, 1) | inferred |
| 265 | 0x7df0d4 | if ((register, 0x108, 1)) goto (ram, 0x7df128, 1) |  | (ram, 0x7df128, 1), (register, 0x108, 1) | inferred |
| 266 | 0x7df0e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (ram, 0xdeb200, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (ram, 0xdeb200, 8) | inferred |
| 267 | 0x7df0e8 | if ((register, 0x108, 1)) goto (ram, 0x7df128, 1) |  | (ram, 0x7df128, 1), (register, 0x108, 1) | inferred |
| 268 | 0x7df0f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (ram, 0xdeb1f0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (ram, 0xdeb1f0, 8) | inferred |
| 269 | 0x7df0fc | if ((register, 0x108, 1)) goto (ram, 0x7df128, 1) |  | (ram, 0x7df128, 1), (register, 0x108, 1) | inferred |
| 270 | 0x7df10c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (ram, 0xdeb1f8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (ram, 0xdeb1f8, 8) | inferred |
| 271 | 0x7df110 | if ((register, 0x108, 1)) goto (ram, 0x7df128, 1) |  | (ram, 0x7df128, 1), (register, 0x108, 1) | inferred |
| 272 | 0x7df120 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (ram, 0xdeb1e8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (ram, 0xdeb1e8, 8) | inferred |
| 273 | 0x7df128 | (ram, 0x7dee7c, 8)((unique, 0x49f00, 1)) |  | (ram, 0x7dee7c, 8), (unique, 0x49f00, 1) | inferred |
| 274 | 0x7df128 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15c, 4) | inferred |
| 275 | 0x7df128 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15c, 4) | inferred |
| 276 | 0x7df128 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x15c, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x15c, 4) | inferred |
| 277 | 0x7df128 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15c, 4) | inferred |
| 278 | 0x7df128 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x15c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x15c, 4) | inferred |
| 279 | 0x7df128 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x15c, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x15c, 4) | inferred |
| 280 | 0x7df128 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x15c, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x15c, 4) | inferred |
| 281 | 0x7df128 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x15c, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x15c, 4) | inferred |
| 282 | 0x7df128 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x15c, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x15c, 4) | inferred |
| 283 | 0x7df128 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x15c, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x15c, 4) | inferred |
| 284 | 0x7df128 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x15c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x15c, 4) | inferred |
| 285 | 0x7df128 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x15c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x15c, 4) | inferred |
| 286 | 0x7df128 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1), (register, 0x4098, 1), (register, 0x4098, 1), (register, 0x108, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1), (register, 0x4098, 1)... | inferred |
| 287 | 0x7df12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 288 | 0x7df134 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000059c, 8) | exact |
| 289 | 0x7df134 | (unique, 0x1000059c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7df138 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 291 | 0x7df138 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x163, 4) | inferred |
| 292 | 0x7df138 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x163, 4) | inferred |
| 293 | 0x7df138 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x163, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x163, 4) | inferred |
| 294 | 0x7df138 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x163, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x163, 4) | inferred |
| 295 | 0x7df138 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x163, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x163, 4) | inferred |
| 296 | 0x7df138 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x163, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x163, 4) | inferred |
| 297 | 0x7df138 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x163, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x163, 4) | inferred |
| 298 | 0x7df138 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x163, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x163, 4) | inferred |
| 299 | 0x7df138 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x163, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x163, 4) | inferred |
| 300 | 0x7df138 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x163, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x163, 4) | inferred |
| 301 | 0x7df138 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x163, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x163, 4) | inferred |
| 302 | 0x7df138 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x163, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x163, 4) | inferred |
| 303 | 0x7df144 | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | inferred |
| 304 | 0x7df144 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x169, 4) | inferred |
| 305 | 0x7df144 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x169, 4) | inferred |
| 306 | 0x7df144 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x169, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x169, 4) | inferred |
| 307 | 0x7df144 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x169, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x169, 4) | inferred |
| 308 | 0x7df144 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x169, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x169, 4) | inferred |
| 309 | 0x7df144 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x169, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x169, 4) | inferred |
| 310 | 0x7df144 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x169, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x169, 4) | inferred |
| 311 | 0x7df144 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x169, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x169, 4) | inferred |
| 312 | 0x7df144 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x169, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x169, 4) | inferred |
| 313 | 0x7df144 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x169, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x169, 4) | inferred |
| 314 | 0x7df144 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x169, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x169, 4) | inferred |
| 315 | 0x7df144 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x169, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x169, 4) | inferred |
| 316 | 0x7df150 | (register, 0x4048, 8) = int_zext((ram, 0xdeb220, 2)) | (register, 0x4048, 8) | (ram, 0xdeb220, 2) | inferred |
| 317 | 0x7df15c | (unique, 0x2200, 1) = int_sless((register, 0x4068, 8), (unique, 0x10000687, 8)) | (unique, 0x2200, 1) | (register, 0x4068, 8), (unique, 0x10000687, 8) | inferred |
| 318 | 0x7df15c | if ((unique, 0x2200, 1)) goto (ram, 0x7df528, 1) |  | (ram, 0x7df528, 1), (unique, 0x2200, 1) | inferred |
| 319 | 0x7df15c | (unique, 0x10000687, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000687, 8) | (register, 0x4048, 8) | inferred |
| 320 | 0x7df16c | (unique, 0x3fe00, 1) = int_xor((register, 0x4098, 1), (register, 0x4000, 1)) | (unique, 0x3fe00, 1) | (register, 0x4098, 1), (register, 0x4000, 1) | inferred |
| 321 | 0x7df170 | (unique, 0x10000646, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000646, 8) | (register, 0x4068, 8) | inferred |
| 322 | 0x7df174 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 323 | 0x7df174 | (register, 0x4060, 8) = phi((unique, 0x10000646, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x10000646, 8), (unique, 0x23700, 8) | inferred |
| 324 | 0x7df174 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 325 | 0x7df174 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 326 | 0x7df174 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 327 | 0x7df174 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 328 | 0x7df174 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 329 | 0x7df174 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 330 | 0x7df174 | (ram, 0xdeb1f0, 8) = phi((ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | inferred |
| 331 | 0x7df174 | (ram, 0xdeb1f8, 8) = phi((ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8) | inferred |
| 332 | 0x7df174 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 333 | 0x7df174 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 334 | 0x7df174 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 335 | 0x7df174 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 336 | 0x7df178 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 337 | 0x7df17c | (unique, 0x100001ec, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100001ec, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 338 | 0x7df17c | (unique, 0x24100, 8) = ptradd((unique, 0x100001ec, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ec, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 339 | 0x7df180 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 340 | 0x7df180 | (unique, 0x100002a4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100002a4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 341 | 0x7df180 | (unique, 0x10000484, 8) = ptradd((unique, 0x100002a4, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x10000484, 8) | (unique, 0x100002a4, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 342 | 0x7df180 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000484, 8), (const, 0x3a, 8) | inferred |
| 343 | 0x7df184 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 344 | 0x7df188 | if ((register, 0x108, 1)) goto (ram, 0x7df518, 1) |  | (ram, 0x7df518, 1), (register, 0x108, 1) | inferred |
| 345 | 0x7df18c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 346 | 0x7df190 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x7df190 | (unique, 0x10000264, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000264, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 348 | 0x7df190 | (unique, 0x10000494, 8) = ptradd((unique, 0x10000264, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x10000494, 8) | (unique, 0x10000264, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 349 | 0x7df190 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000494, 8), (const, 0x28, 8) | inferred |
| 350 | 0x7df194 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 351 | 0x7df198 | if ((register, 0x108, 1)) goto (ram, 0x7df518, 1) |  | (ram, 0x7df518, 1), (register, 0x108, 1) | inferred |
| 352 | 0x7df1a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 1), (const, 0x0, 1) | inferred |
| 353 | 0x7df1a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7df4ec, 1) |  | (ram, 0x7df4ec, 1), (unique, 0x30c00, 1) | inferred |
| 354 | 0x7df1a4 | (unique, 0x30a00, 1) = int_and((unique, 0x3fe00, 1), (const, 0x1, 1)) | (unique, 0x30a00, 1) | (unique, 0x3fe00, 1), (const, 0x1, 1) | inferred |
| 355 | 0x7df1b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 356 | 0x7df1b8 | (unique, 0x10000204, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000204, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 357 | 0x7df1b8 | (unique, 0x100004a4, 8) = ptradd((unique, 0x10000204, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x100004a4, 8) | (unique, 0x10000204, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 358 | 0x7df1b8 | (register, 0x40d0, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0xc, 8)) | (register, 0x40d0, 8) | (unique, 0x100004a4, 8), (const, 0xc, 8) | inferred |
| 359 | 0x7df1c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 360 | 0x7df1c4 | (unique, 0x10000224, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000224, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 361 | 0x7df1c4 | (unique, 0x100004b4, 8) = ptradd((unique, 0x10000224, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x100004b4, 8) | (unique, 0x10000224, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 362 | 0x7df1c4 | (register, 0x4050, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x14, 8)) | (register, 0x4050, 8) | (unique, 0x100004b4, 8), (const, 0x14, 8) | inferred |
| 363 | 0x7df1d0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 364 | 0x7df1d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 365 | 0x7df1d8 | (unique, 0x10000214, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000214, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 366 | 0x7df1d8 | (unique, 0x100004c4, 8) = ptradd((unique, 0x10000214, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x100004c4, 8) | (unique, 0x10000214, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 367 | 0x7df1d8 | (register, 0x4058, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x10, 8)) | (register, 0x4058, 8) | (unique, 0x100004c4, 8), (const, 0x10, 8) | inferred |
| 368 | 0x7df1dc | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 369 | 0x7df1e0 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 370 | 0x7df1e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 371 | 0x7df1e8 | (unique, 0x10000234, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000234, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 372 | 0x7df1e8 | (unique, 0x100004d4, 8) = ptradd((unique, 0x10000234, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x100004d4, 8) | (unique, 0x10000234, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 373 | 0x7df1e8 | (register, 0x4060, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x18, 8)) | (register, 0x4060, 8) | (unique, 0x100004d4, 8), (const, 0x18, 8) | inferred |
| 374 | 0x7df1ec | (register, 0x5000, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 375 | 0x7df1f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 376 | 0x7df1f4 | (unique, 0x10000284, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000284, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 377 | 0x7df1f4 | (unique, 0x100004e4, 8) = ptradd((unique, 0x10000284, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x100004e4, 8) | (unique, 0x10000284, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 378 | 0x7df1f4 | (register, 0x40d0, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x30, 8)) | (register, 0x40d0, 8) | (unique, 0x100004e4, 8), (const, 0x30, 8) | inferred |
| 379 | 0x7df1f8 | (register, 0x5020, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 380 | 0x7df1fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 381 | 0x7df200 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 382 | 0x7df200 | if ((unique, 0x31600, 1)) goto (ram, 0x7df210, 1) |  | (ram, 0x7df210, 1), (unique, 0x31600, 1) | inferred |
| 383 | 0x7df204 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x7df204 | (unique, 0x100005a4, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100005a4, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 385 | 0x7df204 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a4, 8), (const, 0xc, 8) | inferred |
| 386 | 0x7df208 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 387 | 0x7df20c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 388 | 0x7df210 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 389 | 0x7df210 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x7df218 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 391 | 0x7df218 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100005ec, 8), (const, 0x0, 8) | inferred |
| 392 | 0x7df218 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100005f4, 8), (const, 0x0, 8) | inferred |
| 393 | 0x7df218 | (unique, 0x10000604, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000604, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7df218 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x10000604, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000604, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7df218 | (unique, 0x10000614, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x4, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000060c, 8), (const, 0x4, 8) | inferred |
| 396 | 0x7df218 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 397 | 0x7df218 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100005fc, 8) | exact |
| 398 | 0x7df218 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000614, 8) | exact |
| 399 | 0x7df21c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 400 | 0x7df21c | (unique, 0x100001f4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100001f4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 401 | 0x7df21c | (unique, 0x100004f4, 8) = ptradd((unique, 0x100001f4, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100001f4, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 402 | 0x7df21c | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 403 | 0x7df21c | (unique, 0x100005bc, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (unique, 0x100004fc, 8), (const, 0x0, 8) | inferred |
| 404 | 0x7df21c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bc, 8), (const, 0x8, 8) | inferred |
| 405 | 0x7df234 | (register, 0x5100, 4) = float_add((register, 0x5160, 4), (register, 0x4048, 4)) | (register, 0x5100, 4) | (register, 0x5160, 4), (register, 0x4048, 4) | inferred |
| 406 | 0x7df238 | (register, 0x5120, 4) = float_sub((register, 0x404c, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x404c, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x7df23c | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x404c, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x404c, 4) | inferred |
| 408 | 0x7df240 | (register, 0x5020, 4) = float_div((register, 0x5100, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x42480000, 4) | inferred |
| 409 | 0x7df244 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 410 | 0x7df248 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 411 | 0x7df24c | (register, 0x5020, 4) = float_div((register, 0x5140, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0x42480000, 4) | inferred |
| 412 | 0x7df250 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 413 | 0x7df254 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 414 | 0x7df25c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 415 | 0x7df25c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 416 | 0x7df25c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 417 | 0x7df25c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 418 | 0x7df264 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 419 | 0x7df264 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 420 | 0x7df264 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 421 | 0x7df264 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 422 | 0x7df268 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x42480000, 4) | inferred |
| 423 | 0x7df274 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 424 | 0x7df278 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 425 | 0x7df27c | if ((register, 0x108, 1)) goto (ram, 0x7df288, 1) |  | (ram, 0x7df288, 1), (register, 0x108, 1) | inferred |
| 426 | 0x7df27c | (unique, 0x10000676, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000676, 8) | (register, 0x4048, 8) | inferred |
| 427 | 0x7df280 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 428 | 0x7df284 | branch((ram, 0x7df290, 1)) |  | (ram, 0x7df290, 1) | inferred |
| 429 | 0x7df288 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 430 | 0x7df288 | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x10000676, 8), (const, 0x581, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000676, 8), (const, 0x581, 4) | inferred |
| 431 | 0x7df288 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x581, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x581, 4) | inferred |
| 432 | 0x7df288 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x581, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x581, 4) | inferred |
| 433 | 0x7df288 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x581, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x581, 4) | inferred |
| 434 | 0x7df288 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x581, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x581, 4) | inferred |
| 435 | 0x7df288 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x581, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x581, 4) | inferred |
| 436 | 0x7df288 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x581, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x581, 4) | inferred |
| 437 | 0x7df288 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x581, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x581, 4) | inferred |
| 438 | 0x7df288 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x581, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x581, 4) | inferred |
| 439 | 0x7df288 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x581, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x581, 4) | inferred |
| 440 | 0x7df288 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x581, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x581, 4) | inferred |
| 441 | 0x7df288 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x581, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x581, 4) | inferred |
| 442 | 0x7df28c | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 443 | 0x7df290 | (stack, 0xffffffffffffff50, 8) = phi((unique, 0x10000676, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000676, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 444 | 0x7df290 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 445 | 0x7df290 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 446 | 0x7df290 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 447 | 0x7df290 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 448 | 0x7df290 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 449 | 0x7df290 | (ram, 0xdeb1f0, 8) = phi((ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (ram, 0xdeb1f0, 8) | inferred |
| 450 | 0x7df290 | (ram, 0xdeb1f8, 8) = phi((ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (ram, 0xdeb1f8, 8) | inferred |
| 451 | 0x7df290 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 452 | 0x7df290 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 453 | 0x7df290 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 454 | 0x7df290 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 455 | 0x7df298 | (register, 0x4048, 4) = trunc((register, 0x51e0, 4)) | (register, 0x4048, 4) | (register, 0x51e0, 4) | inferred |
| 456 | 0x7df29c | (unique, 0x30c00, 1) = bool_or((unique, 0x100001e0, 1), (register, 0x4000, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001e0, 1), (register, 0x4000, 1) | inferred |
| 457 | 0x7df29c | if ((unique, 0x30c00, 1)) goto (ram, 0x7df2b8, 1) |  | (ram, 0x7df2b8, 1), (unique, 0x30c00, 1) | inferred |
| 458 | 0x7df29c | (unique, 0x100001e0, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001e0, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 459 | 0x7df2a0 | (register, 0x40a0, 1) = copy((const, 0xff, 1)) | (register, 0x40a0, 1) | (const, 0xff, 1) | inferred |
| 460 | 0x7df2a4 | (register, 0x40b8, 2) = copy((const, 0xff, 2)) | (register, 0x40b8, 2) | (const, 0xff, 2) | inferred |
| 461 | 0x7df2a8 | (register, 0x4040, 4) = copy((const, 0xff, 4)) | (register, 0x4040, 4) | (const, 0xff, 4) | inferred |
| 462 | 0x7df2ac | (register, 0x40a8, 1) = copy((const, 0xff, 1)) | (register, 0x40a8, 1) | (const, 0xff, 1) | inferred |
| 463 | 0x7df2b0 | (register, 0x40b0, 1) = copy((const, 0xff, 1)) | (register, 0x40b0, 1) | (const, 0xff, 1) | inferred |
| 464 | 0x7df2b4 | branch((ram, 0x7df2d0, 1)) |  | (ram, 0x7df2d0, 1) | inferred |
| 465 | 0x7df2bc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 466 | 0x7df2bc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 467 | 0x7df2bc | (unique, 0x10000294, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000294, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 468 | 0x7df2bc | (unique, 0x1000050c, 8) = ptradd((unique, 0x10000294, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x1000050c, 8) | (unique, 0x10000294, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 469 | 0x7df2bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000050c, 8), (const, 0x38, 8) | inferred |
| 470 | 0x7df2c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 471 | 0x7df2c0 | (unique, 0x100002c4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100002c4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 472 | 0x7df2c0 | (unique, 0x1000051c, 8) = ptradd((unique, 0x100002c4, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x1000051c, 8) | (unique, 0x100002c4, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 473 | 0x7df2c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000051c, 8), (const, 0x3b, 8) | inferred |
| 474 | 0x7df2c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 475 | 0x7df2c4 | (unique, 0x100002d4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100002d4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 476 | 0x7df2c4 | (unique, 0x1000052c, 8) = ptradd((unique, 0x100002d4, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x1000052c, 8) | (unique, 0x100002d4, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 477 | 0x7df2c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000052c, 8), (const, 0x3c, 8) | inferred |
| 478 | 0x7df2c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 479 | 0x7df2c8 | (unique, 0x100002e4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100002e4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 480 | 0x7df2c8 | (unique, 0x1000053c, 8) = ptradd((unique, 0x100002e4, 8), (register, 0x4060, 8), (const, 0x40, 8)) | (unique, 0x1000053c, 8) | (unique, 0x100002e4, 8), (register, 0x4060, 8), (const, 0x40, 8) | inferred |
| 481 | 0x7df2c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000053c, 8), (const, 0x3d, 8) | inferred |
| 482 | 0x7df2d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 483 | 0x7df2d0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 484 | 0x7df2d0 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (unique, 0x4a100, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (unique, 0x4a100, 1) | inferred |
| 485 | 0x7df2d0 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (unique, 0x4a100, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (unique, 0x4a100, 1) | inferred |
| 486 | 0x7df2d0 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (unique, 0x4a100, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (unique, 0x4a100, 1) | inferred |
| 487 | 0x7df2d0 | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (unique, 0x4bb00, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (unique, 0x4bb00, 2) | inferred |
| 488 | 0x7df2d4 | (unique, 0x8100, 4) = int_sright((unique, 0x1000068f, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000068f, 4), (const, 0x1f, 4) | inferred |
| 489 | 0x7df2d4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 490 | 0x7df2d4 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 491 | 0x7df2d4 | (unique, 0x1000068f, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000068f, 4) | (register, 0x4048, 4) | inferred |
| 492 | 0x7df2dc | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 493 | 0x7df2dc | if ((unique, 0x31600, 1)) goto (ram, 0x7df318, 1) |  | (ram, 0x7df318, 1), (unique, 0x31600, 1) | inferred |
| 494 | 0x7df2ec | (register, 0x108, 1) = int_equal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 495 | 0x7df2f0 | if ((register, 0x108, 1)) goto (ram, 0x7df318, 1) |  | (ram, 0x7df318, 1), (register, 0x108, 1) | inferred |
| 496 | 0x7df2f4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 497 | 0x7df2f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x9, 8) | inferred |
| 498 | 0x7df2f8 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 499 | 0x7df2fc | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (register, 0x4048, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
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

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x7def10\n0x7defc8"]
    BB1["Block 1\n0x7defcc\n0x7defd0"]
    BB2["Block 2\n0x7defdc\n0x7defe4"]
    BB3["Block 3\n0x7defe8\n0x7deffc"]
    BB4["Block 4\n0x7df000\n0x7df01c"]
    BB5["Block 5\n0x7df020\n0x7df020"]
    BB6["Block 6\n0x7defd4\n0x7defd8"]
    BB7["Block 7\n0x7df024\n0x7df034"]
    BB8["Block 8\n0x7df038\n0x7df04c"]
    BB9["Block 9\n0x7df050\n0x7df078"]
    BB10["Block 10\n0x7df07c\n0x7df0a8"]
    BB11["Block 11\n0x7df0ac\n0x7df0b4"]
    BB12["Block 12\n0x7df0b8\n0x7df0d4"]
    BB13["Block 13\n0x7df0d8\n0x7df0e8"]
    BB14["Block 14\n0x7df0ec\n0x7df0fc"]
    BB15["Block 15\n0x7df100\n0x7df110"]
    BB16["Block 16\n0x7df114\n0x7df124"]
    BB17["Block 17\n0x7df128\n0x7df15c"]
    BB18["Block 18\n0x7df160\n0x7df170"]
    BB19["Block 19\n0x7df174\n0x7df188"]
    BB20["Block 20\n0x7df18c\n0x7df198"]
    BB21["Block 21\n0x7df19c\n0x7df1a4"]
    BB22["Block 22\n0x7df1a8\n0x7df200"]
    BB23["Block 23\n0x7df204\n0x7df20c"]
    BB24["Block 24\n0x7df210\n0x7df25c"]
    BB25["Block 25\n0x7df25c\n0x7df25c"]
    BB26["Block 26\n0x7df25c\n0x7df264"]
    BB27["Block 27\n0x7df264\n0x7df264"]
    BB28["Block 28\n0x7df264\n0x7df27c"]
    BB29["Block 29\n0x7df288\n0x7df28c"]
    BB30["Block 30\n0x7df280\n0x7df284"]
    BB31["Block 31\n0x7df290\n0x7df29c"]
    BB32["Block 32\n0x7df2b8\n0x7df2cc"]
    BB33["Block 33\n0x7df2a0\n0x7df2b4"]
    BB34["Block 34\n0x7df2d0\n0x7df2dc"]
    BB35["Block 35\n0x7df2e0\n0x7df2f0"]
    BB36["Block 36\n0x7df2f4\n0x7df314"]
    BB37["Block 37\n0x7df318\n0x7df324"]
    BB38["Block 38\n0x7df328\n0x7df35c"]
    BB39["Block 39\n0x7df360\n0x7df368"]
    BB40["Block 40\n0x7df36c\n0x7df378"]
    BB41["Block 41\n0x7df378\n0x7df378"]
    BB42["Block 42\n0x7df378\n0x7df380"]
    BB43["Block 43\n0x7df384\n0x7df398"]
    BB44["Block 44\n0x7df398\n0x7df398"]
    BB45["Block 45\n0x7df398\n0x7df3a4"]
    BB46["Block 46\n0x7df410\n0x7df448"]
    BB47["Block 47\n0x7df48c\n0x7df4c4"]
    BB48["Block 48\n0x7df44c\n0x7df488"]
    BB49["Block 49\n0x7df3a8\n0x7df40c"]
    BB50["Block 50\n0x7df4c8\n0x7df4d0"]
    BB51["Block 51\n0x7df4d4\n0x7df4e8"]
    BB52["Block 52\n0x7df4ec\n0x7df514"]
    BB53["Block 53\n0x7df518\n0x7df524"]
    BB54["Block 54\n0x7df528\n0x7df538"]
    BB55["Block 55\n0x7df53c\n0x7df548"]
    BB56["Block 56\n0x7df54c\n0x7df58c"]
    BB57["Block 57\n0x7df590\n0x7df598"]
    BB58["Block 58\n0x7df59c\n0x7df5c8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB56
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB55
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB54
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB53
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB53
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB52
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB52
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB51
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB50
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB43
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB39
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB19
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB11
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7def10 | 0x7defc8 | 0 | 2 |
| 1 | 0x7defcc | 0x7defd0 | 1 | 2 |
| 2 | 0x7defdc | 0x7defe4 | 1 | 2 |
| 3 | 0x7defe8 | 0x7deffc | 1 | 1 |
| 4 | 0x7df000 | 0x7df01c | 2 | 2 |
| 5 | 0x7df020 | 0x7df020 | 1 | 2 |
| 6 | 0x7defd4 | 0x7defd8 | 1 | 1 |
| 7 | 0x7df024 | 0x7df034 | 3 | 1 |
| 8 | 0x7df038 | 0x7df04c | 2 | 2 |
| 9 | 0x7df050 | 0x7df078 | 3 | 2 |
| 10 | 0x7df07c | 0x7df0a8 | 1 | 1 |
| 11 | 0x7df0ac | 0x7df0b4 | 2 | 2 |
| 12 | 0x7df0b8 | 0x7df0d4 | 1 | 2 |
| 13 | 0x7df0d8 | 0x7df0e8 | 1 | 2 |
| 14 | 0x7df0ec | 0x7df0fc | 1 | 2 |
| 15 | 0x7df100 | 0x7df110 | 1 | 2 |
| 16 | 0x7df114 | 0x7df124 | 1 | 1 |
| 17 | 0x7df128 | 0x7df15c | 5 | 2 |
| 18 | 0x7df160 | 0x7df170 | 1 | 1 |
| 19 | 0x7df174 | 0x7df188 | 2 | 2 |
| 20 | 0x7df18c | 0x7df198 | 1 | 2 |
| 21 | 0x7df19c | 0x7df1a4 | 1 | 2 |
| 22 | 0x7df1a8 | 0x7df200 | 1 | 2 |
| 23 | 0x7df204 | 0x7df20c | 1 | 1 |
| 24 | 0x7df210 | 0x7df25c | 2 | 2 |
| 25 | 0x7df25c | 0x7df25c | 1 | 1 |
| 26 | 0x7df25c | 0x7df264 | 2 | 2 |
| 27 | 0x7df264 | 0x7df264 | 1 | 1 |
| 28 | 0x7df264 | 0x7df27c | 2 | 2 |
| 29 | 0x7df288 | 0x7df28c | 1 | 1 |
| 30 | 0x7df280 | 0x7df284 | 1 | 1 |
| 31 | 0x7df290 | 0x7df29c | 2 | 2 |
| 32 | 0x7df2b8 | 0x7df2cc | 1 | 1 |
| 33 | 0x7df2a0 | 0x7df2b4 | 1 | 1 |
| 34 | 0x7df2d0 | 0x7df2dc | 2 | 2 |
| 35 | 0x7df2e0 | 0x7df2f0 | 1 | 2 |
| 36 | 0x7df2f4 | 0x7df314 | 1 | 1 |
| 37 | 0x7df318 | 0x7df324 | 3 | 2 |
| 38 | 0x7df328 | 0x7df35c | 1 | 1 |
| 39 | 0x7df360 | 0x7df368 | 2 | 2 |
| 40 | 0x7df36c | 0x7df378 | 1 | 2 |
| 41 | 0x7df378 | 0x7df378 | 1 | 1 |
| 42 | 0x7df378 | 0x7df380 | 2 | 1 |
| 43 | 0x7df384 | 0x7df398 | 2 | 2 |
| 44 | 0x7df398 | 0x7df398 | 1 | 1 |
| 45 | 0x7df398 | 0x7df3a4 | 2 | 2 |
| 46 | 0x7df410 | 0x7df448 | 1 | 2 |
| 47 | 0x7df48c | 0x7df4c4 | 1 | 1 |
| 48 | 0x7df44c | 0x7df488 | 1 | 1 |
| 49 | 0x7df3a8 | 0x7df40c | 1 | 1 |
| 50 | 0x7df4c8 | 0x7df4d0 | 3 | 2 |
| 51 | 0x7df4d4 | 0x7df4e8 | 2 | 2 |
| 52 | 0x7df4ec | 0x7df514 | 3 | 1 |
| 53 | 0x7df518 | 0x7df524 | 3 | 2 |
| 54 | 0x7df528 | 0x7df538 | 2 | 1 |
| 55 | 0x7df53c | 0x7df548 | 2 | 2 |
| 56 | 0x7df54c | 0x7df58c | 2 | 2 |
| 57 | 0x7df590 | 0x7df598 | 1 | 1 |
| 58 | 0x7df59c | 0x7df5c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x7def10\n0x7defcb"]
    BB1["Block 1\n0x7defcc\n0x7defd3"]
    BB2["Block 2\n0x7defd4\n0x7defdb"]
    BB3["Block 3\n0x7defdc\n0x7defe7"]
    BB4["Block 4\n0x7defe8\n0x7defff"]
    BB5["Block 5\n0x7df000\n0x7df01f"]
    BB6["Block 6\n0x7df020\n0x7df023"]
    BB7["Block 7\n0x7df024\n0x7df037"]
    BB8["Block 8\n0x7df038\n0x7df04f"]
    BB9["Block 9\n0x7df050\n0x7df07b"]
    BB10["Block 10\n0x7df07c\n0x7df0ab"]
    BB11["Block 11\n0x7df0ac\n0x7df0b7"]
    BB12["Block 12\n0x7df0b8\n0x7df0d7"]
    BB13["Block 13\n0x7df0d8\n0x7df0eb"]
    BB14["Block 14\n0x7df0ec\n0x7df0ff"]
    BB15["Block 15\n0x7df100\n0x7df113"]
    BB16["Block 16\n0x7df114\n0x7df127"]
    BB17["Block 17\n0x7df128\n0x7df15f"]
    BB18["Block 18\n0x7df160\n0x7df173"]
    BB19["Block 19\n0x7df174\n0x7df18b"]
    BB20["Block 20\n0x7df18c\n0x7df19b"]
    BB21["Block 21\n0x7df19c\n0x7df1a7"]
    BB22["Block 22\n0x7df1a8\n0x7df203"]
    BB23["Block 23\n0x7df204\n0x7df20f"]
    BB24["Block 24\n0x7df210\n0x7df27f"]
    BB25["Block 25\n0x7df280\n0x7df287"]
    BB26["Block 26\n0x7df288\n0x7df28f"]
    BB27["Block 27\n0x7df290\n0x7df29f"]
    BB28["Block 28\n0x7df2a0\n0x7df2b7"]
    BB29["Block 29\n0x7df2b8\n0x7df2cf"]
    BB30["Block 30\n0x7df2d0\n0x7df2df"]
    BB31["Block 31\n0x7df2e0\n0x7df2f3"]
    BB32["Block 32\n0x7df2f4\n0x7df317"]
    BB33["Block 33\n0x7df318\n0x7df327"]
    BB34["Block 34\n0x7df328\n0x7df35f"]
    BB35["Block 35\n0x7df360\n0x7df36b"]
    BB36["Block 36\n0x7df36c\n0x7df383"]
    BB37["Block 37\n0x7df384\n0x7df3a7"]
    BB38["Block 38\n0x7df3a8\n0x7df40f"]
    BB39["Block 39\n0x7df410\n0x7df44b"]
    BB40["Block 40\n0x7df44c\n0x7df48b"]
    BB41["Block 41\n0x7df48c\n0x7df4c7"]
    BB42["Block 42\n0x7df4c8\n0x7df4d3"]
    BB43["Block 43\n0x7df4d4\n0x7df4eb"]
    BB44["Block 44\n0x7df4ec\n0x7df517"]
    BB45["Block 45\n0x7df518\n0x7df527"]
    BB46["Block 46\n0x7df528\n0x7df53b"]
    BB47["Block 47\n0x7df53c\n0x7df54b"]
    BB48["Block 48\n0x7df54c\n0x7df58f"]
    BB49["Block 49\n0x7df590\n0x7df59b"]
    BB50["Block 50\n0x7df59c\n0x7df5cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB48
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB47
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB46
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB45
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB45
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB44
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB43
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB42
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB37
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB35
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB19
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB11
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7def10 | 0x7defcb | 47 |
| 1 | 0x7defcc | 0x7defd3 | 2 |
| 2 | 0x7defd4 | 0x7defdb | 2 |
| 3 | 0x7defdc | 0x7defe7 | 3 |
| 4 | 0x7defe8 | 0x7defff | 6 |
| 5 | 0x7df000 | 0x7df01f | 8 |
| 6 | 0x7df020 | 0x7df023 | 1 |
| 7 | 0x7df024 | 0x7df037 | 5 |
| 8 | 0x7df038 | 0x7df04f | 6 |
| 9 | 0x7df050 | 0x7df07b | 11 |
| 10 | 0x7df07c | 0x7df0ab | 12 |
| 11 | 0x7df0ac | 0x7df0b7 | 3 |
| 12 | 0x7df0b8 | 0x7df0d7 | 8 |
| 13 | 0x7df0d8 | 0x7df0eb | 5 |
| 14 | 0x7df0ec | 0x7df0ff | 5 |
| 15 | 0x7df100 | 0x7df113 | 5 |
| 16 | 0x7df114 | 0x7df127 | 5 |
| 17 | 0x7df128 | 0x7df15f | 14 |
| 18 | 0x7df160 | 0x7df173 | 5 |
| 19 | 0x7df174 | 0x7df18b | 6 |
| 20 | 0x7df18c | 0x7df19b | 4 |
| 21 | 0x7df19c | 0x7df1a7 | 3 |
| 22 | 0x7df1a8 | 0x7df203 | 23 |
| 23 | 0x7df204 | 0x7df20f | 3 |
| 24 | 0x7df210 | 0x7df27f | 28 |
| 25 | 0x7df280 | 0x7df287 | 2 |
| 26 | 0x7df288 | 0x7df28f | 2 |
| 27 | 0x7df290 | 0x7df29f | 4 |
| 28 | 0x7df2a0 | 0x7df2b7 | 6 |
| 29 | 0x7df2b8 | 0x7df2cf | 6 |
| 30 | 0x7df2d0 | 0x7df2df | 4 |
| 31 | 0x7df2e0 | 0x7df2f3 | 5 |
| 32 | 0x7df2f4 | 0x7df317 | 9 |
| 33 | 0x7df318 | 0x7df327 | 4 |
| 34 | 0x7df328 | 0x7df35f | 14 |
| 35 | 0x7df360 | 0x7df36b | 3 |
| 36 | 0x7df36c | 0x7df383 | 6 |
| 37 | 0x7df384 | 0x7df3a7 | 9 |
| 38 | 0x7df3a8 | 0x7df40f | 26 |
| 39 | 0x7df410 | 0x7df44b | 15 |
| 40 | 0x7df44c | 0x7df48b | 16 |
| 41 | 0x7df48c | 0x7df4c7 | 15 |
| 42 | 0x7df4c8 | 0x7df4d3 | 3 |
| 43 | 0x7df4d4 | 0x7df4eb | 6 |
| 44 | 0x7df4ec | 0x7df517 | 11 |
| 45 | 0x7df518 | 0x7df527 | 4 |
| 46 | 0x7df528 | 0x7df53b | 5 |
| 47 | 0x7df53c | 0x7df54b | 4 |
| 48 | 0x7df54c | 0x7df58f | 17 |
| 49 | 0x7df590 | 0x7df59b | 3 |
| 50 | 0x7df59c | 0x7df5cb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 1 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 12 | 17 |
| 17 | 18 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 39 | 40 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 45 | 49 |
| 45 | 50 |
| 56 | 57 |
| 56 | 58 |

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
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x7dee7c, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x7df5e8, 8) |
| call_arg | callee: (ram, 0x7df9bc, 8) |
| call_arg | callee: (ram, 0x7df7c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7dfbbc, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderStoredShadows["RenderStoredShadows"]
    RenderStoredShadows_caller["RenderStoredShadows"]
    RenderStoredShadows_caller --> RenderStoredShadows
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    SetRenderModeForShadowType_callee["SetRenderModeForShadowType"]
    RenderStoredShadows -->|"call"| SetRenderModeForShadowType_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    ClearScanCodes_callee["ClearScanCodes"]
    RenderStoredShadows -->|"call"| ClearScanCodes_callee
    CastRealTimeShadowSectorList_callee["CastRealTimeShadowSectorList"]
    RenderStoredShadows -->|"call"| CastRealTimeShadowSectorList_callee
    CastShadowSectorList_callee["CastShadowSectorList"]
    RenderStoredShadows -->|"call"| CastShadowSectorList_callee
    CastPlayerShadowSectorList_callee["CastPlayerShadowSectorList"]
    RenderStoredShadows -->|"call"| CastPlayerShadowSectorList_callee
    RenderStuffInBuffer_callee["RenderStuffInBuffer"]
    RenderStoredShadows -->|"call"| RenderStuffInBuffer_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderStoredShadows -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderStoredShadows` | `CShadows` | `0x3227c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7def64` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7def70` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7def7c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7def88` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7def94` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7defa0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7defac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7defb8` | No | Yes | RwRenderStateSet |
| `SetRenderModeForShadowType` | `CShadows` | `0x7dee7c` | `0x7df128` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7df138` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7df144` | No | Yes | RwRenderStateSet |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x7df288` | No | Yes | ClearScanCodes |
| `CastRealTimeShadowSectorList` | `CShadows` | `0x7df5e8` | `0x7df408` | No | No |  |
| `CastShadowSectorList` | `CShadows` | `0x7df9bc` | `0x7df484` | No | No |  |
| `CastPlayerShadowSectorList` | `CShadows` | `0x7df7c0` | `0x7df4c4` | No | No |  |
| `RenderStuffInBuffer` | `RenderBuffer` | `0x7dfbbc` | `0x7df528` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7df554` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7df560` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7df56c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7df578` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7df584` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942490` | — | — | DATA | No | Yes |
| `0x3227cc` | CShadows::RenderStoredShadows | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886a40` | — | — | INDIRECTION | No | Yes |
| `0x90baf8` | — | — | DATA | No | Yes |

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

