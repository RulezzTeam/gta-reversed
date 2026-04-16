# Function: `RenderBottomFromHeight`

> **Qualified Name:** `CClouds::RenderBottomFromHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c3e80` |
| **Signature** | `void RenderBottomFromHeight(CClouds * this)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 434 |
| **Body Range** | `0x7c3e80` .. `0x7c4547` |

## Function Metadata

**Comment:**

clouds.cpp:1067
DWARF DIE: 11fa335
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c3e80
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void RenderBottomFromHeight(CClouds * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: InitSpriteBuffer @ 0x326f80 | CSprite
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: RenderBufferedOneXLUSprite @ 0x329e20 | CSprite
 * CALLEE: FlushSpriteBuffer @ 0x320ba0 | CSprite
 * TYPE: bool | bool
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CSprite * | CSprite
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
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
 * TYPE: CClouds * | CClouds
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clouds.cpp:1067
   DWARF DIE: 11fa335
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CClouds::RenderBottomFromHeight(CClouds *this)

{
  int iVar1;
  CSimpleTransform *pCVar2;
  uint uVar3;
  uint uVar4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar5;
  RwImVertexIndex RVar6;
  int iVar7;
  uint16 uVar8;
  uint16 uVar9;
  uint16 uVar10;
  bool bVar11;
  void *pvVar12;
  CSprite *extraout_x0;
  CSprite *extraout_x0_00;
  RwUInt32 numVerts;
  int iVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  float local_c8;
  float local_c4;
  RwV3d RStack_c0;
  RwV3d local_b0;
  CSprite *this_00;
  
  uVar10 = CTimeCycle::m_CurrentColours.m_nFluffyCloudsBottomBlue;
  uVar9 = CTimeCycle::m_CurrentColours.m_nFluffyCloudsBottomGreen;
                    /* Unresolved local var: float LayerTopHeight@[???]
                       Unresolved local var: float LayerLowerHeight@[???]
                       Unresolved local var: float HeightLift@[???]
                       Unresolved local var: Int32 CloudsG@[???]
                       Unresolved local var: Int32 CloudsB@[???]
                       Unresolved local var: Int32 Alpha@[???]
                       Unresolved local var: Int32 CloudsR_Highlight@[???]
                       Unresolved local var: Int32 CloudsG_Highlight@[???]
                       Unresolved local var: Int32 CloudsB_Highlight@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float OurWindShift@[???]
                       Unresolved local var: float HeightDiff@[???]
                       Unresolved local var: Int32 Alpha2@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float VecToX@[???]
                       Unresolved local var: float VecToY@[???]
                       Unresolved local var: float CloudSize@[???]
                       Unresolved local var: CVector Offset1@[???]
                       Unresolved local var: CVector Offset2@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: Int32 CloudsR@[???] */
  uVar8 = CTimeCycle::m_CurrentColours.m_nFluffyCloudsBottomRed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar18 = (pCVar2->m_translate).super_RwV3d.z;
  if (-90.0 <= fVar18) {
                    /* Begin: inline uint16 GetFluffyCloudsBottomRed(void) */
                    /* Begin: inline float GetTimeStep(void) */
    RenderBottomFromHeight::WindShift =
         RenderBottomFromHeight::WindShift + CWeather::Wind * CTimer::ms_fTimeStep * 0.25;
    fVar19 = (fVar18 + -190.0 + -10.0) * 0.3;
    uVar17 = (uint)CTimeCycle::m_CurrentColours.m_nFluffyCloudsBottomRed;
    uVar3 = (uint)CTimeCycle::m_CurrentColours.m_nFluffyCloudsBottomGreen * 3 >> 2;
    uVar4 = (uint)CTimeCycle::m_CurrentColours.m_nFluffyCloudsBottomBlue * 3 >> 2;
    fVar20 = fVar19 + 160.0;
    fVar18 = fVar19 + 190.0;
    if (fVar19 <= 0.0) {
      fVar20 = 160.0;
      fVar18 = 190.0;
    }
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCloudTex[1]->raster);
    fVar19 = RenderBottomFromHeight::WindShift;
    iVar15 = (int)CTimeCycle::m_CurrentColours.m_fCloudAlpha;
    iVar16 = iVar15 * 2;
    iVar7 = iVar16 / 3;
    if (4 < iVar16 + 2U) {
      fVar21 = (float)NEON_fminnm((float)uVar8 * 2.0 + 20.0,0x437f0000);
      fVar24 = (float)NEON_fminnm((float)uVar9 * 1.5,0x437f0000);
      fVar22 = (float)NEON_fminnm((float)uVar10 * 1.5,0x437f0000);
      lVar14 = 0;
      iVar16 = 0;
      numVerts = 0;
      TempBufferIndicesStored = 0;
      TempBufferVerticesStored = 0;
      do {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar2 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        fVar25 = (pCVar2->m_translate).super_RwV3d.x;
        fVar27 = (pCVar2->m_translate).super_RwV3d.y;
        local_b0.z = fVar20 + *(float *)((long)RandomArray + lVar14 + 8) * (fVar18 - fVar20);
        fVar23 = fVar19 + fVar19 * *(float *)((long)RandomArray + lVar14 + 0x18) * 0.5;
        fVar26 = (fVar23 + (float)*(undefined8 *)((long)RandomArray + lVar14) * 512.0) - fVar25;
        fVar23 = (fVar23 + (float)((ulong)*(undefined8 *)((long)RandomArray + lVar14) >> 0x20) *
                           512.0) - fVar27;
        fVar28 = local_b0.z - (pCVar2->m_translate).super_RwV3d.z;
        uVar29 = NEON_scvtf(CONCAT44((int)fVar23,(int)fVar26) & 0xfffffe00fffffe00 | 0x10000000100,4
                           );
        iVar13 = iVar7;
        if (0.0 < fVar28) {
          iVar13 = (int)((float)iVar7 + (float)iVar7 * (fVar28 / -250.0));
        }
        local_b0.x = fVar25 + (fVar26 - (float)uVar29);
        local_b0.y = fVar27 + (fVar23 - (float)((ulong)uVar29 >> 0x20));
        if (0 < iVar13) {
          fVar25 = fVar25 - local_b0.x;
          fVar23 = (float)((uint)fVar25 ^ ((uint)fVar25 ^ (uint)-fVar25) & -(uint)(fVar25 < 0.0)) *
                   0.00390625;
          if ((fVar23 <= 0.75) ||
             (iVar13 = (int)((float)iVar13 + (float)iVar13 * (fVar23 + -0.75) * -4.0), 0 < iVar13))
          {
            RVar6 = (RwImVertexIndex)numVerts;
            TempBufferRenderIndexList[iVar16] = RVar6 + 2;
            TempBufferRenderIndexList[(long)iVar16 + 3] = RVar6 + 2;
            fVar23 = *(float *)((long)RandomArray + lVar14 + 0xc);
            fVar25 = *(float *)((long)RandomArray + lVar14 + 0x10);
            TempBufferRenderIndexList[(long)iVar16 + 4] = RVar6 + 3;
            TempBufferRenderIndexList[(long)iVar16 + 2] = RVar6;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
            TempBufferRenderIndexList[(long)iVar16 + 1] = RVar6 + 1;
            TempBufferRenderIndexList[(long)iVar16 + 5] = RVar6 + 1;
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
            TempVertexBuffer.m_3d[(int)numVerts].position.z = local_b0.z;
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
            TempVertexBuffer.m_3d[(long)(int)numVerts + 1].position.z = local_b0.z;
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
            TempVertexBuffer.m_3d[(long)(int)numVerts + 2].position.z = local_b0.z;
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
            TempVertexBuffer.m_3d[(long)(int)numVerts + 3].position.z = local_b0.z;
            fVar23 = fVar23 * 100.0 + 60.0;
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
            aVar5 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                    (uVar17 * 3 >> 2 & 0xff | (uVar3 & 0xff) << 8 | (uVar4 & 0xff) << 0x10 |
                    iVar13 << 0x18);
            TempVertexBuffer.m_3d[(int)numVerts].color.super_RwRGBA_Base.field_0 =
                 (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                 ((int)fVar21 & 0xffU | ((int)fVar24 & 0xffU) << 8 | ((int)fVar22 & 0xffU) << 0x10 |
                 iVar13 << 0x18);
            iVar13 = TempBufferVerticesStored + 2;
            iVar1 = TempBufferVerticesStored + 3;
            fVar25 = fVar25 * 100.0 + 60.0;
            fVar26 = local_b0.x - fVar23;
            fVar23 = fVar23 + local_b0.x;
            TempVertexBuffer.m_3d[(long)(int)numVerts + 1].color.super_RwRGBA_Base.field_0 = aVar5;
                    /* Begin: lexical_block_11
                       Unresolved local var: RwRGBA tempRGBA@[???] */
            TempVertexBuffer.m_3d[(long)(int)numVerts + 2].color.super_RwRGBA_Base.field_0 = aVar5;
                    /* Begin: lexical_block_12
                       Unresolved local var: RwRGBA tempRGBA@[???] */
            TempVertexBuffer.m_3d[(long)(int)numVerts + 3].color.super_RwRGBA_Base.field_0 = aVar5;
            iVar16 = TempBufferIndicesStored + 6;
            TempBufferVerticesStored = TempBufferVerticesStored + 4;
            TempVertexBuffer.m_3d[(int)numVerts].texCoords.u = 0.0;
            TempVertexBuffer.m_3d[(int)numVerts].texCoords.v = 0.0;
            TempVertexBuffer.m_3d[(long)(int)numVerts + 1].texCoords.u = 0.0;
            TempVertexBuffer.m_3d[(long)(int)numVerts + 1].texCoords.v = 1.0;
            TempBufferIndicesStored = iVar16;
            TempVertexBuffer.m_3d[(long)(int)numVerts + 2].position.x = fVar26;
            TempVertexBuffer.m_3d[(long)(int)numVerts + 2].position.y = local_b0.y - fVar25;
            TempVertexBuffer.m_3d[(long)(int)numVerts + 3].position.x = fVar23;
            TempVertexBuffer.m_3d[(long)(int)numVerts + 3].position.y = (local_b0.y + 0.0) - fVar25;
            TempVertexBuffer.m_3d[(int)numVerts].position.x = fVar26 + 0.0;
            TempVertexBuffer.m_3d[(int)numVerts].position.y = fVar25 + local_b0.y;
            TempVertexBuffer.m_3d[(long)(int)numVerts + 1].position.x = fVar23 + 0.0;
            TempVertexBuffer.m_3d[(long)(int)numVerts + 1].position.y = fVar25 + local_b0.y + 0.0;
            TempVertexBuffer.m_3d[iVar13].texCoords.u = 1.0;
            TempVertexBuffer.m_3d[iVar13].texCoords.v = 0.0;
            TempVertexBuffer.m_3d[iVar1].texCoords.u = 1.0;
            TempVertexBuffer.m_3d[iVar1].texCoords.v = 1.0;
            numVerts = TempBufferVerticesStored;
          }
        }
        lVar14 = lVar14 + 4;
      } while (lVar14 != 0x40);
      if ((iVar16 != 0) &&
         (pvVar12 = RwIm3DTransform(TempVertexBuffer.m_3d,numVerts,(RwMatrix *)0x0,0x19),
         pvVar12 != (void *)0x0)) {
        RwIm3DRenderIndexedPrimitive
                  (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
        RwIm3DEnd();
      }
      TempBufferIndicesStored = 0;
      TempBufferVerticesStored = 0;
    }
    CSprite::InitSpriteBuffer();
    this_00 = extraout_x0;
    if (1 < iVar15) {
      lVar14 = 0;
      do {
                    /* Begin: lexical_block_13
                       Unresolved local var: Int32 C@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar2 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        fVar19 = (pCVar2->m_translate).super_RwV3d.x;
        local_b0.y = (pCVar2->m_translate).super_RwV3d.y;
        fVar21 = (*(float *)((long)RenderBottomFromHeight::FluffyCloudsX + lVar14) +
                 RenderBottomFromHeight::WindShift * 0.5) - fVar19;
        fVar22 = (RenderBottomFromHeight::WindShift * 0.5 +
                 *(float *)((long)RenderBottomFromHeight::FluffyCloudsY + lVar14)) - local_b0.y;
        local_b0.z = fVar20 + *(float *)((long)RandomArray + lVar14) * (fVar18 - fVar20);
        local_b0.x = fVar19 + (fVar21 - (float)(int)((int)fVar21 & 0xffffff00U | 0x80));
        local_b0.y = local_b0.y + (fVar22 - (float)(int)((int)fVar22 & 0xffffff00U | 0x80));
        iVar16 = (int)((float)iVar7 +
                      (float)iVar7 *
                      (ABS((pCVar2->m_translate).super_RwV3d.z - local_b0.z) / -250.0));
        if (0 < iVar16) {
          fVar19 = ABS(fVar19 - local_b0.x);
          fVar21 = ABS((pCVar2->m_translate).super_RwV3d.y - local_b0.y);
          if (fVar19 <= fVar21) {
            fVar19 = fVar21;
          }
          fVar19 = (float)NEON_fminnm(fVar19 * 0.0078125,0x3f800000);
          if (0.75 < fVar19) {
            iVar16 = (int)((float)iVar16 + (float)iVar16 * (fVar19 + -0.75) * -4.0);
          }
          if (0.05 < fVar19) {
                    /* Begin: lexical_block_13_1 - Disjoint
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: CVector ScreenCoors@[???] */
            if (fVar19 < 0.1) {
              iVar16 = (int)((fVar19 + -0.05) * 20.0 * (float)iVar16);
            }
            bVar11 = CSprite::CalcScreenCoors(&local_b0,&RStack_c0,&local_c4,&local_c8,false,true);
            this_00 = (CSprite *)(ulong)bVar11;
            if (bVar11) {
                    /* Begin: lexical_block_13_1_0 - Disjoint
                       Unresolved local var: float RecipZ@[???] */
              fVar19 = *(float *)((long)RandomArray + lVar14 + 4) * 12.0 + 12.0;
              CSprite::RenderBufferedOneXLUSprite
                        (RStack_c0.x,RStack_c0.y,RStack_c0.z,fVar19 * local_c4,fVar19 * local_c8,
                         (UInt8)(uVar17 * 3 >> 2),(UInt8)uVar3,(UInt8)uVar4,0x100,1.0 / RStack_c0.z,
                         (UInt8)iVar16);
              this_00 = extraout_x0_00;
            }
          }
        }
        lVar14 = lVar14 + 4;
      } while (lVar14 != 0x78);
    }
    CSprite::FlushSpriteBuffer(this_00);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c3e80` | **COPY** | `(unique, 0x10000c55, 2)` | `(ram, 0xcd762a, 2)` | Direct copy/assignment of a value |
| 1 | `0x7c3e80` | **COPY** | `(unique, 0x10000c57, 2)` | `(ram, 0xcd762c, 2)` | Direct copy/assignment of a value |
| 2 | `0x7c3e80` | **COPY** | `(unique, 0x10000c59, 2)` | `(ram, 0xcd762e, 2)` | Direct copy/assignment of a value |
| 3 | `0x7c3ec4` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c3ec4` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c3ec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000425, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c3ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7c3ecc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7c3ed0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7c3ed0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c7f, 8), (unique, 0x10000c87, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7c3ed0` | **COPY** | `(unique, 0x10000c7f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x7c3ed0` | **COPY** | `(unique, 0x10000c87, 8)` | `(unique, 0x10000cd3, 8)` | Direct copy/assignment of a value |
| 12 | `0x7c3ed0` | **CAST** | `(unique, 0x10000cd3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x7c3ed4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x7c3ed4` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7c3ed4` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x1000074d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c3ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c3ed8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc2b40000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 18 | `0x7c3edc` | **CBRANCH** | `` | `(ram, 0x7c4518, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7c3f14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xe21728, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 20 | `0x7c3f1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 21 | `0x7c3f1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xdc69d8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x7c3f30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc33e0000, 4)` | Floating-point addition |
| 23 | `0x7c3f3c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x43200000, 4)` | Direct copy/assignment of a value |
| 24 | `0x7c3f40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 25 | `0x7c3f44` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x433e0000, 4)` | Direct copy/assignment of a value |
| 26 | `0x7c3f4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 27 | `0x7c3f50` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(ram, 0xcd762c, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x7c3f50` | **INT_MULT** | `(unique, 0x1000017e, 4)` | `(register, 0x40d8, 4), (const, 0x3, 4)` | Integer multiplication |
| 29 | `0x7c3f54` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(ram, 0xcd762e, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x7c3f54` | **INT_MULT** | `(unique, 0x10000182, 4)` | `(register, 0x40d0, 4), (const, 0x3, 4)` | Integer multiplication |
| 31 | `0x7c3f58` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x43200000, 4)` | Floating-point addition |
| 32 | `0x7c3f60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x433e0000, 4)` | Floating-point addition |
| 33 | `0x7c3f6c` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(ram, 0xcd762a, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x7c3f6c` | **INT_MULT** | `(unique, 0x10000186, 4)` | `(register, 0x40e0, 4), (const, 0x3, 4)` | Integer multiplication |
| 35 | `0x7c3f70` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000017e, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x7c3f74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000182, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x7c3f78` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 38 | `0x7c3f78` | **CBRANCH** | `` | `(ram, 0x7c3f7c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7c3f78` | **COPY** | `(unique, 0x10000caf, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 40 | `0x7c3f78` | **COPY** | `(unique, 0x10000cc7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 41 | `0x7c3f7c` | **COPY** | `(unique, 0x10000cb3, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 42 | `0x7c3f7c` | **COPY** | `(unique, 0x10000ccb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 43 | `0x7c3f80` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000caf, 4), (unique, 0x10000cb3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7c3f80` | **MULTIEQUAL** | `(unique, 0x100001ca, 4)` | `(unique, 0x10000cc7, 4), (unique, 0x10000ccb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7c3f84` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 46 | `0x7c3f84` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(register, 0x5040, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c3f84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7c3f84` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7c3f84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7c3f84` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7c3f84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7c3f84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7c3f84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7c3f84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c3f84` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7c3f84` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c3f84` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c3f84` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c3f84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c3f84` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c3f84` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c3f84` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7c3f84` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7c3f90` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 65 | `0x7c3f90` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c3f90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7c3f90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c3f90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7c3f90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7c3f90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7c3f90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7c3f90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7c3f90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7c3f90` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c3f90` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c3f90` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c3f90` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c3f90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c3f90` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c3f90` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c3f90` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c3f90` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c3f9c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 84 | `0x7c3f9c` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c3f9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c3f9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7c3f9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7c3f9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c3f9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c3f9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c3f9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c3f9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c3f9c` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c3f9c` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7c3f9c` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7c3f9c` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c3f9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7c3f9c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7c3f9c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c3f9c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c3f9c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c3fa8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 103 | `0x7c3fa8` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c3fa8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c3fa8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c3fa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7c3fa8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c3fa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7c3fa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7c3fa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7c3fa8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c3fa8` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c3fa8` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7c3fa8` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7c3fa8` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7c3fa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7c3fa8` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c3fa8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c3fa8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c3fa8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c3fb4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 122 | `0x7c3fb4` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c3fb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c3fb4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c3fb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c3fb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c3fb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c3fb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c3fb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c3fb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c3fb4` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c3fb4` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c3fb4` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c3fb4` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c3fb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c3fb4` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7c3fb4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c3fb4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c3fb4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7c3fc0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 141 | `0x7c3fc0` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7c3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7c3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7c3fc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c3fc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c3fc0` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c3fc0` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c3fc0` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c3fc0` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c3fc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c3fc0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c3fc0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c3fc0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c3fc0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c3fd4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000445, 8)` | Load value from memory address |
| 160 | `0x7c3fd4` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7c3fd8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 162 | `0x7c3fd8` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c3fd8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c3fd8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c3fd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c3fd8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c3fd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c3fd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c3fd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c3fd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7c3fd8` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c3fd8` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c3fd8` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c3fd8` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c3fd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c3fd8` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c3fd8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7c3fd8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c3fd8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7c3fd8` | **COPY** | `(unique, 0x10000c5b, 4)` | `(ram, 0xdc69d8, 4)` | Direct copy/assignment of a value |
| 181 | `0x7c3fe8` | **TRUNC** | `(register, 0x40b0, 4)` | `(ram, 0xcd7660, 4)` | P-code operation |
| 182 | `0x7c3fec` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Integer multiplication |
| 183 | `0x7c3ff4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 184 | `0x7c4000` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 185 | `0x7c4004` | **INT_SDIV** | `(unique, 0x100001c2, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Signed integer division |
| 186 | `0x7c4008` | **CBRANCH** | `` | `(ram, 0x7c42f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7c400c` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x100001db, 4)` | P-code operation |
| 188 | `0x7c400c` | **INT_ZEXT** | `(unique, 0x100001db, 4)` | `(unique, 0x10000c55, 2)` | Zero-extend integer to a larger bit-width |
| 189 | `0x7c401c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 190 | `0x7c401c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(unique, 0x176400, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 191 | `0x7c4024` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(unique, 0x100001d3, 4)` | P-code operation |
| 192 | `0x7c4024` | **INT_ZEXT** | `(unique, 0x100001d3, 4)` | `(unique, 0x10000c57, 2)` | Zero-extend integer to a larger bit-width |
| 193 | `0x7c402c` | **INT2FLOAT** | `(register, 0x52a0, 4)` | `(unique, 0x100001d7, 4)` | P-code operation |
| 194 | `0x7c402c` | **INT_ZEXT** | `(unique, 0x100001d7, 4)` | `(unique, 0x10000c59, 2)` | Zero-extend integer to a larger bit-width |
| 195 | `0x7c4050` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 196 | `0x7c4054` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 197 | `0x7c4058` | **CALLOTHER** | `(unique, 0x10000cdb, 4)` | `(const, 0xa9, 4), (register, 0x5240, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 198 | `0x7c4058` | **CAST** | `(register, 0x52a0, 4)` | `(unique, 0x10000cdb, 4)` | Type cast without changing bit representation |
| 199 | `0x7c4070` | **CALLOTHER** | `(unique, 0x10000cdf, 4)` | `(const, 0xa9, 4), (register, 0x5260, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 200 | `0x7c4070` | **CAST** | `(register, 0x52e0, 4)` | `(unique, 0x10000cdf, 4)` | Type cast without changing bit representation |
| 201 | `0x7c4074` | **CALLOTHER** | `(unique, 0x10000ce3, 4)` | `(const, 0xa9, 4), (register, 0x5280, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 202 | `0x7c4074` | **CAST** | `(register, 0x52c0, 4)` | `(unique, 0x10000ce3, 4)` | Type cast without changing bit representation |
| 203 | `0x7c407c` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x52a0, 4)` | P-code operation |
| 204 | `0x7c408c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000186, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x7c408c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 206 | `0x7c4090` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x52e0, 4)` | P-code operation |
| 207 | `0x7c4094` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 208 | `0x7c409c` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x52c0, 4)` | P-code operation |
| 209 | `0x7c40a0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x100000ff, 4)` | Bitwise OR |
| 210 | `0x7c40a0` | **INT_LEFT** | `(unique, 0x100000ff, 4)` | `(unique, 0x1000019a, 4), (const, 0x8, 4)` | Left bit shift |
| 211 | `0x7c40a0` | **INT_AND** | `(unique, 0x1000019a, 4)` | `(register, 0x4010, 4), (const, 0xff, 4)` | Bitwise AND |
| 212 | `0x7c40a4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100001a2, 4), (const, 0x8, 4)` | Left bit shift |
| 213 | `0x7c40a4` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x81f00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 214 | `0x7c40a4` | **INT_AND** | `(unique, 0x100001a2, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 215 | `0x7c40a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x7c40ac` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 217 | `0x7c40b0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x7c40b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100001ca, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 219 | `0x7c40b8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100001c2, 4)` | P-code operation |
| 220 | `0x7c40e8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100001aa, 4), (const, 0x10, 4)` | Left bit shift |
| 221 | `0x7c40e8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28400, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 222 | `0x7c40e8` | **INT_AND** | `(unique, 0x100001aa, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 223 | `0x7c40ec` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28400, 4), (unique, 0x10000113, 4)` | Bitwise OR |
| 224 | `0x7c40ec` | **INT_LEFT** | `(unique, 0x10000113, 4)` | `(unique, 0x100001b2, 4), (const, 0x10, 4)` | Left bit shift |
| 225 | `0x7c40ec` | **INT_AND** | `(unique, 0x100001b2, 4)` | `(register, 0x4018, 4), (const, 0xff, 4)` | Bitwise AND |
| 226 | `0x7c40f4` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x7c40f8` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x7c40fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7c40fc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7c40fc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7c40fc` | **MULTIEQUAL** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7c40fc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7c40fc` | **MULTIEQUAL** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (ram, 0xcd762a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7c40fc` | **MULTIEQUAL** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (ram, 0xcd762c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7c40fc` | **MULTIEQUAL** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (ram, 0xcd762e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7c40fc` | **MULTIEQUAL** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (ram, 0xcd7660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7c40fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7c40fc` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7c40fc` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7c40fc` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7c40fc` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7c4100` | **INT_ADD** | `(unique, 0x10000cef, 8)` | `(unique, 0x10000ce7, 8), (register, 0x4040, 8)` | Integer addition |
| 243 | `0x7c4100` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0x86320c, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7c4100` | **CAST** | `(unique, 0x10000ce7, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 245 | `0x7c4100` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000cef, 8)` | Type cast without changing bit representation |
| 246 | `0x7c4104` | **INT_ADD** | `(unique, 0x10000cff, 8)` | `(unique, 0x10000cf7, 8), (unique, 0x1000044d, 8)` | Integer addition |
| 247 | `0x7c4104` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x7c4104` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(const, 0x0, 8), (const, 0x86320c, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7c4104` | **INT_ADD** | `(unique, 0x1000044d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 250 | `0x7c4104` | **CAST** | `(unique, 0x10000cf7, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 251 | `0x7c4104` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cff, 8)` | Type cast without changing bit representation |
| 252 | `0x7c4108` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7c4108` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7c4108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000455, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7c410c` | **INT_ADD** | `(unique, 0x10000d0f, 8)` | `(unique, 0x10000d07, 8), (unique, 0x10000465, 8)` | Integer addition |
| 256 | `0x7c410c` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x7c410c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0x86320c, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7c410c` | **INT_ADD** | `(unique, 0x10000465, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 259 | `0x7c410c` | **CAST** | `(unique, 0x10000d07, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 260 | `0x7c410c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d0f, 8)` | Type cast without changing bit representation |
| 261 | `0x7c4110` | **LOAD** | `(register, 0x5320, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 262 | `0x7c4114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7c4118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 264 | `0x7c411c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7c411c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c6f, 8), (unique, 0x10000c77, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7c411c` | **COPY** | `(unique, 0x10000c6f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 267 | `0x7c411c` | **COPY** | `(unique, 0x10000c77, 8)` | `(unique, 0x10000d17, 8)` | Direct copy/assignment of a value |
| 268 | `0x7c411c` | **CAST** | `(unique, 0x10000d17, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 269 | `0x7c4120` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a95, 8)` | Load value from memory address |
| 270 | `0x7c4120` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 271 | `0x7c4120` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7c4120` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7c4120` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x10000765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7c4120` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7c4120` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x100009ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7c4120` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7c4124` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 278 | `0x7c4124` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 279 | `0x7c4128` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 280 | `0x7c4130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000c5b, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 281 | `0x7c4130` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(unique, 0x10000c5b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 282 | `0x7c4134` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x7c4134` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7c4134` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7c4134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7c4140` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5320, 4), (const, 0x44000000, 4)` | Floating-point multiplication |
| 287 | `0x7c4140` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5324, 4), (const, 0x44000000, 4)` | Floating-point multiplication |
| 288 | `0x7c4140` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x52c0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 289 | `0x7c4140` | **FLOAT_ADD** | `(register, 0x5384, 4)` | `(register, 0x52c0, 4), (register, 0x4804, 4)` | Floating-point addition |
| 290 | `0x7c4140` | **SUBPIECE** | `(register, 0x5320, 4)` | `(register, 0x5320, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x7c4140` | **SUBPIECE** | `(register, 0x5324, 4)` | `(unique, 0x10000b05, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x7c4140` | **INT_RIGHT** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000d1f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x7c4140` | **CAST** | `(unique, 0x10000d1f, 8)` | `(register, 0x5320, 8)` | Type cast without changing bit representation |
| 294 | `0x7c4148` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5380, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 295 | `0x7c4148` | **FLOAT_SUB** | `(register, 0x5324, 4)` | `(register, 0x5384, 4), (register, 0x5340, 4)` | Floating-point subtraction |
| 296 | `0x7c414c` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x52e0, 4), (register, 0x5360, 4)` | Floating-point subtraction |
| 297 | `0x7c4150` | **TRUNC** | `(register, 0x5360, 4)` | `(register, 0x5320, 4)` | P-code operation |
| 298 | `0x7c4150` | **TRUNC** | `(register, 0x5364, 4)` | `(register, 0x5324, 4)` | P-code operation |
| 299 | `0x7c4150` | **PIECE** | `(register, 0x5360, 8)` | `(register, 0x5364, 4), (register, 0x5360, 4)` | Concatenate two values into a larger one |
| 300 | `0x7c4154` | **INT_AND** | `(register, 0x5360, 8)` | `(register, 0x5360, 8), (const, 0xfffffe00fffffe00, 8)` | Bitwise AND |
| 301 | `0x7c4158` | **INT_OR** | `(register, 0x5360, 8)` | `(register, 0x5360, 8), (const, 0x10000000100, 8)` | Bitwise OR |
| 302 | `0x7c415c` | **CALLOTHER** | `(register, 0x5360, 8)` | `(const, 0xc8, 4), (register, 0x5360, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 303 | `0x7c4164` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5360, 4)` | Floating-point subtraction |
| 304 | `0x7c4164` | **FLOAT_SUB** | `(register, 0x5324, 4)` | `(register, 0x5324, 4), (register, 0x5364, 4)` | Floating-point subtraction |
| 305 | `0x7c4164` | **SUBPIECE** | `(register, 0x5360, 4)` | `(register, 0x5360, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x7c4164` | **SUBPIECE** | `(register, 0x5364, 4)` | `(unique, 0x10000b0d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x7c4164` | **INT_RIGHT** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000d27, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 308 | `0x7c4164` | **CAST** | `(unique, 0x10000d27, 8)` | `(register, 0x5360, 8)` | Type cast without changing bit representation |
| 309 | `0x7c416c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5340, 4)` | Floating-point less-than |
| 310 | `0x7c416c` | **CBRANCH** | `` | `(ram, 0x7c417c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 311 | `0x7c416c` | **COPY** | `(unique, 0x10000cc3, 4)` | `(unique, 0x100001c2, 4)` | Direct copy/assignment of a value |
| 312 | `0x7c4170` | **FLOAT_DIV** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (const, 0xc37a0000, 4)` | Floating-point division |
| 313 | `0x7c4174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 314 | `0x7c4174` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 315 | `0x7c4178` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5340, 4)` | P-code operation |
| 316 | `0x7c417c` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(unique, 0x10000cc3, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7c4180` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5300, 4), (register, 0x5320, 4)` | Floating-point addition |
| 318 | `0x7c4180` | **FLOAT_ADD** | `(register, 0x52c4, 4)` | `(register, 0x5340, 4), (register, 0x5324, 4)` | Floating-point addition |
| 319 | `0x7c4180` | **PIECE** | `(register, 0x52c0, 8)` | `(register, 0x52c4, 4), (register, 0x52c0, 4)` | Concatenate two values into a larger one |
| 320 | `0x7c4184` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x10000141, 4)` | Signed integer less-than (<) |
| 321 | `0x7c4184` | **CBRANCH** | `` | `(ram, 0x7c42ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 322 | `0x7c4184` | **COPY** | `(unique, 0x10000cb7, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 323 | `0x7c4190` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 324 | `0x7c4194` | **FLOAT_LESS** | `(unique, 0x164200, 1)` | `(register, 0x5300, 4), (const, 0x0, 4)` | Floating-point less-than |
| 325 | `0x7c4194` | **INT_ZEXT** | `(unique, 0x164300, 4)` | `(unique, 0x164200, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x7c4194` | **INT_2COMP** | `(register, 0x5320, 4)` | `(unique, 0x164300, 4)` | Two's complement negation (unary minus) |
| 327 | `0x7c4198` | **FLOAT_NEG** | `(register, 0x5340, 4)` | `(register, 0x5300, 4)` | Floating-point negation (unary minus) |
| 328 | `0x7c419c` | **INT_AND** | `(unique, 0xb8100, 4)` | `(unique, 0xb8000, 4), (register, 0x5320, 4)` | Bitwise AND |
| 329 | `0x7c419c` | **INT_XOR** | `(register, 0x5320, 4)` | `(unique, 0x10000d37, 4), (unique, 0xb8100, 4)` | Bitwise exclusive OR |
| 330 | `0x7c419c` | **INT_XOR** | `(unique, 0xb8000, 4)` | `(unique, 0x10000d2f, 4), (unique, 0x10000d33, 4)` | Bitwise exclusive OR |
| 331 | `0x7c419c` | **CAST** | `(unique, 0x10000d2f, 4)` | `(register, 0x5300, 4)` | Type cast without changing bit representation |
| 332 | `0x7c419c` | **CAST** | `(unique, 0x10000d33, 4)` | `(register, 0x5340, 4)` | Type cast without changing bit representation |
| 333 | `0x7c419c` | **CAST** | `(unique, 0x10000d37, 4)` | `(register, 0x5300, 4)` | Type cast without changing bit representation |
| 334 | `0x7c41a8` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(unique, 0x10000d3b, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 335 | `0x7c41a8` | **CAST** | `(unique, 0x10000d3b, 4)` | `(register, 0x5320, 4)` | Type cast without changing bit representation |
| 336 | `0x7c41b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5300, 4), (const, 0x3f400000, 4)` | Floating-point less-than-or-equal |
| 337 | `0x7c41b0` | **CBRANCH** | `` | `(ram, 0x7c41d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7c41b4` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (const, 0xbf400000, 4)` | Floating-point addition |
| 339 | `0x7c41b8` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 340 | `0x7c41bc` | **INT2FLOAT** | `(register, 0x5320, 4)` | `(unique, 0x10000141, 4)` | P-code operation |
| 341 | `0x7c41c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 342 | `0x7c41c0` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 343 | `0x7c41c4` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5300, 4)` | P-code operation |
| 344 | `0x7c41cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 345 | `0x7c41cc` | **CBRANCH** | `` | `(ram, 0x7c42ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 346 | `0x7c41cc` | **COPY** | `(unique, 0x10000cbb, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 347 | `0x7c41d0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000141, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7c41d4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001b6, 2), (const, 0x2, 2)` | Integer addition |
| 349 | `0x7c41d8` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7c41d8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100003c5, 8), (unique, 0x10000b15, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x7c41d8` | **INT_SEXT** | `(unique, 0x10000b15, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 352 | `0x7c41d8` | **INT_SEXT** | `(unique, 0x10000b1d, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 353 | `0x7c41d8` | **INT_SEXT** | `(unique, 0x10000b25, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 354 | `0x7c41d8` | **INT_SEXT** | `(unique, 0x10000b2d, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 355 | `0x7c41d8` | **INT_SEXT** | `(unique, 0x10000b35, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 356 | `0x7c41d8` | **INT_SEXT** | `(unique, 0x10000b3d, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 357 | `0x7c41dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 358 | `0x7c41dc` | **SUBPIECE** | `(unique, 0x100001b6, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 359 | `0x7c41dc` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7c41dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7c41dc` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7c41dc` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7c41dc` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7c41dc` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7c41dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7c41dc` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7c41dc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7c41dc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7c41dc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7c41e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 371 | `0x7c41e0` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7c41e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7c41e0` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c41e0` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c41e0` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7c41e0` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7c41e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7c41e0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7c41e0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7c41e0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c41e0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7c41e0` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7c41e0` | **INT_ADD** | `(unique, 0x100005c5, 8)` | `(unique, 0x10000b1d, 8), (const, 0x3, 8)` | Integer addition |
| 384 | `0x7c41e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f5, 8), (unique, 0x100005c5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x7c41e4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001b6, 2), (const, 0x3, 2)` | Integer addition |
| 386 | `0x7c41e8` | **INT_ADD** | `(unique, 0x10000d47, 8)` | `(unique, 0x10000d3f, 8), (unique, 0x10000495, 8)` | Integer addition |
| 387 | `0x7c41e8` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 388 | `0x7c41e8` | **INT_ADD** | `(unique, 0x10000d57, 8)` | `(unique, 0x10000d4f, 8), (unique, 0x1000049d, 8)` | Integer addition |
| 389 | `0x7c41e8` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 390 | `0x7c41e8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(const, 0x0, 8), (const, 0x86320c, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7c41e8` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0x86320c, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7c41e8` | **INT_ADD** | `(unique, 0x10000495, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 393 | `0x7c41e8` | **INT_ADD** | `(unique, 0x1000049d, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 394 | `0x7c41e8` | **CAST** | `(unique, 0x10000d3f, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 395 | `0x7c41e8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000d47, 8)` | Type cast without changing bit representation |
| 396 | `0x7c41e8` | **CAST** | `(unique, 0x10000d4f, 8)` | `(unique, 0x1000023d, 8)` | Type cast without changing bit representation |
| 397 | `0x7c41e8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d57, 8)` | Type cast without changing bit representation |
| 398 | `0x7c41ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 399 | `0x7c41ec` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c41ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c41ec` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c41ec` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c41ec` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c41ec` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c41ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c41ec` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c41ec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c41ec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c41ec` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c41ec` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7c41ec` | **INT_ADD** | `(unique, 0x100005d5, 8)` | `(unique, 0x10000b25, 8), (const, 0x4, 8)` | Integer addition |
| 412 | `0x7c41ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000405, 8), (unique, 0x100005d5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x7c41f0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001b6, 2), (const, 0x1, 2)` | Integer addition |
| 414 | `0x7c41f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100001b6, 2)` | Store value to memory address |
| 415 | `0x7c41f4` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c41f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c41f4` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c41f4` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7c41f4` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c41f4` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7c41f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7c41f4` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7c41f4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7c41f4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7c41f4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7c41f4` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7c41f4` | **INT_ADD** | `(unique, 0x100005e5, 8)` | `(unique, 0x10000b2d, 8), (const, 0x2, 8)` | Integer addition |
| 428 | `0x7c41f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e5, 8), (unique, 0x100005e5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x7c41fc` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7c41fc` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7c41fc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100004b5, 8), (unique, 0x10000b45, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000d5f, 4)` | Sign-extend integer to a larger bit-width |
| 433 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b4d, 8)` | `(unique, 0x10000d63, 4)` | Sign-extend integer to a larger bit-width |
| 434 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000d67, 4)` | Sign-extend integer to a larger bit-width |
| 435 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b5d, 8)` | `(unique, 0x10000d6b, 4)` | Sign-extend integer to a larger bit-width |
| 436 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b65, 8)` | `(unique, 0x10000d6f, 4)` | Sign-extend integer to a larger bit-width |
| 437 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b6d, 8)` | `(unique, 0x10000d77, 4)` | Sign-extend integer to a larger bit-width |
| 438 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b75, 8)` | `(unique, 0x10000d7f, 4)` | Sign-extend integer to a larger bit-width |
| 439 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000d83, 4)` | Sign-extend integer to a larger bit-width |
| 440 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b85, 8)` | `(unique, 0x10000d87, 4)` | Sign-extend integer to a larger bit-width |
| 441 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b8d, 8)` | `(unique, 0x10000d8b, 4)` | Sign-extend integer to a larger bit-width |
| 442 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b95, 8)` | `(unique, 0x10000d8f, 4)` | Sign-extend integer to a larger bit-width |
| 443 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000b9d, 8)` | `(unique, 0x10000d93, 4)` | Sign-extend integer to a larger bit-width |
| 444 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000ba5, 8)` | `(unique, 0x10000d97, 4)` | Sign-extend integer to a larger bit-width |
| 445 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000bad, 8)` | `(unique, 0x10000d9b, 4)` | Sign-extend integer to a larger bit-width |
| 446 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000bb5, 8)` | `(unique, 0x10000d9f, 4)` | Sign-extend integer to a larger bit-width |
| 447 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000da3, 4)` | Sign-extend integer to a larger bit-width |
| 448 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000da7, 4)` | Sign-extend integer to a larger bit-width |
| 449 | `0x7c41fc` | **INT_SEXT** | `(unique, 0x10000bcd, 8)` | `(unique, 0x10000dab, 4)` | Sign-extend integer to a larger bit-width |
| 450 | `0x7c41fc` | **CAST** | `(unique, 0x10000d5f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 451 | `0x7c41fc` | **CAST** | `(unique, 0x10000d63, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 452 | `0x7c41fc` | **CAST** | `(unique, 0x10000d67, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 453 | `0x7c41fc` | **CAST** | `(unique, 0x10000d6b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 454 | `0x7c41fc` | **CAST** | `(unique, 0x10000d6f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 455 | `0x7c41fc` | **CAST** | `(unique, 0x10000d77, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 456 | `0x7c41fc` | **CAST** | `(unique, 0x10000d7f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 457 | `0x7c41fc` | **CAST** | `(unique, 0x10000d83, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 458 | `0x7c41fc` | **CAST** | `(unique, 0x10000d87, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 459 | `0x7c41fc` | **CAST** | `(unique, 0x10000d8b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 460 | `0x7c41fc` | **CAST** | `(unique, 0x10000d8f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 461 | `0x7c41fc` | **CAST** | `(unique, 0x10000d93, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 462 | `0x7c41fc` | **CAST** | `(unique, 0x10000d97, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 463 | `0x7c41fc` | **CAST** | `(unique, 0x10000d9b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 464 | `0x7c41fc` | **CAST** | `(unique, 0x10000d9f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 465 | `0x7c41fc` | **CAST** | `(unique, 0x10000da3, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 466 | `0x7c41fc` | **CAST** | `(unique, 0x10000da7, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 467 | `0x7c41fc` | **CAST** | `(unique, 0x10000dab, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 468 | `0x7c4200` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x18, 4)` | Left bit shift |
| 469 | `0x7c4208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 470 | `0x7c4208` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7c4208` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7c4208` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7c4208` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7c4208` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7c4208` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7c4208` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7c4208` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7c4208` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7c4208` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7c4208` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7c4208` | **INT_ADD** | `(unique, 0x100005f5, 8)` | `(unique, 0x10000b35, 8), (const, 0x1, 8)` | Integer addition |
| 482 | `0x7c4208` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003d5, 8), (unique, 0x100005f5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x7c420c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 484 | `0x7c420c` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7c420c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7c420c` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7c420c` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7c420c` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7c420c` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7c420c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7c420c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7c420c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7c420c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7c420c` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7c420c` | **INT_ADD** | `(unique, 0x10000605, 8)` | `(unique, 0x10000b3d, 8), (const, 0x5, 8)` | Integer addition |
| 496 | `0x7c420c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000415, 8), (unique, 0x10000605, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x7c4218` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (unique, 0x4fd00, 4)` | Bitwise OR |
| 498 | `0x7c421c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 499 | `0x7c421c` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7c421c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7c421c` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7c421c` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7c421c` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7c421c` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7c421c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7c421c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7c421c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7c421c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x7c421c` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7c421c` | **PTRADD** | `(unique, 0x10000795, 8)` | `(unique, 0x10000615, 8), (unique, 0x10000b4d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x7c421c` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7c421c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7c4220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 514 | `0x7c4220` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7c4220` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7c4220` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7c4220` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7c4220` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7c4220` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c4220` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7c4220` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7c4220` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7c4220` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7c4220` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7c4220` | **INT_ADD** | `(unique, 0x100007ad, 8)` | `(unique, 0x10000b55, 8), (const, 0x1, 8)` | Integer addition |
| 526 | `0x7c4220` | **PTRADD** | `(unique, 0x100007b5, 8)` | `(unique, 0x10000625, 8), (unique, 0x100007ad, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x7c4220` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x100007b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7c4220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7c4224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 530 | `0x7c4224` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7c4224` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7c4224` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7c4224` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7c4224` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7c4224` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7c4224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7c4224` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7c4224` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7c4224` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7c4224` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7c4224` | **INT_ADD** | `(unique, 0x100007cd, 8)` | `(unique, 0x10000b5d, 8), (const, 0x2, 8)` | Integer addition |
| 542 | `0x7c4224` | **PTRADD** | `(unique, 0x100007d5, 8)` | `(unique, 0x10000635, 8), (unique, 0x100007cd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x7c4224` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7c4224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7c4228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 546 | `0x7c4228` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7c4228` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7c4228` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7c4228` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7c4228` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7c4228` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7c4228` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7c4228` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7c4228` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7c4228` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7c4228` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7c4228` | **INT_ADD** | `(unique, 0x100007ed, 8)` | `(unique, 0x10000b65, 8), (const, 0x3, 8)` | Integer addition |
| 558 | `0x7c4228` | **PTRADD** | `(unique, 0x100007f5, 8)` | `(unique, 0x10000645, 8), (unique, 0x100007ed, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x7c4228` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x100007f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7c4228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7c422c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 562 | `0x7c422c` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(unique, 0x176400, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 563 | `0x7c4230` | **INT_OR** | `(unique, 0x10000d73, 4)` | `(unique, 0x28400, 4), (unique, 0x4fd00, 4)` | Bitwise OR |
| 564 | `0x7c4230` | **CAST** | `(unique, 0x5a100, 4)` | `(unique, 0x10000d73, 4)` | Type cast without changing bit representation |
| 565 | `0x7c4234` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x52c4, 4), (const, 0x0, 4)` | Floating-point addition |
| 566 | `0x7c4238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aad, 8), (unique, 0x10000d7b, 4)` | Store value to memory address |
| 567 | `0x7c4238` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7c4238` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7c4238` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7c4238` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7c4238` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7c4238` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7c4238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7c4238` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7c4238` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7c4238` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7c4238` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7c4238` | **PTRADD** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000655, 8), (unique, 0x10000b6d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x7c4238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000080d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7c4238` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7c4238` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(unique, 0x100009f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7c4238` | **CAST** | `(unique, 0x10000d7b, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 583 | `0x7c423c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 584 | `0x7c4240` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x3, 4)` | Integer addition |
| 585 | `0x7c4244` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 586 | `0x7c4244` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(unique, 0x176400, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 587 | `0x7c4248` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x52c0, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 588 | `0x7c424c` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 589 | `0x7c4250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab5, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 590 | `0x7c4250` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7c4250` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7c4250` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7c4250` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7c4250` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7c4250` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7c4250` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7c4250` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7c4250` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7c4250` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7c4250` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x7c4250` | **INT_ADD** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000b75, 8), (const, 0x1, 8)` | Integer addition |
| 602 | `0x7c4250` | **PTRADD** | `(unique, 0x10000825, 8)` | `(unique, 0x10000665, 8), (unique, 0x1000081d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x7c4250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000825, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7c4250` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7c4250` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x100009fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7c4254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000abd, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 607 | `0x7c4254` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7c4254` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7c4254` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7c4254` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7c4254` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7c4254` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7c4254` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7c4254` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7c4254` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7c4254` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7c4254` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7c4254` | **INT_ADD** | `(unique, 0x10000835, 8)` | `(unique, 0x10000b7d, 8), (const, 0x2, 8)` | Integer addition |
| 619 | `0x7c4254` | **PTRADD** | `(unique, 0x1000083d, 8)` | `(unique, 0x10000675, 8), (unique, 0x10000835, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x7c4254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7c4254` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7c4254` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(unique, 0x10000a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7c4258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac5, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 624 | `0x7c4258` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7c4258` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7c4258` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7c4258` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7c4258` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c4258` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c4258` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c4258` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c4258` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c4258` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7c4258` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x7c4258` | **INT_ADD** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000b85, 8), (const, 0x3, 8)` | Integer addition |
| 636 | `0x7c4258` | **PTRADD** | `(unique, 0x10000855, 8)` | `(unique, 0x10000685, 8), (unique, 0x1000084d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x7c4258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000855, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x7c4258` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7c4258` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x10000a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7c425c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x6, 4)` | Integer addition |
| 641 | `0x7c4260` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x4, 4)` | Integer addition |
| 642 | `0x7c4264` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 643 | `0x7c4268` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 644 | `0x7c426c` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x5320, 4), (register, 0x52c4, 4)` | Floating-point addition |
| 645 | `0x7c4270` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x5320, 4), (register, 0x5360, 4)` | Floating-point addition |
| 646 | `0x7c4274` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x52c4, 4), (register, 0x5320, 4)` | Floating-point subtraction |
| 647 | `0x7c4278` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5360, 4), (register, 0x5320, 4)` | Floating-point subtraction |
| 648 | `0x7c427c` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5340, 4), (const, 0x0, 4)` | Floating-point addition |
| 649 | `0x7c4280` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x52e0, 4), (const, 0x0, 4)` | Floating-point addition |
| 650 | `0x7c4284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdd, 8), (const, 0x0, 4)` | Store value to memory address |
| 651 | `0x7c4284` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7c4284` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c4284` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7c4284` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7c4284` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7c4284` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7c4284` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7c4284` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7c4284` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c4284` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x7c4284` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x7c4284` | **PTRADD** | `(unique, 0x10000865, 8)` | `(unique, 0x10000695, 8), (unique, 0x10000b8d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x7c4284` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000865, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x7c4284` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(unique, 0x10000bd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x7c4284` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000865, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x7c4284` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000be5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x7c4284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bed, 8), (const, 0x0, 4)` | Store value to memory address |
| 668 | `0x7c4288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfd, 8), (const, 0x0, 4)` | Store value to memory address |
| 669 | `0x7c4288` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7c4288` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7c4288` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7c4288` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7c4288` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7c4288` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7c4288` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7c4288` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7c4288` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7c4288` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x7c4288` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7c4288` | **INT_ADD** | `(unique, 0x10000875, 8)` | `(unique, 0x10000b95, 8), (const, 0x1, 8)` | Integer addition |
| 681 | `0x7c4288` | **PTRADD** | `(unique, 0x1000087d, 8)` | `(unique, 0x100006a5, 8), (unique, 0x10000875, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x7c4288` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0x1000087d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7c4288` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(unique, 0x10000bf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x7c4288` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(unique, 0x1000087d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x7c4288` | **PTRSUB** | `(unique, 0x10000c0d, 8)` | `(unique, 0x10000c05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x7c4288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0d, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 687 | `0x7c4290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000acd, 8), (register, 0x5340, 4)` | Store value to memory address |
| 688 | `0x7c4290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4)` | Store value to memory address |
| 689 | `0x7c4290` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7c4290` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7c4290` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7c4290` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7c4290` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7c4290` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7c4290` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7c4290` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7c4290` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7c4290` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7c4290` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7c4290` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7c4290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7c4290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c4290` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7c4290` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7c4290` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(unique, 0x10000ccf, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7c4290` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7c4290` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7c4290` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7c4290` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x7c4290` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7c4290` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x7c4290` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7c4290` | **INT_ADD** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000b9d, 8), (const, 0x2, 8)` | Integer addition |
| 714 | `0x7c4290` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006b5, 8), (unique, 0x1000088d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x7c4290` | **INT_ADD** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000ba5, 8), (const, 0x2, 8)` | Integer addition |
| 716 | `0x7c4290` | **PTRADD** | `(unique, 0x100008a5, 8)` | `(unique, 0x100006c5, 8), (unique, 0x1000089d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x7c4290` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x100008a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x7c4290` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7c4290` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100008ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x7c4290` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000a15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x7c4290` | **COPY** | `(unique, 0x10000ccf, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 722 | `0x7c4294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad5, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 723 | `0x7c4294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5320, 4)` | Store value to memory address |
| 724 | `0x7c4294` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7c4294` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7c4294` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7c4294` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7c4294` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7c4294` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7c4294` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7c4294` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7c4294` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7c4294` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7c4294` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7c4294` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7c4294` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c4294` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c4294` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c4294` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c4294` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c4294` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c4294` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7c4294` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7c4294` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x7c4294` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x7c4294` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x7c4294` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7c4294` | **INT_ADD** | `(unique, 0x100008bd, 8)` | `(unique, 0x10000bad, 8), (const, 0x3, 8)` | Integer addition |
| 749 | `0x7c4294` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006d5, 8), (unique, 0x100008bd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x7c4294` | **INT_ADD** | `(unique, 0x100008cd, 8)` | `(unique, 0x10000bb5, 8), (const, 0x3, 8)` | Integer addition |
| 751 | `0x7c4294` | **PTRADD** | `(unique, 0x100008d5, 8)` | `(unique, 0x100006e5, 8), (unique, 0x100008cd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x7c4294` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x100008d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7c4294` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7c4294` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100008dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x7c4294` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000a25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x7c4298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a35, 8), (register, 0x5360, 4)` | Store value to memory address |
| 757 | `0x7c4298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5380, 4)` | Store value to memory address |
| 758 | `0x7c4298` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7c4298` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7c4298` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7c4298` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7c4298` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7c4298` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7c4298` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7c4298` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7c4298` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7c4298` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7c4298` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7c4298` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7c4298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7c4298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7c4298` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7c4298` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7c4298` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7c4298` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7c4298` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7c4298` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7c4298` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x7c4298` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x7c4298` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x7c4298` | **PTRADD** | `(unique, 0x100008f5, 8)` | `(unique, 0x100006f5, 8), (unique, 0x10000bbd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x7c4298` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0x100008f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x7c4298` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x100008ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x7c4298` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100008fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x7c429c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000add, 8), (register, 0x53c0, 4)` | Store value to memory address |
| 786 | `0x7c429c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x53a0, 4)` | Store value to memory address |
| 787 | `0x7c429c` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7c429c` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7c429c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7c429c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7c429c` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7c429c` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7c429c` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7c429c` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7c429c` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7c429c` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7c429c` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7c429c` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7c429c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7c429c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7c429c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7c429c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7c429c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7c429c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7c429c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7c429c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7c429c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x7c429c` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x7c429c` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x7c429c` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x7c429c` | **INT_ADD** | `(unique, 0x1000090d, 8)` | `(unique, 0x10000bc5, 8), (const, 0x1, 8)` | Integer addition |
| 812 | `0x7c429c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000705, 8), (unique, 0x1000090d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x7c429c` | **INT_ADD** | `(unique, 0x1000091d, 8)` | `(unique, 0x10000bcd, 8), (const, 0x1, 8)` | Integer addition |
| 814 | `0x7c429c` | **PTRADD** | `(unique, 0x10000925, 8)` | `(unique, 0x10000715, 8), (unique, 0x1000091d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x7c429c` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0x10000925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x7c429c` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x7c429c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000092d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x7c429c` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0x10000a45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x7c42a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c1d, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 820 | `0x7c42a0` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7c42a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7c42a0` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7c42a0` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7c42a0` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7c42a0` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7c42a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7c42a0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7c42a0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7c42a0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7c42a0` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x7c42a0` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x7c42a0` | **PTRADD** | `(unique, 0x1000093d, 8)` | `(unique, 0x10000725, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x7c42a0` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(unique, 0x1000093d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x7c42a0` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(unique, 0x10000c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x7c42a0` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(unique, 0x1000093d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x7c42a0` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(unique, 0x10000c25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x7c42a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2d, 8), (const, 0x0, 4)` | Store value to memory address |
| 838 | `0x7c42a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3d, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 839 | `0x7c42a4` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7c42a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7c42a4` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7c42a4` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7c42a4` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7c42a4` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7c42a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7c42a4` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7c42a4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7c42a4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7c42a4` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x7c42a4` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x7c42a4` | **PTRADD** | `(unique, 0x1000094d, 8)` | `(unique, 0x10000735, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x7c42a4` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(unique, 0x1000094d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x7c42a4` | **PTRSUB** | `(unique, 0x10000c3d, 8)` | `(unique, 0x10000c35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x7c42a4` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x1000094d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x7c42a4` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(unique, 0x10000c45, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x7c42a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c4d, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 857 | `0x7c42a8` | **COPY** | `(unique, 0x10000cbf, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 858 | `0x7c42ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 859 | `0x7c42ac` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x7c42ac` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000cb7, 4), (unique, 0x10000cbb, 4), (unique, 0x10000cbf...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x7c42ac` | **MULTIEQUAL** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x7c42ac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x7c42ac` | **MULTIEQUAL** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (ram, 0xcd762a, 2), (ram, 0xcd762a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x7c42ac` | **MULTIEQUAL** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (ram, 0xcd762c, 2), (ram, 0xcd762c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x7c42ac` | **MULTIEQUAL** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (ram, 0xcd762e, 2), (ram, 0xcd762e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x7c42ac` | **MULTIEQUAL** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (ram, 0xcd7660, 4), (ram, 0xcd7660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x7c42ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x7c42ac` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x7c42ac` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x7c42ac` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x7c42ac` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x7c42b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 873 | `0x7c42b4` | **CBRANCH** | `` | `(ram, 0x7c40fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 874 | `0x7c42bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 875 | `0x7c42bc` | **CBRANCH** | `` | `(ram, 0x7c42f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 876 | `0x7c42d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000daf, 8), (register, 0x4008, 4), (...` | Direct function call |
| 877 | `0x7c42d0` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7c42d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7c42d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7c42d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7c42d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7c42d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7c42d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x52c0, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7c42d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x52e0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7c42d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7c42d0` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7c42d0` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7c42d0` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7c42d0` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7c42d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7c42d0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7c42d0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7c42d0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7c42d0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7c42d0` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x7c42d0` | **PTRSUB** | `(unique, 0x10000daf, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 897 | `0x7c42d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 898 | `0x7c42d4` | **CBRANCH** | `` | `(ram, 0x7c42f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 899 | `0x7c42e8` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100003cd, 8), (ram, 0...` | Direct function call |
| 900 | `0x7c42e8` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7c42e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7c42e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7c42e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7c42e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7c42e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7c42e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7c42e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7c42e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7c42e8` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7c42e8` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7c42e8` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7c42e8` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7c42e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7c42e8` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7c42e8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7c42e8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7c42e8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7c42e8` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x7c42ec` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 920 | `0x7c42ec` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7c42ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7c42ec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7c42ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7c42ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7c42ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7c42ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7c42ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7c42ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7c42ec` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7c42ec` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7c42ec` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7c42ec` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7c42ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7c42ec` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7c42ec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7c42ec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7c42ec` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7c42f0` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 939 | `0x7c42f0` | **MULTIEQUAL** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x7c42f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7c42f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7c42f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x7c42f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7c42f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x7c42f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x52c0, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x7c42f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x52e0, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x7c42f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x7c42f0` | **MULTIEQUAL** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (ram, 0xcd762a, 2), (ram, 0xcd762a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x7c42f0` | **MULTIEQUAL** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (ram, 0xcd762c, 2), (ram, 0xcd762c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x7c42f0` | **MULTIEQUAL** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (ram, 0xcd762e, 2), (ram, 0xcd762e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x7c42f0` | **MULTIEQUAL** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (ram, 0xcd7660, 4), (ram, 0xcd7660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x7c42f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x7c42f0` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x7c42f0` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x7c42f4` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 956 | `0x7c42f8` | **CALL** | `` | `(ram, 0x326f80, 8)` | Direct function call |
| 957 | `0x7c42f8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7c42f8` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7c42f8` | **MULTIEQUAL** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7c42f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7c42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x7c42f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7c42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x7c42f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7c42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7c42f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7c42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7c42f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7c42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7c42f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7c42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7c42f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7c42f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7c42f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7c42f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x7c42f8` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7c42f8` | **MULTIEQUAL** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (ram, 0xcd762a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x7c42f8` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7c42f8` | **MULTIEQUAL** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (ram, 0xcd762c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7c42f8` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7c42f8` | **MULTIEQUAL** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (ram, 0xcd762e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7c42f8` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7c42f8` | **MULTIEQUAL** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (ram, 0xcd7660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7c42f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7c42f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7c42f8` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7c42f8` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7c42f8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7c42f8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7c42f8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7c42f8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7c42f8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7c42f8` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x7c4300` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 995 | `0x7c4300` | **CBRANCH** | `` | `(ram, 0x7c44e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 996 | `0x7c4300` | **COPY** | `(unique, 0x10000c97, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 997 | `0x7c4328` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x100001c2, 4)` | P-code operation |
| 998 | `0x7c4340` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 999 | `0x7c4344` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(unique, 0x100001ca, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1000 | `0x7c4360` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000186, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1001 | `0x7c4368` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000c97, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7c4368` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7c4368` | **MULTIEQUAL** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x7c4368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x7c4368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x7c4368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7c4368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x7c4368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x7c4368` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7c4368` | **MULTIEQUAL** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (ram, 0xcd762a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7c4368` | **MULTIEQUAL** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (ram, 0xcd762c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7c4368` | **MULTIEQUAL** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (ram, 0xcd762e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7c4368` | **MULTIEQUAL** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (ram, 0xcd7660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7c4368` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7c4368` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7c4368` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7c4368` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x7c4368` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7c4370` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7c4370` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x7c4370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000056d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x7c4374` | **INT_ADD** | `(unique, 0x10000dbf, 8)` | `(unique, 0x10000db7, 8), (register, 0x40d0, 8)` | Integer addition |
| 1023 | `0x7c4374` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1024 | `0x7c4374` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0x86334c, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x7c4374` | **CAST** | `(unique, 0x10000db7, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 1026 | `0x7c4374` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000dbf, 8)` | Type cast without changing bit representation |
| 1027 | `0x7c4378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x7c437c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1029 | `0x7c4380` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x7c4380` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c5f, 8), (unique, 0x10000c67, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x7c4380` | **COPY** | `(unique, 0x10000c5f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1032 | `0x7c4380` | **COPY** | `(unique, 0x10000c67, 8)` | `(unique, 0x10000dc7, 8)` | Direct copy/assignment of a value |
| 1033 | `0x7c4380` | **CAST** | `(unique, 0x10000dc7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1034 | `0x7c4384` | **INT_ADD** | `(unique, 0x10000dd7, 8)` | `(unique, 0x10000dcf, 8), (register, 0x40d0, 8)` | Integer addition |
| 1035 | `0x7c4384` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1036 | `0x7c4384` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(const, 0x0, 8), (const, 0x8633c4, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x7c4384` | **CAST** | `(unique, 0x10000dcf, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 1038 | `0x7c4384` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000dd7, 8)` | Type cast without changing bit representation |
| 1039 | `0x7c4388` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xdc69d8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1040 | `0x7c438c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae5, 8)` | Load value from memory address |
| 1041 | `0x7c438c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1042 | `0x7c438c` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x7c438c` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x7c438c` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(unique, 0x10000965, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x7c438c` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x7c438c` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000a55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x7c438c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a5d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x7c4390` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1049 | `0x7c4394` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1050 | `0x7c4398` | **INT_ADD** | `(unique, 0x10000de7, 8)` | `(unique, 0x10000ddf, 8), (register, 0x40d0, 8)` | Integer addition |
| 1051 | `0x7c4398` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1052 | `0x7c4398` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0x86320c, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x7c4398` | **CAST** | `(unique, 0x10000ddf, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 1054 | `0x7c4398` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000de7, 8)` | Type cast without changing bit representation |
| 1055 | `0x7c439c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1056 | `0x7c43a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1057 | `0x7c43a4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1058 | `0x7c43a8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1059 | `0x7c43ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 1060 | `0x7c43b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 1061 | `0x7c43b4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Bitwise OR |
| 1062 | `0x7c43b8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Bitwise OR |
| 1063 | `0x7c43bc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000def, 4)` | P-code operation |
| 1064 | `0x7c43bc` | **CAST** | `(unique, 0x10000def, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 1065 | `0x7c43c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1066 | `0x7c43c4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000df3, 4)` | P-code operation |
| 1067 | `0x7c43c4` | **CAST** | `(unique, 0x10000df3, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 1068 | `0x7c43c8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1069 | `0x7c43cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1070 | `0x7c43cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1071 | `0x7c43d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1072 | `0x7c43d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1073 | `0x7c43d8` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1074 | `0x7c43d8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1075 | `0x7c43d8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1076 | `0x7c43e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1077 | `0x7c43e0` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x7c43e0` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(unique, 0x1000097d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x7c43e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a6d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x7c43e4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1081 | `0x7c43e8` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 1082 | `0x7c43ec` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc37a0000, 4)` | Floating-point division |
| 1083 | `0x7c43f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1084 | `0x7c43f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1085 | `0x7c43f4` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 1086 | `0x7c43fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 1087 | `0x7c43fc` | **CBRANCH** | `` | `(ram, 0x7c44d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1088 | `0x7c4400` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1089 | `0x7c4400` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x7c4400` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x1000098d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x7c4400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x7c4404` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1093 | `0x7c4408` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1094 | `0x7c440c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1095 | `0x7c4410` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1096 | `0x7c4414` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1097 | `0x7c4414` | **CBRANCH** | `` | `(ram, 0x7c4418, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x7c4414` | **COPY** | `(unique, 0x10000ca7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1099 | `0x7c4414` | **COPY** | `(unique, 0x10000cab, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1100 | `0x7c4418` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1101 | `0x7c4418` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ca7, 4), (unique, 0x10000cab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7c441c` | **CALLOTHER** | `(unique, 0x10000df7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1103 | `0x7c441c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000df7, 4)` | Type cast without changing bit representation |
| 1104 | `0x7c4424` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1105 | `0x7c4424` | **CBRANCH** | `` | `(ram, 0x7c4444, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x7c442c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xbf400000, 4)` | Floating-point addition |
| 1107 | `0x7c4434` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 1108 | `0x7c4438` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 1109 | `0x7c443c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1110 | `0x7c443c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1111 | `0x7c4440` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1112 | `0x7c4444` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7c4448` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1114 | `0x7c4448` | **CBRANCH** | `` | `(ram, 0x7c44d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x7c4450` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 1116 | `0x7c4454` | **CBRANCH** | `` | `(ram, 0x7c4474, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x7c445c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 1118 | `0x7c4464` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 1119 | `0x7c4468` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 1120 | `0x7c446c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1121 | `0x7c4470` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1122 | `0x7c4474` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7c4474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x7c4478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x7c447c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x7c4480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x7c448c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1128 | `0x7c448c` | **INT_ZEXT** | `(unique, 0x10000dfb, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1129 | `0x7c448c` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7c448c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7c448c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7c448c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7c448c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7c448c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7c448c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7c448c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5060, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7c448c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7c448c` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7c448c` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7c448c` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7c448c` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7c448c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7c448c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7c448c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7c448c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7c448c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7c448c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000dfb, 8)` | Type cast without changing bit representation |
| 1148 | `0x7c4490` | **CBRANCH** | `` | `(ram, 0x7c44d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x7c4498` | **INT_ADD** | `(unique, 0x10000e0b, 8)` | `(unique, 0x10000e03, 8), (unique, 0x100005bd, 8)` | Integer addition |
| 1150 | `0x7c4498` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1151 | `0x7c4498` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(const, 0x0, 8), (const, 0x86320c, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x7c4498` | **INT_ADD** | `(unique, 0x100005bd, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer addition |
| 1153 | `0x7c4498` | **CAST** | `(unique, 0x10000e03, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 1154 | `0x7c4498` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e0b, 8)` | Type cast without changing bit representation |
| 1155 | `0x7c44ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 1156 | `0x7c44ac` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x176400, 4), (const, 0x41400000, 4)` | Floating-point addition |
| 1157 | `0x7c44b0` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point division |
| 1158 | `0x7c44b4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| 1159 | `0x7c44b8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 1160 | `0x7c44d0` | **CALL** | `` | `(ram, 0x329e20, 8), (stack, 0xffffffffffffff40, 4), (stack, 0xfffffff...` | Direct function call |
| 1161 | `0x7c44d0` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1162 | `0x7c44d0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7c44d0` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1164 | `0x7c44d0` | **SUBPIECE** | `(register, 0x4010, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1165 | `0x7c44d0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1166 | `0x7c44d0` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7c44d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7c44d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7c44d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7c44d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7c44d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7c44d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7c44d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7c44d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7c44d0` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7c44d0` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7c44d0` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7c44d0` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7c44d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7c44d0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7c44d0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7c44d0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7c44d0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7c44d0` | **COPY** | `(unique, 0x10000c8f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1185 | `0x7c44d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer addition |
| 1186 | `0x7c44d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x7c44d8` | **MULTIEQUAL** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x7c44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x7c44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x7c44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x7c44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x7c44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x7c44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x7c44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x7c44d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x7c44d8` | **MULTIEQUAL** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (ram, 0xcd762a, 2), (ram, 0xcd762a, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x7c44d8` | **MULTIEQUAL** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (ram, 0xcd762c, 2), (ram, 0xcd762c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x7c44d8` | **MULTIEQUAL** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (ram, 0xcd762e, 2), (ram, 0xcd762e, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x7c44d8` | **MULTIEQUAL** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (ram, 0xcd7660, 4), (ram, 0xcd7660, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x7c44d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x7c44d8` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x7c44d8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x7c44d8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x7c44d8` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x7c44dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x78, 8)` | Integer inequality comparison (!=) |
| 1206 | `0x7c44e0` | **CBRANCH** | `` | `(ram, 0x7c4368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1207 | `0x7c44e4` | **CALL** | `` | `(ram, 0x320ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1208 | `0x7c44e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000c97, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x7c44e4` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7c44e4` | **MULTIEQUAL** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x7c44e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7c44e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x7c44e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7c44e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x7c44e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7c44e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x7c44e4` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7c44e4` | **MULTIEQUAL** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (ram, 0xcd762a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x7c44e4` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7c44e4` | **MULTIEQUAL** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (ram, 0xcd762c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x7c44e4` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7c44e4` | **MULTIEQUAL** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (ram, 0xcd762e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x7c44e4` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7c44e4` | **MULTIEQUAL** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (ram, 0xcd7660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x7c44e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7c44e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x7c44e4` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7c44e4` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x7c44e4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7c44e4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x7c44e4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7c44e4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x7c44e4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7c44e4` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x7c44f0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1236 | `0x7c44f0` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7c44f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7c44f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7c44f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7c44f0` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7c44f0` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7c44f0` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7c44f0` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7c44f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7c44f0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7c44f0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7c44f0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7c44f0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7c44fc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 1250 | `0x7c44fc` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7c44fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7c44fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7c44fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7c44fc` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7c44fc` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7c44fc` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7c44fc` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7c44fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7c44fc` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7c44fc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7c44fc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7c44fc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7c4508` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 1264 | `0x7c4508` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7c4508` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7c4508` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7c4508` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7c4508` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7c4508` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7c4508` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7c4508` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7c4508` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7c4508` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7c4508` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7c4508` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7c4508` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7c4514` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 1278 | `0x7c4514` | **INDIRECT** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7c4514` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7c4514` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7c4514` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7c4514` | **INDIRECT** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7c4514` | **INDIRECT** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7c4514` | **INDIRECT** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7c4514` | **INDIRECT** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7c4514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7c4514` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7c4514` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7c4514` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7c4514` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7c4518` | **MULTIEQUAL** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x7c4518` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x7c4518` | **MULTIEQUAL** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2), (ram, 0xcd762a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x7c4518` | **MULTIEQUAL** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2), (ram, 0xcd762c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x7c4518` | **MULTIEQUAL** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2), (ram, 0xcd762e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x7c4518` | **MULTIEQUAL** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4), (ram, 0xcd7660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x7c4518` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x7c4518` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x7c4518` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x7c4518` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x7c4518` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x7c4544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1303 | `0x7c4544` | **COPY** | `(ram, 0xdc69d8, 4)` | `(ram, 0xdc69d8, 4)` | Direct copy/assignment of a value |
| 1304 | `0x7c4544` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1305 | `0x7c4544` | **COPY** | `(ram, 0xcd762a, 2)` | `(ram, 0xcd762a, 2)` | Direct copy/assignment of a value |
| 1306 | `0x7c4544` | **COPY** | `(ram, 0xcd762c, 2)` | `(ram, 0xcd762c, 2)` | Direct copy/assignment of a value |
| 1307 | `0x7c4544` | **COPY** | `(ram, 0xcd762e, 2)` | `(ram, 0xcd762e, 2)` | Direct copy/assignment of a value |
| 1308 | `0x7c4544` | **COPY** | `(ram, 0xcd7660, 4)` | `(ram, 0xcd7660, 4)` | Direct copy/assignment of a value |
| 1309 | `0x7c4544` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1310 | `0x7c4544` | **COPY** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8)` | Direct copy/assignment of a value |
| 1311 | `0x7c4544` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 1312 | `0x7c4544` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 1313 | `0x7c4544` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SDIV | Signed integer division |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_XOR | Bitwise exclusive OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar11 | (register, 0x4000, 1) | ? | — | 1670 | 2683 | 1013 |
| uVar10 | (unique, 0x10000c59, 2) | ? | — | 8202 | 9111 | 909 |
| uVar9 | (unique, 0x10000c57, 2) | ? | — | 8200 | 9110 | 910 |
| uVar8 | (unique, 0x10000c55, 2) | ? | — | 8204 | 9109 | 905 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 2725 | 9119 | 6394 |
| this_00 | (unique, 0x10000c8f, 8) | ? | — | 2732 | 9119 | 6387 |
| this_00 | (unique, 0x10000c97, 8) | ? | — | 2737 | 9120 | 6383 |
| this_00 | (register, 0x4000, 8) | ? | — | 1773 | 2737 | 964 |
| this_00 | (register, 0x4000, 8) | ? | — | 2732 | 2738 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 2732 | 2738 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 2732 | 9185 | 6453 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 2723 | 9120 | 6397 |
| pvVar12 | (register, 0x4000, 8) | ? | — | 1174 | 1175 | 1 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 266 | 7390 | 7124 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2199 | 8942 | 6743 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2195 | 8948 | 6753 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2192 | 9014 | 6822 |
| pCVar2 | (unique, 0x10000c5f, 8) | ? | — | 2192 | 9113 | 6921 |
| pCVar2 | (unique, 0x10000c67, 8) | ? | — | 2192 | 9114 | 6922 |
| pCVar2 | (unique, 0x10000c6f, 8) | ? | — | 2195 | 9115 | 6920 |
| pCVar2 | (unique, 0x10000c77, 8) | ? | — | 2195 | 9116 | 6921 |
| pCVar2 | (unique, 0x10000c7f, 8) | ? | — | 2199 | 9117 | 6918 |
| pCVar2 | (unique, 0x10000c87, 8) | ? | — | 2199 | 9118 | 6919 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 1039 | 1079 | 40 |
| iVar7 | (unique, 0x100001c2, 4) | ? | — | 549 | 9129 | 8580 |
| RVar6 | (unique, 0x100001b6, 2) | ? | — | 933 | 7395 | 6462 |
| aVar5 | (unique, 0x5a100, 4) | ? | — | 1056 | 9159 | 8103 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 268 | 7392 | 7124 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7564 | 7564 | 0 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7564 | 7565 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7565 | 7566 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7566 | 7567 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7567 | 7568 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7568 | 7569 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7569 | 7570 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7570 | 7585 | 15 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7571 | 7584 | 13 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7572 | 7573 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7573 | 7584 | 11 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7584 | 7585 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7574 | 7587 | 13 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7574 | 7585 | 11 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7575 | 7587 | 12 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1747 | 7583 | 5836 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7576 | 7583 | 7 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 7583 | 7587 | 4 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7514 | 7514 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7514 | 7515 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7515 | 7516 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7516 | 7517 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7517 | 7518 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7518 | 7519 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7519 | 7520 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7520 | 7535 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7521 | 7534 | 13 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7522 | 7523 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7523 | 7534 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7534 | 7535 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7524 | 7537 | 13 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7524 | 7535 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7525 | 7537 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1736 | 7533 | 5797 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7526 | 7533 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 7533 | 7537 | 4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7539 | 7539 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7539 | 7540 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7540 | 7541 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7541 | 7542 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7542 | 7543 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7543 | 7544 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7544 | 7545 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7545 | 7560 | 15 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7546 | 7559 | 13 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7547 | 7548 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7548 | 7559 | 11 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7559 | 7560 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7549 | 7562 | 13 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7549 | 7560 | 11 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7550 | 7562 | 12 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1731 | 7558 | 5827 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7551 | 7558 | 7 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 7558 | 7562 | 4 |
| local_b0 | (register, 0x52c0, 8) | ? | — | 5926 | 7663 | 1737 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7643 | 7643 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7643 | 7644 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7644 | 7645 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7645 | 7646 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7646 | 7647 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7647 | 7648 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7648 | 7649 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7649 | 7664 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7650 | 7663 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7651 | 7652 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7652 | 7663 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7663 | 7664 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7653 | 7665 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7653 | 7664 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7642 | 7662 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7654 | 7662 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7655 | 7662 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7662 | 7665 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7656 | 7657 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7656 | 7665 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7657 | 7658 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7658 | 7659 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7659 | 7660 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7660 | 7660 | 0 |
| uVar29 | (register, 0x5360, 8) | ? | — | 771 | 9145 | 8374 |
| fVar28 | (register, 0x5340, 4) | ? | — | 752 | 794 | 42 |
| fVar23 | (register, 0x52c0, 4) | ? | — | 721 | 740 | 19 |
| fVar23 | (register, 0x52e0, 4) | ? | — | 1050 | 1126 | 76 |
| fVar23 | (register, 0x52e0, 4) | ? | — | 1019 | 1050 | 31 |
| fVar23 | (register, 0x5300, 4) | ? | — | 872 | 892 | 20 |
| fVar23 | (register, 0x5320, 4) | ? | — | 961 | 1018 | 57 |
| fVar23 | (register, 0x5324, 4) | ? | — | 748 | 786 | 38 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1390 | 1422 | 32 |
| fVar22 | (register, 0x52c0, 4) | ? | — | 503 | 9136 | 8633 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1385 | 1412 | 27 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1503 | 9123 | 7620 |
| fVar21 | (register, 0x52a0, 4) | ? | — | 470 | 9134 | 8664 |
| fVar20 | (unique, 0x10000caf, 4) | ? | — | 7192 | 9124 | 1932 |
| fVar20 | (unique, 0x10000cb3, 4) | ? | — | 7192 | 9125 | 1933 |
| fVar20 | (register, 0x5120, 4) | ? | — | 544 | 7192 | 6648 |
| fVar27 | (register, 0x5340, 4) | ? | — | 706 | 814 | 108 |
| fVar26 | (register, 0x5320, 4) | ? | — | 747 | 785 | 38 |
| fVar26 | (register, 0x5340, 4) | ? | — | 1045 | 1122 | 77 |
| fVar25 | (register, 0x5300, 4) | ? | — | 831 | 9148 | 8317 |
| fVar25 | (register, 0x5300, 4) | ? | — | 700 | 831 | 131 |
| fVar25 | (register, 0x5320, 4) | ? | — | 1044 | 1098 | 54 |
| fVar25 | (register, 0x5340, 4) | ? | — | 967 | 1043 | 76 |
| fVar24 | (register, 0x52e0, 4) | ? | — | 498 | 9135 | 8637 |
| iVar15 | (register, 0x40b0, 4) | ? | — | 352 | 1208 | 856 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1148 | 2969 | 1821 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1756 | 3318 | 1562 |
| lVar14 | (register, 0x4040, 8) | ? | — | 650 | 8856 | 8206 |
| lVar14 | (register, 0x4040, 8) | ? | — | 539 | 2969 | 2430 |
| lVar14 | (register, 0x40d0, 8) | ? | — | 1317 | 8892 | 7575 |
| lVar14 | (register, 0x40d0, 8) | ? | — | 1255 | 3318 | 2063 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 1032 | 1075 | 43 |
| iVar13 | (unique, 0x10000141, 4) | ? | — | 819 | 7294 | 6475 |
| iVar13 | (unique, 0x10000cc3, 4) | ? | — | 7266 | 9129 | 1863 |
| iVar13 | (register, 0x4010, 4) | ? | — | 989 | 7294 | 6305 |
| iVar13 | (register, 0x4010, 4) | ? | — | 801 | 7266 | 6465 |
| iVar13 | (register, 0x4010, 4) | ? | — | 909 | 7294 | 6385 |
| numVerts | (unique, 0x10000cb7, 4) | ? | — | 7232 | 9126 | 1894 |
| numVerts | (unique, 0x10000cbb, 4) | ? | — | 7232 | 9127 | 1895 |
| numVerts | (unique, 0x10000cbf, 4) | ? | — | 7232 | 9128 | 1896 |
| numVerts | (register, 0x4008, 4) | ? | — | 7231 | 9173 | 1942 |
| numVerts | (register, 0x4008, 4) | ? | — | 7230 | 7231 | 1 |
| numVerts | (register, 0x4008, 4) | ? | — | 1174 | 7232 | 6058 |
| fVar19 | (unique, 0x10000c5b, 4) | ? | — | 720 | 9112 | 8392 |
| fVar19 | (unique, 0x10000ca7, 4) | ? | — | 3418 | 9122 | 5704 |
| fVar19 | (unique, 0x10000cab, 4) | ? | — | 3418 | 9123 | 5705 |
| fVar19 | (register, 0x5000, 4) | ? | — | 212 | 272 | 60 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1357 | 1488 | 131 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1520 | 3418 | 1898 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1493 | 9122 | 7629 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1539 | 9184 | 7645 |
| fVar19 | (register, 0x50e0, 4) | ? | — | 1725 | 1736 | 11 |
| fVar18 | (unique, 0x100001ca, 4) | ? | — | 544 | 7403 | 6859 |
| fVar18 | (unique, 0x10000cc7, 4) | ? | — | 7403 | 9130 | 1727 |
| fVar18 | (unique, 0x10000ccb, 4) | ? | — | 7403 | 9131 | 1728 |
| fVar18 | (register, 0x5000, 4) | ? | — | 101 | 7156 | 7055 |
| uVar17 | (register, 0x40e0, 4) | ? | — | 3329 | 7384 | 4055 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 1064 | 9132 | 8068 |
| iVar16 | (unique, 0x4fd00, 4) | ? | — | 354 | 7401 | 7047 |
| iVar16 | (register, 0x4070, 4) | ? | — | 7227 | 9068 | 1841 |
| iVar16 | (register, 0x4070, 4) | ? | — | 7226 | 7227 | 1 |
| iVar16 | (register, 0x4070, 4) | ? | — | 1166 | 7228 | 6062 |
| iVar16 | (register, 0x40b0, 4) | ? | — | 2884 | 7347 | 4463 |
| iVar16 | (register, 0x40b0, 4) | ? | — | 1626 | 7360 | 5734 |
| iVar16 | (register, 0x40b0, 4) | ? | — | 1636 | 7347 | 5711 |
| iVar16 | (register, 0x40b0, 4) | ? | — | 1468 | 7360 | 5892 |
| iVar16 | (register, 0x40b0, 4) | ? | — | 1568 | 7360 | 5792 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CClouds * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x7c44e4 | CALL@0x7c44e4 |
| this_00 | (register, 0x4000, 8) | 0x7c44d8 | MULTIEQUAL@0x7c4368, MULTIEQUAL@0x7c44e4 |
| this_00 | (register, 0x4000, 8) | 0x7c4368 | MULTIEQUAL@0x7c44d8, MULTIEQUAL@0x7c44d8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7c3ed0 | PTRSUB@0x7c3ed4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7c411c | PTRSUB@0x7c4120, PTRSUB@0x7c4120, PTRSUB@0x7c4134 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7c4380 | PTRSUB@0x7c438c, PTRSUB@0x7c438c, PTRSUB@0x7c43e0, PTRSUB@0x7c4400 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c42f0 | MULTIEQUAL@0x7c42f8 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c42f8 | INDIRECT@0x7c42f8 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c4368 | INDIRECT@0x7c448c, MULTIEQUAL@0x7c44d8, MULTIEQUAL@0x7c44d8 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x7c44d8 | MULTIEQUAL@0x7c4368 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7c42f0 | MULTIEQUAL@0x7c42f8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7c42f8 | INDIRECT@0x7c42f8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7c4368 | INDIRECT@0x7c448c, MULTIEQUAL@0x7c44d8, MULTIEQUAL@0x7c44d8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7c44d8 | MULTIEQUAL@0x7c4368 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7c42f0 | MULTIEQUAL@0x7c42f8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7c42f8 | INDIRECT@0x7c42f8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7c4368 | INDIRECT@0x7c448c, MULTIEQUAL@0x7c44d8, MULTIEQUAL@0x7c44d8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7c44d8 | MULTIEQUAL@0x7c4368 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c42f0 | MULTIEQUAL@0x7c42f8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c42f8 | INDIRECT@0x7c42f8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c44d8 | MULTIEQUAL@0x7c44e4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7c44e4 | INDIRECT@0x7c44e4 |
| fVar20 | (register, 0x5120, 4) | 0x7c3f80 | FLOAT_SUB@0x7c40b4, FLOAT_ADD@0x7c4124, FLOAT_SUB@0x7c4344, FLOAT_ADD@0x7c43cc |
| lVar14 | (register, 0x4040, 8) | 0x7c40fc | INT_ADD@0x7c4100, INT_ADD@0x7c4104, INT_ADD@0x7c410c, INT_ADD@0x7c41e8, INT_ADD@0x7c41e... |
| lVar14 | (register, 0x40d0, 8) | 0x7c4368 | INT_ADD@0x7c4374, INT_ADD@0x7c4384, INT_ADD@0x7c4398, INT_ADD@0x7c4498, INT_ADD@0x7c44d8 |
| iVar13 | (unique, 0x10000141, 4) | 0x7c417c | INT_SLESS@0x7c4184, INT2FLOAT@0x7c41bc, MULTIEQUAL@0x7c41d0 |
| iVar13 | (register, 0x4010, 4) | 0x7c41d0 | INT_LEFT@0x7c4200 |
| numVerts | (register, 0x4008, 4) | 0x7c40fc | COPY@0x7c4184, COPY@0x7c41cc, SUBPIECE@0x7c41dc, CAST@0x7c41fc, CAST@0x7c41fc, CAST@0x7... |
| numVerts | (register, 0x4008, 4) | 0x7c42ac | MULTIEQUAL@0x7c40fc, CALL@0x7c42d0 |
| fVar19 | (register, 0x5000, 4) | 0x7c4418 | FLOAT_MULT@0x7c4418 |
| fVar18 | (unique, 0x100001ca, 4) | 0x7c3f80 | FLOAT_SUB@0x7c40b4, FLOAT_SUB@0x7c4344 |
| iVar16 | (register, 0x4070, 4) | 0x7c40fc | INT_SEXT@0x7c41d8, INT_SEXT@0x7c41d8, INT_SEXT@0x7c41d8, INT_SEXT@0x7c41d8, INT_SEXT@0x... |
| iVar16 | (register, 0x4070, 4) | 0x7c42ac | MULTIEQUAL@0x7c40fc, INT_NOTEQUAL@0x7c42bc |
| iVar16 | (register, 0x40b0, 4) | 0x7c4474 | SUBPIECE@0x7c44d0 |
| iVar16 | (register, 0x40b0, 4) | 0x7c4444 | INT2FLOAT@0x7c4468, MULTIEQUAL@0x7c4474 |

### SSA Def-Use Graph

Nodes: 175 | Edges: 473

## Decompiler AST

Nodes: 2666 | Edges: 2665

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c3e80 | — |
| block_1 | BlockNode | B1 | 0x7c3ed0 | — |
| block_2 | BlockNode | B2 | 0x7c3ed0 | — |
| block_3 | BlockNode | B3 | 0x7c3ee0 | — |
| block_4 | BlockNode | B4 | 0x7c3f78 | — |
| block_5 | BlockNode | B5 | 0x7c3f80 | — |
| block_6 | BlockNode | B6 | 0x7c400c | — |
| block_7 | BlockNode | B7 | 0x7c40fc | — |
| block_8 | BlockNode | B8 | 0x7c411c | — |
| block_9 | BlockNode | B9 | 0x7c411c | — |
| block_10 | BlockNode | B10 | 0x7c4170 | — |
| block_11 | BlockNode | B11 | 0x7c417c | — |
| block_12 | BlockNode | B12 | 0x7c4188 | — |
| block_13 | BlockNode | B13 | 0x7c41b4 | — |
| block_14 | BlockNode | B14 | 0x7c41d0 | — |
| block_15 | BlockNode | B15 | 0x7c42ac | — |
| block_16 | BlockNode | B16 | 0x7c42b8 | — |
| block_17 | BlockNode | B17 | 0x7c42c0 | — |
| block_18 | BlockNode | B18 | 0x7c42d8 | — |
| block_19 | BlockNode | B19 | 0x7c42f0 | — |
| block_20 | BlockNode | B20 | 0x7c42f8 | — |
| block_21 | BlockNode | B21 | 0x7c4304 | — |
| block_22 | BlockNode | B22 | 0x7c4368 | — |
| block_23 | BlockNode | B23 | 0x7c4380 | — |
| block_24 | BlockNode | B24 | 0x7c4380 | — |
| block_25 | BlockNode | B25 | 0x7c4400 | — |
| block_26 | BlockNode | B26 | 0x7c4414 | — |
| block_27 | BlockNode | B27 | 0x7c4418 | — |
| block_28 | BlockNode | B28 | 0x7c4428 | — |
| block_29 | BlockNode | B29 | 0x7c4444 | — |
| block_30 | BlockNode | B30 | 0x7c444c | — |
| block_31 | BlockNode | B31 | 0x7c4458 | — |
| block_32 | BlockNode | B32 | 0x7c4474 | — |
| block_33 | BlockNode | B33 | 0x7c4494 | — |
| block_34 | BlockNode | B34 | 0x7c44d8 | — |
| block_35 | BlockNode | B35 | 0x7c44e4 | — |
| block_36 | BlockNode | B36 | 0x7c4518 | — |
| stmt_0 | StmtNode | assignment | 0x7c3e80 | 0 |
| expr_1 | ExprNode | (unique, 0x10000c55, 2) (ram, 0xcd762a, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c3e80 | 1 |
| expr_3 | ExprNode | (unique, 0x10000c57, 2) (ram, 0xcd762c, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c3e80 | 2 |
| expr_5 | ExprNode | (unique, 0x10000c59, 2) (ram, 0xcd762e, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c3ec4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000026d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c3ec4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c3ec4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000425, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c3ec8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c3ecc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7c3ed0 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c3ed0 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c7f, 8), (unique, 0x10000c87, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c3ed0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000c7f, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c3ed0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000c87, 8) (unique, 0x10000cd3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c3ed0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000cd3, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7c3ed4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c3ed4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000074d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c3ed4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000099d, 8) (unique, 0x1000074d, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c3ed4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000099d, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c3ed8 | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (const, 0xc2b40000, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7c3edc | 18 |
| expr_37 | ExprNode | None (ram, 0x7c4518, 1), (register, 0x100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c3f14 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (ram, 0xe21728, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c3f1c | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c3f1c | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (ram, 0xdc69d8, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c3f30 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc33e0000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c3f3c | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x43200000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c3f40 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc1200000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c3f44 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x433e0000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c3f4c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c3f50 | 27 |
| expr_55 | ExprNode | (register, 0x40d8, 4) (ram, 0xcd762c, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c3f50 | 28 |
| expr_57 | ExprNode | (unique, 0x1000017e, 4) (register, 0x40d8, 4), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c3f54 | 29 |
| expr_59 | ExprNode | (register, 0x40d0, 4) (ram, 0xcd762e, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c3f54 | 30 |
| expr_61 | ExprNode | (unique, 0x10000182, 4) (register, 0x40d0, 4), (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c3f58 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x43200000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c3f60 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x433e0000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c3f6c | 33 |
| expr_67 | ExprNode | (register, 0x40e0, 4) (ram, 0xcd762a, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c3f6c | 34 |
| expr_69 | ExprNode | (unique, 0x10000186, 4) (register, 0x40e0, 4), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c3f70 | 35 |
| expr_71 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000017e, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c3f74 | 36 |
| expr_73 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000182, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c3f78 | 37 |
| expr_75 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7c3f78 | 38 |
| expr_77 | ExprNode | None (ram, 0x7c3f7c, 1), (unique, 0x4100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c3f78 | 39 |
| expr_79 | ExprNode | (unique, 0x10000caf, 4) (register, 0x5080, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c3f78 | 40 |
| expr_81 | ExprNode | (unique, 0x10000cc7, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c3f7c | 41 |
| expr_83 | ExprNode | (unique, 0x10000cb3, 4) (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c3f7c | 42 |
| expr_85 | ExprNode | (unique, 0x10000ccb, 4) (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c3f80 | 43 |
| expr_87 | ExprNode | (register, 0x5120, 4) (unique, 0x10000caf, 4), (unique, 0x10000cb3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c3f80 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ca, 4) (unique, 0x10000cc7, 4), (unique, 0x10000ccb, 4) | — | — |
| stmt_90 | StmtNode | call | 0x7c3f84 | 45 |
| expr_91 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c3f84 | 46 |
| expr_93 | ExprNode | (ram, 0xdc69d8, 4) (register, 0x5040, 4), (const, 0x12f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c3f84 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x12f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c3f84 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x12f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c3f84 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x12f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c3f84 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x12f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c3f84 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x12f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c3f84 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x12f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c3f84 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x12f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c3f84 | 54 |
| expr_109 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x12f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c3f84 | 55 |
| expr_111 | ExprNode | (ram, 0xcd762a, 2) (ram, 0xcd762a, 2), (const, 0x12f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c3f84 | 56 |
| expr_113 | ExprNode | (ram, 0xcd762c, 2) (ram, 0xcd762c, 2), (const, 0x12f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c3f84 | 57 |
| expr_115 | ExprNode | (ram, 0xcd762e, 2) (ram, 0xcd762e, 2), (const, 0x12f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c3f84 | 58 |
| expr_117 | ExprNode | (ram, 0xcd7660, 4) (ram, 0xcd7660, 4), (const, 0x12f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c3f84 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c3f84 | 60 |
| expr_121 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x12f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c3f84 | 61 |
| expr_123 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x12f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c3f84 | 62 |
| expr_125 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x12f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c3f84 | 63 |
| expr_127 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x12f, 4) | — | — |
| stmt_128 | StmtNode | call | 0x7c3f90 | 64 |
| expr_129 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c3f90 | 65 |
| expr_131 | ExprNode | (ram, 0xdc69d8, 4) (ram, 0xdc69d8, 4), (const, 0x135, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c3f90 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x135, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c3f90 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x135, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c3f90 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x135, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c3f90 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x135, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c3f90 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x135, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c3f90 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x135, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c3f90 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x135, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c3f90 | 73 |
| expr_147 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x135, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c3f90 | 74 |
| expr_149 | ExprNode | (ram, 0xcd762a, 2) (ram, 0xcd762a, 2), (const, 0x135, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c3f90 | 75 |
| expr_151 | ExprNode | (ram, 0xcd762c, 2) (ram, 0xcd762c, 2), (const, 0x135, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c3f90 | 76 |
| expr_153 | ExprNode | (ram, 0xcd762e, 2) (ram, 0xcd762e, 2), (const, 0x135, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c3f90 | 77 |
| expr_155 | ExprNode | (ram, 0xcd7660, 4) (ram, 0xcd7660, 4), (const, 0x135, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c3f90 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x135, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c3f90 | 79 |
| expr_159 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x135, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c3f90 | 80 |
| expr_161 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x135, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c3f90 | 81 |
| expr_163 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x135, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c3f90 | 82 |
| expr_165 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x135, 4) | — | — |
| stmt_166 | StmtNode | call | 0x7c3f9c | 83 |
| expr_167 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c3f9c | 84 |
| expr_169 | ExprNode | (ram, 0xdc69d8, 4) (ram, 0xdc69d8, 4), (const, 0x13b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c3f9c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x13b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c3f9c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x13b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c3f9c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x13b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c3f9c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x13b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c3f9c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x13b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c3f9c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x13b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c3f9c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x13b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c3f9c | 92 |
| expr_185 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x13b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c3f9c | 93 |
| expr_187 | ExprNode | (ram, 0xcd762a, 2) (ram, 0xcd762a, 2), (const, 0x13b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c3f9c | 94 |
| expr_189 | ExprNode | (ram, 0xcd762c, 2) (ram, 0xcd762c, 2), (const, 0x13b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c3f9c | 95 |
| expr_191 | ExprNode | (ram, 0xcd762e, 2) (ram, 0xcd762e, 2), (const, 0x13b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c3f9c | 96 |
| expr_193 | ExprNode | (ram, 0xcd7660, 4) (ram, 0xcd7660, 4), (const, 0x13b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c3f9c | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c3f9c | 98 |
| expr_197 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x13b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c3f9c | 99 |
| expr_199 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x13b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c3f9c | 100 |
| expr_201 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x13b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c3f9c | 101 |
| expr_203 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x13b, 4) | — | — |
| stmt_204 | StmtNode | call | 0x7c3fa8 | 102 |
| expr_205 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c3fa8 | 103 |
| expr_207 | ExprNode | (ram, 0xdc69d8, 4) (ram, 0xdc69d8, 4), (const, 0x141, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c3fa8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x141, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c3fa8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x141, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c3fa8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x141, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c3fa8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x141, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c3fa8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x141, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c3fa8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x141, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c3fa8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x141, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c3fa8 | 111 |
| expr_223 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x141, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c3fa8 | 112 |
| expr_225 | ExprNode | (ram, 0xcd762a, 2) (ram, 0xcd762a, 2), (const, 0x141, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c3fa8 | 113 |
| expr_227 | ExprNode | (ram, 0xcd762c, 2) (ram, 0xcd762c, 2), (const, 0x141, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c3fa8 | 114 |
| expr_229 | ExprNode | (ram, 0xcd762e, 2) (ram, 0xcd762e, 2), (const, 0x141, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c3fa8 | 115 |
| expr_231 | ExprNode | (ram, 0xcd7660, 4) (ram, 0xcd7660, 4), (const, 0x141, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c3fa8 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x141, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c3fa8 | 117 |
| expr_235 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x141, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c3fa8 | 118 |
| expr_237 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x141, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c3fa8 | 119 |
| expr_239 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x141, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c3fa8 | 120 |
| expr_241 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x141, 4) | — | — |
| stmt_242 | StmtNode | call | 0x7c3fb4 | 121 |
| expr_243 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c3fb4 | 122 |
| expr_245 | ExprNode | (ram, 0xdc69d8, 4) (ram, 0xdc69d8, 4), (const, 0x145, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c3fb4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x145, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c3fb4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x145, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c3fb4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x145, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c3fb4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x145, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c3fb4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x145, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c3fb4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x145, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c3fb4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x145, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c3fb4 | 130 |
| expr_261 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x145, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c3fb4 | 131 |
| expr_263 | ExprNode | (ram, 0xcd762a, 2) (ram, 0xcd762a, 2), (const, 0x145, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c3fb4 | 132 |
| expr_265 | ExprNode | (ram, 0xcd762c, 2) (ram, 0xcd762c, 2), (const, 0x145, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c3fb4 | 133 |
| expr_267 | ExprNode | (ram, 0xcd762e, 2) (ram, 0xcd762e, 2), (const, 0x145, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c3fb4 | 134 |
| expr_269 | ExprNode | (ram, 0xcd7660, 4) (ram, 0xcd7660, 4), (const, 0x145, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c3fb4 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x145, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c3fb4 | 136 |
| expr_273 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x145, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c3fb4 | 137 |
| expr_275 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x145, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c3fb4 | 138 |
| expr_277 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x145, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c3fb4 | 139 |
| expr_279 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x145, 4) | — | — |
| stmt_280 | StmtNode | call | 0x7c3fc0 | 140 |
| expr_281 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c3fc0 | 141 |
| expr_283 | ExprNode | (ram, 0xdc69d8, 4) (ram, 0xdc69d8, 4), (const, 0x14b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c3fc0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x14b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c3fc0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x14b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c3fc0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x14b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c3fc0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x14b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c3fc0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x14b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c3fc0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x14b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c3fc0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x14b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c3fc0 | 149 |
| expr_299 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x14b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c3fc0 | 150 |
| expr_301 | ExprNode | (ram, 0xcd762a, 2) (ram, 0xcd762a, 2), (const, 0x14b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c3fc0 | 151 |
| expr_303 | ExprNode | (ram, 0xcd762c, 2) (ram, 0xcd762c, 2), (const, 0x14b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c3fc0 | 152 |
| expr_305 | ExprNode | (ram, 0xcd762e, 2) (ram, 0xcd762e, 2), (const, 0x14b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c3fc0 | 153 |
| expr_307 | ExprNode | (ram, 0xcd7660, 4) (ram, 0xcd7660, 4), (const, 0x14b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c3fc0 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c3fc0 | 155 |
| expr_311 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x14b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c3fc0 | 156 |
| expr_313 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x14b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c3fc0 | 157 |
| expr_315 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x14b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c3fc0 | 158 |
| expr_317 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x14b, 4) | — | — |
| stmt_318 | StmtNode | load | 0x7c3fd4 | 159 |
| expr_319 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000445, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c3fd4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000445, 8) (ram, 0xdc4ce0, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | call | 0x7c3fd8 | 161 |
| expr_323 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c3fd8 | 162 |
| expr_325 | ExprNode | (ram, 0xdc69d8, 4) (ram, 0xdc69d8, 4), (const, 0x155, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c3fd8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x155, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c3fd8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x155, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c3fd8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x155, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c3fd8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x155, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c3fd8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x155, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c3fd8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x155, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c3fd8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x155, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c3fd8 | 170 |
| expr_341 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x155, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c3fd8 | 171 |
| expr_343 | ExprNode | (ram, 0xcd762a, 2) (ram, 0xcd762a, 2), (const, 0x155, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c3fd8 | 172 |
| expr_345 | ExprNode | (ram, 0xcd762c, 2) (ram, 0xcd762c, 2), (const, 0x155, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c3fd8 | 173 |
| expr_347 | ExprNode | (ram, 0xcd762e, 2) (ram, 0xcd762e, 2), (const, 0x155, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c3fd8 | 174 |
| expr_349 | ExprNode | (ram, 0xcd7660, 4) (ram, 0xcd7660, 4), (const, 0x155, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c3fd8 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x155, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c3fd8 | 176 |
| expr_353 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x155, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c3fd8 | 177 |
| expr_355 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x155, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c3fd8 | 178 |
| expr_357 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x155, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c3fd8 | 179 |
| expr_359 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x155, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c3fd8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000c5b, 4) (ram, 0xdc69d8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c3fe8 | 181 |
| expr_363 | ExprNode | (register, 0x40b0, 4) (ram, 0xcd7660, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c3fec | 182 |
| expr_365 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40b0, 4), (const, 0x2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c3ff4 | 183 |
| expr_367 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c4000 | 184 |
| expr_369 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x22f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c4004 | 185 |
| expr_371 | ExprNode | (unique, 0x100001c2, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x7c4008 | 186 |
| expr_373 | ExprNode | None (ram, 0x7c42f8, 1), (register, 0x105, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c400c | 187 |
| expr_375 | ExprNode | (register, 0x5220, 4) (unique, 0x100001db, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c400c | 188 |
| expr_377 | ExprNode | (unique, 0x100001db, 4) (unique, 0x10000c55, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c401c | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (const, 0x40000000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c401c | 190 |
| expr_381 | ExprNode | (register, 0x5240, 4) (unique, 0x176400, 4), (const, 0x41a00000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c4024 | 191 |
| expr_383 | ExprNode | (register, 0x5260, 4) (unique, 0x100001d3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c4024 | 192 |
| expr_385 | ExprNode | (unique, 0x100001d3, 4) (unique, 0x10000c57, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c402c | 193 |
| expr_387 | ExprNode | (register, 0x52a0, 4) (unique, 0x100001d7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c402c | 194 |
| expr_389 | ExprNode | (unique, 0x100001d7, 4) (unique, 0x10000c59, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c4050 | 195 |
| expr_391 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c4054 | 196 |
| expr_393 | ExprNode | (register, 0x5280, 4) (register, 0x52a0, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_394 | StmtNode | call | 0x7c4058 | 197 |
| expr_395 | ExprNode | (unique, 0x10000cdb, 4) (const, 0xa9, 4), (register, 0x5240, 4), (const, 0x43... | — | — |
| stmt_396 | StmtNode | assignment | 0x7c4058 | 198 |
| expr_397 | ExprNode | (register, 0x52a0, 4) (unique, 0x10000cdb, 4) | — | — |
| stmt_398 | StmtNode | call | 0x7c4070 | 199 |
| expr_399 | ExprNode | (unique, 0x10000cdf, 4) (const, 0xa9, 4), (register, 0x5260, 4), (const, 0x43... | — | — |
| stmt_400 | StmtNode | assignment | 0x7c4070 | 200 |
| expr_401 | ExprNode | (register, 0x52e0, 4) (unique, 0x10000cdf, 4) | — | — |
| stmt_402 | StmtNode | call | 0x7c4074 | 201 |
| expr_403 | ExprNode | (unique, 0x10000ce3, 4) (const, 0xa9, 4), (register, 0x5280, 4), (const, 0x43... | — | — |
| stmt_404 | StmtNode | assignment | 0x7c4074 | 202 |
| expr_405 | ExprNode | (register, 0x52c0, 4) (unique, 0x10000ce3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c407c | 203 |
| expr_407 | ExprNode | (register, 0x4000, 4) (register, 0x52a0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c408c | 204 |
| expr_409 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000186, 4), (const, 0x2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c408c | 205 |
| expr_411 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c4090 | 206 |
| expr_413 | ExprNode | (register, 0x4010, 4) (register, 0x52e0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c4094 | 207 |
| expr_415 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c409c | 208 |
| expr_417 | ExprNode | (register, 0x4018, 4) (register, 0x52c0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c40a0 | 209 |
| expr_419 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x100000ff, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c40a0 | 210 |
| expr_421 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x1000019a, 4), (const, 0x8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c40a0 | 211 |
| expr_423 | ExprNode | (unique, 0x1000019a, 4) (register, 0x4010, 4), (const, 0xff, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c40a4 | 212 |
| expr_425 | ExprNode | (unique, 0x28200, 4) (unique, 0x100001a2, 4), (const, 0x8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c40a4 | 213 |
| expr_427 | ExprNode | (unique, 0x28400, 4) (unique, 0x81f00, 4), (unique, 0x28200, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c40a4 | 214 |
| expr_429 | ExprNode | (unique, 0x100001a2, 4) (unique, 0x50c00, 4), (const, 0xff, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c40a8 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c40ac | 216 |
| expr_433 | ExprNode | (register, 0x4070, 4) (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c40b0 | 217 |
| expr_435 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c40b4 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (unique, 0x100001ca, 4), (register, 0x5120, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c40b8 | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (unique, 0x100001c2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c40e8 | 220 |
| expr_441 | ExprNode | (unique, 0x28200, 4) (unique, 0x100001aa, 4), (const, 0x10, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c40e8 | 221 |
| expr_443 | ExprNode | (unique, 0x28400, 4) (unique, 0x28400, 4), (unique, 0x28200, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c40e8 | 222 |
| expr_445 | ExprNode | (unique, 0x100001aa, 4) (unique, 0x50c00, 4), (const, 0xff, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c40ec | 223 |
| expr_447 | ExprNode | (unique, 0x28400, 4) (unique, 0x28400, 4), (unique, 0x10000113, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c40ec | 224 |
| expr_449 | ExprNode | (unique, 0x10000113, 4) (unique, 0x100001b2, 4), (const, 0x10, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c40ec | 225 |
| expr_451 | ExprNode | (unique, 0x100001b2, 4) (register, 0x4018, 4), (const, 0xff, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c40f4 | 226 |
| expr_453 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c40f8 | 227 |
| expr_455 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c40fc | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c40fc | 229 |
| expr_459 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c40fc | 230 |
| expr_461 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c3e80 | (unique, 0x10000c55, 2) = copy((ram, 0xcd762a, 2)) | (unique, 0x10000c55, 2) | (ram, 0xcd762a, 2) | inferred |
| 1 | 0x7c3e80 | (unique, 0x10000c57, 2) = copy((ram, 0xcd762c, 2)) | (unique, 0x10000c57, 2) | (ram, 0xcd762c, 2) | inferred |
| 2 | 0x7c3e80 | (unique, 0x10000c59, 2) = copy((ram, 0xcd762e, 2)) | (unique, 0x10000c59, 2) | (ram, 0xcd762e, 2) | inferred |
| 3 | 0x7c3ec4 | (unique, 0x1000026d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000026d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 4 | 0x7c3ec4 | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7c3ec4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000425, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7c3ec8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 7 | 0x7c3ecc | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7c3ed0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7c3ed0 | (unique, 0x3b500, 8) = phi((unique, 0x10000c7f, 8), (unique, 0x10000c87, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c7f, 8), (unique, 0x10000c87, 8) | inferred |
| 10 | 0x7c3ed0 | (unique, 0x10000c7f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c7f, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x7c3ed0 | (unique, 0x10000c87, 8) = copy((unique, 0x10000cd3, 8)) | (unique, 0x10000c87, 8) | (unique, 0x10000cd3, 8) | inferred |
| 12 | 0x7c3ed0 | (unique, 0x10000cd3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cd3, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x7c3ed4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x7c3ed4 | (unique, 0x1000074d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000074d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7c3ed4 | (unique, 0x1000099d, 8) = ptrsub((unique, 0x1000074d, 8), (const, 0x0, 8)) | (unique, 0x1000099d, 8) | (unique, 0x1000074d, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7c3ed4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000099d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000099d, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7c3ed8 | (register, 0x100, 1) = float_lessequal((const, 0xc2b40000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc2b40000, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x7c3edc | if ((register, 0x100, 1)) goto (ram, 0x7c4518, 1) |  | (ram, 0x7c4518, 1), (register, 0x100, 1) | inferred |
| 19 | 0x7c3f14 | (register, 0x5040, 4) = float_mult((ram, 0xe21728, 4), (ram, 0xcdc580, 4)) | (register, 0x5040, 4) | (ram, 0xe21728, 4), (ram, 0xcdc580, 4) | inferred |
| 20 | 0x7c3f1c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 21 | 0x7c3f1c | (register, 0x5040, 4) = float_add((ram, 0xdc69d8, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (ram, 0xdc69d8, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x7c3f30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc33e0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc33e0000, 4) | inferred |
| 23 | 0x7c3f3c | (register, 0x5060, 4) = copy((const, 0x43200000, 4)) | (register, 0x5060, 4) | (const, 0x43200000, 4) | inferred |
| 24 | 0x7c3f40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc1200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1200000, 4) | inferred |
| 25 | 0x7c3f44 | (register, 0x5020, 4) = copy((const, 0x433e0000, 4)) | (register, 0x5020, 4) | (const, 0x433e0000, 4) | inferred |
| 26 | 0x7c3f4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 27 | 0x7c3f50 | (register, 0x40d8, 4) = int_zext((ram, 0xcd762c, 2)) | (register, 0x40d8, 4) | (ram, 0xcd762c, 2) | inferred |
| 28 | 0x7c3f50 | (unique, 0x1000017e, 4) = int_mult((register, 0x40d8, 4), (const, 0x3, 4)) | (unique, 0x1000017e, 4) | (register, 0x40d8, 4), (const, 0x3, 4) | inferred |
| 29 | 0x7c3f54 | (register, 0x40d0, 4) = int_zext((ram, 0xcd762e, 2)) | (register, 0x40d0, 4) | (ram, 0xcd762e, 2) | inferred |
| 30 | 0x7c3f54 | (unique, 0x10000182, 4) = int_mult((register, 0x40d0, 4), (const, 0x3, 4)) | (unique, 0x10000182, 4) | (register, 0x40d0, 4), (const, 0x3, 4) | inferred |
| 31 | 0x7c3f58 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (const, 0x43200000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x43200000, 4) | inferred |
| 32 | 0x7c3f60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x433e0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x433e0000, 4) | inferred |
| 33 | 0x7c3f6c | (register, 0x40e0, 4) = int_zext((ram, 0xcd762a, 2)) | (register, 0x40e0, 4) | (ram, 0xcd762a, 2) | inferred |
| 34 | 0x7c3f6c | (unique, 0x10000186, 4) = int_mult((register, 0x40e0, 4), (const, 0x3, 4)) | (unique, 0x10000186, 4) | (register, 0x40e0, 4), (const, 0x3, 4) | inferred |
| 35 | 0x7c3f70 | (unique, 0x50c00, 4) = int_right((unique, 0x1000017e, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000017e, 4), (const, 0x2, 4) | inferred |
| 36 | 0x7c3f74 | (unique, 0x50c00, 4) = int_right((unique, 0x10000182, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000182, 4), (const, 0x2, 4) | inferred |
| 37 | 0x7c3f78 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x7c3f78 | if ((unique, 0x4100, 1)) goto (ram, 0x7c3f7c, 1) |  | (ram, 0x7c3f7c, 1), (unique, 0x4100, 1) | inferred |
| 39 | 0x7c3f78 | (unique, 0x10000caf, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000caf, 4) | (register, 0x5080, 4) | inferred |
| 40 | 0x7c3f78 | (unique, 0x10000cc7, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000cc7, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x7c3f7c | (unique, 0x10000cb3, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000cb3, 4) | (register, 0x5060, 4) | inferred |
| 42 | 0x7c3f7c | (unique, 0x10000ccb, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000ccb, 4) | (register, 0x5020, 4) | inferred |
| 43 | 0x7c3f80 | (register, 0x5120, 4) = phi((unique, 0x10000caf, 4), (unique, 0x10000cb3, 4)) | (register, 0x5120, 4) | (unique, 0x10000caf, 4), (unique, 0x10000cb3, 4) | inferred |
| 44 | 0x7c3f80 | (unique, 0x100001ca, 4) = phi((unique, 0x10000cc7, 4), (unique, 0x10000ccb, 4)) | (unique, 0x100001ca, 4) | (unique, 0x10000cc7, 4), (unique, 0x10000ccb, 4) | inferred |
| 45 | 0x7c3f84 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 46 | 0x7c3f84 | (ram, 0xdc69d8, 4) = indirect((register, 0x5040, 4), (const, 0x12f, 4)) | (ram, 0xdc69d8, 4) | (register, 0x5040, 4), (const, 0x12f, 4) | inferred |
| 47 | 0x7c3f84 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x12f, 4) | inferred |
| 48 | 0x7c3f84 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x12f, 4) | inferred |
| 49 | 0x7c3f84 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x12f, 4) | inferred |
| 50 | 0x7c3f84 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x12f, 4) | inferred |
| 51 | 0x7c3f84 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x12f, 4) | inferred |
| 52 | 0x7c3f84 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x12f, 4) | inferred |
| 53 | 0x7c3f84 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x12f, 4) | inferred |
| 54 | 0x7c3f84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12f, 4) | inferred |
| 55 | 0x7c3f84 | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x12f, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x12f, 4) | inferred |
| 56 | 0x7c3f84 | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x12f, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x12f, 4) | inferred |
| 57 | 0x7c3f84 | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x12f, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x12f, 4) | inferred |
| 58 | 0x7c3f84 | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x12f, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x12f, 4) | inferred |
| 59 | 0x7c3f84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12f, 4) | inferred |
| 60 | 0x7c3f84 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x12f, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x12f, 4) | inferred |
| 61 | 0x7c3f84 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x12f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x12f, 4) | inferred |
| 62 | 0x7c3f84 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x12f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x12f, 4) | inferred |
| 63 | 0x7c3f84 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x12f, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x12f, 4) | inferred |
| 64 | 0x7c3f90 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 65 | 0x7c3f90 | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x135, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x135, 4) | inferred |
| 66 | 0x7c3f90 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x135, 4) | inferred |
| 67 | 0x7c3f90 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x135, 4) | inferred |
| 68 | 0x7c3f90 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x135, 4) | inferred |
| 69 | 0x7c3f90 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x135, 4) | inferred |
| 70 | 0x7c3f90 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x135, 4) | inferred |
| 71 | 0x7c3f90 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x135, 4) | inferred |
| 72 | 0x7c3f90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x135, 4) | inferred |
| 73 | 0x7c3f90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x135, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x135, 4) | inferred |
| 74 | 0x7c3f90 | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x135, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x135, 4) | inferred |
| 75 | 0x7c3f90 | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x135, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x135, 4) | inferred |
| 76 | 0x7c3f90 | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x135, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x135, 4) | inferred |
| 77 | 0x7c3f90 | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x135, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x135, 4) | inferred |
| 78 | 0x7c3f90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x135, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x135, 4) | inferred |
| 79 | 0x7c3f90 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x135, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x135, 4) | inferred |
| 80 | 0x7c3f90 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x135, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x135, 4) | inferred |
| 81 | 0x7c3f90 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x135, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x135, 4) | inferred |
| 82 | 0x7c3f90 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x135, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x135, 4) | inferred |
| 83 | 0x7c3f9c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 84 | 0x7c3f9c | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x13b, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x13b, 4) | inferred |
| 85 | 0x7c3f9c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x13b, 4) | inferred |
| 86 | 0x7c3f9c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x13b, 4) | inferred |
| 87 | 0x7c3f9c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x13b, 4) | inferred |
| 88 | 0x7c3f9c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x13b, 4) | inferred |
| 89 | 0x7c3f9c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x13b, 4) | inferred |
| 90 | 0x7c3f9c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x13b, 4) | inferred |
| 91 | 0x7c3f9c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x13b, 4) | inferred |
| 92 | 0x7c3f9c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x13b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x13b, 4) | inferred |
| 93 | 0x7c3f9c | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x13b, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x13b, 4) | inferred |
| 94 | 0x7c3f9c | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x13b, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x13b, 4) | inferred |
| 95 | 0x7c3f9c | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x13b, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x13b, 4) | inferred |
| 96 | 0x7c3f9c | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x13b, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x13b, 4) | inferred |
| 97 | 0x7c3f9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13b, 4) | inferred |
| 98 | 0x7c3f9c | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x13b, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x13b, 4) | inferred |
| 99 | 0x7c3f9c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x13b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x13b, 4) | inferred |
| 100 | 0x7c3f9c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x13b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x13b, 4) | inferred |
| 101 | 0x7c3f9c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x13b, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x13b, 4) | inferred |
| 102 | 0x7c3fa8 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 103 | 0x7c3fa8 | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x141, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x141, 4) | inferred |
| 104 | 0x7c3fa8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x141, 4) | inferred |
| 105 | 0x7c3fa8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x141, 4) | inferred |
| 106 | 0x7c3fa8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x141, 4) | inferred |
| 107 | 0x7c3fa8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x141, 4) | inferred |
| 108 | 0x7c3fa8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x141, 4) | inferred |
| 109 | 0x7c3fa8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x141, 4) | inferred |
| 110 | 0x7c3fa8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x141, 4) | inferred |
| 111 | 0x7c3fa8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x141, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x141, 4) | inferred |
| 112 | 0x7c3fa8 | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x141, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x141, 4) | inferred |
| 113 | 0x7c3fa8 | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x141, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x141, 4) | inferred |
| 114 | 0x7c3fa8 | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x141, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x141, 4) | inferred |
| 115 | 0x7c3fa8 | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x141, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x141, 4) | inferred |
| 116 | 0x7c3fa8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x141, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x141, 4) | inferred |
| 117 | 0x7c3fa8 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x141, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x141, 4) | inferred |
| 118 | 0x7c3fa8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x141, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x141, 4) | inferred |
| 119 | 0x7c3fa8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x141, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x141, 4) | inferred |
| 120 | 0x7c3fa8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x141, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x141, 4) | inferred |
| 121 | 0x7c3fb4 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 122 | 0x7c3fb4 | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x145, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x145, 4) | inferred |
| 123 | 0x7c3fb4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x145, 4) | inferred |
| 124 | 0x7c3fb4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x145, 4) | inferred |
| 125 | 0x7c3fb4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x145, 4) | inferred |
| 126 | 0x7c3fb4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x145, 4) | inferred |
| 127 | 0x7c3fb4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x145, 4) | inferred |
| 128 | 0x7c3fb4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x145, 4) | inferred |
| 129 | 0x7c3fb4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x145, 4) | inferred |
| 130 | 0x7c3fb4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x145, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x145, 4) | inferred |
| 131 | 0x7c3fb4 | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x145, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x145, 4) | inferred |
| 132 | 0x7c3fb4 | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x145, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x145, 4) | inferred |
| 133 | 0x7c3fb4 | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x145, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x145, 4) | inferred |
| 134 | 0x7c3fb4 | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x145, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x145, 4) | inferred |
| 135 | 0x7c3fb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x145, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x145, 4) | inferred |
| 136 | 0x7c3fb4 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x145, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x145, 4) | inferred |
| 137 | 0x7c3fb4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x145, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x145, 4) | inferred |
| 138 | 0x7c3fb4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x145, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x145, 4) | inferred |
| 139 | 0x7c3fb4 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x145, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x145, 4) | inferred |
| 140 | 0x7c3fc0 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 141 | 0x7c3fc0 | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x14b, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x14b, 4) | inferred |
| 142 | 0x7c3fc0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x14b, 4) | inferred |
| 143 | 0x7c3fc0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x14b, 4) | inferred |
| 144 | 0x7c3fc0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x14b, 4) | inferred |
| 145 | 0x7c3fc0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x14b, 4) | inferred |
| 146 | 0x7c3fc0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x14b, 4) | inferred |
| 147 | 0x7c3fc0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x14b, 4) | inferred |
| 148 | 0x7c3fc0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14b, 4) | inferred |
| 149 | 0x7c3fc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14b, 4) | inferred |
| 150 | 0x7c3fc0 | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x14b, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x14b, 4) | inferred |
| 151 | 0x7c3fc0 | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x14b, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x14b, 4) | inferred |
| 152 | 0x7c3fc0 | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x14b, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x14b, 4) | inferred |
| 153 | 0x7c3fc0 | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x14b, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x14b, 4) | inferred |
| 154 | 0x7c3fc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14b, 4) | inferred |
| 155 | 0x7c3fc0 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x14b, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x14b, 4) | inferred |
| 156 | 0x7c3fc0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x14b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x14b, 4) | inferred |
| 157 | 0x7c3fc0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x14b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x14b, 4) | inferred |
| 158 | 0x7c3fc0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x14b, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x14b, 4) | inferred |
| 159 | 0x7c3fd4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000445, 8) | exact |
| 160 | 0x7c3fd4 | (unique, 0x10000445, 8) = ptrsub((ram, 0xdc4ce0, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (ram, 0xdc4ce0, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7c3fd8 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 162 | 0x7c3fd8 | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x155, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x155, 4) | inferred |
| 163 | 0x7c3fd8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x155, 4) | inferred |
| 164 | 0x7c3fd8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x155, 4) | inferred |
| 165 | 0x7c3fd8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x155, 4) | inferred |
| 166 | 0x7c3fd8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x155, 4) | inferred |
| 167 | 0x7c3fd8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x155, 4) | inferred |
| 168 | 0x7c3fd8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x155, 4) | inferred |
| 169 | 0x7c3fd8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x155, 4) | inferred |
| 170 | 0x7c3fd8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x155, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x155, 4) | inferred |
| 171 | 0x7c3fd8 | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x155, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x155, 4) | inferred |
| 172 | 0x7c3fd8 | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x155, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x155, 4) | inferred |
| 173 | 0x7c3fd8 | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x155, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x155, 4) | inferred |
| 174 | 0x7c3fd8 | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x155, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x155, 4) | inferred |
| 175 | 0x7c3fd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x155, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x155, 4) | inferred |
| 176 | 0x7c3fd8 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x155, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x155, 4) | inferred |
| 177 | 0x7c3fd8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x155, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x155, 4) | inferred |
| 178 | 0x7c3fd8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x155, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x155, 4) | inferred |
| 179 | 0x7c3fd8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x155, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x155, 4) | inferred |
| 180 | 0x7c3fd8 | (unique, 0x10000c5b, 4) = copy((ram, 0xdc69d8, 4)) | (unique, 0x10000c5b, 4) | (ram, 0xdc69d8, 4) | inferred |
| 181 | 0x7c3fe8 | (register, 0x40b0, 4) = trunc((ram, 0xcd7660, 4)) | (register, 0x40b0, 4) | (ram, 0xcd7660, 4) | inferred |
| 182 | 0x7c3fec | (unique, 0x4fd00, 4) = int_mult((register, 0x40b0, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x40b0, 4), (const, 0x2, 4) | inferred |
| 183 | 0x7c3ff4 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x2, 4) | exact |
| 184 | 0x7c4000 | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x22f00, 4) | inferred |
| 185 | 0x7c4004 | (unique, 0x100001c2, 4) = int_sdiv((unique, 0x4fd00, 4), (const, 0x3, 4)) | (unique, 0x100001c2, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 186 | 0x7c4008 | if ((register, 0x105, 1)) goto (ram, 0x7c42f8, 1) |  | (ram, 0x7c42f8, 1), (register, 0x105, 1) | inferred |
| 187 | 0x7c400c | (register, 0x5220, 4) = int2float((unique, 0x100001db, 4)) | (register, 0x5220, 4) | (unique, 0x100001db, 4) | inferred |
| 188 | 0x7c400c | (unique, 0x100001db, 4) = int_zext((unique, 0x10000c55, 2)) | (unique, 0x100001db, 4) | (unique, 0x10000c55, 2) | inferred |
| 189 | 0x7c401c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (const, 0x40000000, 4) | inferred |
| 190 | 0x7c401c | (register, 0x5240, 4) = float_add((unique, 0x176400, 4), (const, 0x41a00000, 4)) | (register, 0x5240, 4) | (unique, 0x176400, 4), (const, 0x41a00000, 4) | inferred |
| 191 | 0x7c4024 | (register, 0x5260, 4) = int2float((unique, 0x100001d3, 4)) | (register, 0x5260, 4) | (unique, 0x100001d3, 4) | inferred |
| 192 | 0x7c4024 | (unique, 0x100001d3, 4) = int_zext((unique, 0x10000c57, 2)) | (unique, 0x100001d3, 4) | (unique, 0x10000c57, 2) | inferred |
| 193 | 0x7c402c | (register, 0x52a0, 4) = int2float((unique, 0x100001d7, 4)) | (register, 0x52a0, 4) | (unique, 0x100001d7, 4) | inferred |
| 194 | 0x7c402c | (unique, 0x100001d7, 4) = int_zext((unique, 0x10000c59, 2)) | (unique, 0x100001d7, 4) | (unique, 0x10000c59, 2) | inferred |
| 195 | 0x7c4050 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (const, 0x3fc00000, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (const, 0x3fc00000, 4) | inferred |
| 196 | 0x7c4054 | (register, 0x5280, 4) = float_mult((register, 0x52a0, 4), (const, 0x3fc00000, 4)) | (register, 0x5280, 4) | (register, 0x52a0, 4), (const, 0x3fc00000, 4) | inferred |
| 197 | 0x7c4058 | (unique, 0x10000cdb, 4) = (const, 0xa9, 4)((register, 0x5240, 4), (const, 0x437f0000, 4)) | (unique, 0x10000cdb, 4) | (const, 0xa9, 4), (register, 0x5240, 4), (const, 0x437f0000, 4) | inferred |
| 198 | 0x7c4058 | (register, 0x52a0, 4) = cast((unique, 0x10000cdb, 4)) | (register, 0x52a0, 4) | (unique, 0x10000cdb, 4) | inferred |
| 199 | 0x7c4070 | (unique, 0x10000cdf, 4) = (const, 0xa9, 4)((register, 0x5260, 4), (const, 0x437f0000, 4)) | (unique, 0x10000cdf, 4) | (const, 0xa9, 4), (register, 0x5260, 4), (const, 0x437f0000, 4) | inferred |
| 200 | 0x7c4070 | (register, 0x52e0, 4) = cast((unique, 0x10000cdf, 4)) | (register, 0x52e0, 4) | (unique, 0x10000cdf, 4) | inferred |
| 201 | 0x7c4074 | (unique, 0x10000ce3, 4) = (const, 0xa9, 4)((register, 0x5280, 4), (const, 0x437f0000, 4)) | (unique, 0x10000ce3, 4) | (const, 0xa9, 4), (register, 0x5280, 4), (const, 0x437f0000, 4) | inferred |
| 202 | 0x7c4074 | (register, 0x52c0, 4) = cast((unique, 0x10000ce3, 4)) | (register, 0x52c0, 4) | (unique, 0x10000ce3, 4) | inferred |
| 203 | 0x7c407c | (register, 0x4000, 4) = trunc((register, 0x52a0, 4)) | (register, 0x4000, 4) | (register, 0x52a0, 4) | inferred |
| 204 | 0x7c408c | (unique, 0x81900, 4) = int_right((unique, 0x10000186, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (unique, 0x10000186, 4), (const, 0x2, 4) | inferred |
| 205 | 0x7c408c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 206 | 0x7c4090 | (register, 0x4010, 4) = trunc((register, 0x52e0, 4)) | (register, 0x4010, 4) | (register, 0x52e0, 4) | inferred |
| 207 | 0x7c4094 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 208 | 0x7c409c | (register, 0x4018, 4) = trunc((register, 0x52c0, 4)) | (register, 0x4018, 4) | (register, 0x52c0, 4) | inferred |
| 209 | 0x7c40a0 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x100000ff, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x100000ff, 4) | inferred |
| 210 | 0x7c40a0 | (unique, 0x100000ff, 4) = int_left((unique, 0x1000019a, 4), (const, 0x8, 4)) | (unique, 0x100000ff, 4) | (unique, 0x1000019a, 4), (const, 0x8, 4) | inferred |
| 211 | 0x7c40a0 | (unique, 0x1000019a, 4) = int_and((register, 0x4010, 4), (const, 0xff, 4)) | (unique, 0x1000019a, 4) | (register, 0x4010, 4), (const, 0xff, 4) | inferred |
| 212 | 0x7c40a4 | (unique, 0x28200, 4) = int_left((unique, 0x100001a2, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (unique, 0x100001a2, 4), (const, 0x8, 4) | inferred |
| 213 | 0x7c40a4 | (unique, 0x28400, 4) = int_or((unique, 0x81f00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x81f00, 4), (unique, 0x28200, 4) | inferred |
| 214 | 0x7c40a4 | (unique, 0x100001a2, 4) = int_and((unique, 0x50c00, 4), (const, 0xff, 4)) | (unique, 0x100001a2, 4) | (unique, 0x50c00, 4), (const, 0xff, 4) | inferred |
| 215 | 0x7c40a8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 216 | 0x7c40ac | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 217 | 0x7c40b0 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 218 | 0x7c40b4 | (register, 0x5020, 4) = float_sub((unique, 0x100001ca, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (unique, 0x100001ca, 4), (register, 0x5120, 4) | inferred |
| 219 | 0x7c40b8 | (register, 0x5040, 4) = int2float((unique, 0x100001c2, 4)) | (register, 0x5040, 4) | (unique, 0x100001c2, 4) | inferred |
| 220 | 0x7c40e8 | (unique, 0x28200, 4) = int_left((unique, 0x100001aa, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (unique, 0x100001aa, 4), (const, 0x10, 4) | inferred |
| 221 | 0x7c40e8 | (unique, 0x28400, 4) = int_or((unique, 0x28400, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x28400, 4), (unique, 0x28200, 4) | inferred |
| 222 | 0x7c40e8 | (unique, 0x100001aa, 4) = int_and((unique, 0x50c00, 4), (const, 0xff, 4)) | (unique, 0x100001aa, 4) | (unique, 0x50c00, 4), (const, 0xff, 4) | inferred |
| 223 | 0x7c40ec | (unique, 0x28400, 4) = int_or((unique, 0x28400, 4), (unique, 0x10000113, 4)) | (unique, 0x28400, 4) | (unique, 0x28400, 4), (unique, 0x10000113, 4) | inferred |
| 224 | 0x7c40ec | (unique, 0x10000113, 4) = int_left((unique, 0x100001b2, 4), (const, 0x10, 4)) | (unique, 0x10000113, 4) | (unique, 0x100001b2, 4), (const, 0x10, 4) | inferred |
| 225 | 0x7c40ec | (unique, 0x100001b2, 4) = int_and((register, 0x4018, 4), (const, 0xff, 4)) | (unique, 0x100001b2, 4) | (register, 0x4018, 4), (const, 0xff, 4) | inferred |
| 226 | 0x7c40f4 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 227 | 0x7c40f8 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 228 | 0x7c40fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 229 | 0x7c40fc | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4) | inferred |
| 230 | 0x7c40fc | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 231 | 0x7c40fc | (ram, 0xdc69d8, 4) = phi((ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (ram, 0xdc69d8, 4) | inferred |
| 232 | 0x7c40fc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 233 | 0x7c40fc | (ram, 0xcd762a, 2) = phi((ram, 0xcd762a, 2), (ram, 0xcd762a, 2)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (ram, 0xcd762a, 2) | inferred |
| 234 | 0x7c40fc | (ram, 0xcd762c, 2) = phi((ram, 0xcd762c, 2), (ram, 0xcd762c, 2)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (ram, 0xcd762c, 2) | inferred |
| 235 | 0x7c40fc | (ram, 0xcd762e, 2) = phi((ram, 0xcd762e, 2), (ram, 0xcd762e, 2)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (ram, 0xcd762e, 2) | inferred |
| 236 | 0x7c40fc | (ram, 0xcd7660, 4) = phi((ram, 0xcd7660, 4), (ram, 0xcd7660, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (ram, 0xcd7660, 4) | inferred |
| 237 | 0x7c40fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 238 | 0x7c40fc | (ram, 0xdc4ce0, 8) = phi((ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | inferred |
| 239 | 0x7c40fc | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 240 | 0x7c40fc | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 241 | 0x7c40fc | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 242 | 0x7c4100 | (unique, 0x10000cef, 8) = (unique, 0x10000ce7, 8) + (register, 0x4040, 8) | (unique, 0x10000cef, 8) | (unique, 0x10000ce7, 8), (register, 0x4040, 8) | exact |
| 243 | 0x7c4100 | (unique, 0x100001fd, 8) = ptrsub((const, 0x0, 8), (const, 0x86320c, 8)) | (unique, 0x100001fd, 8) | (const, 0x0, 8), (const, 0x86320c, 8) | inferred |
| 244 | 0x7c4100 | (unique, 0x10000ce7, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x10000ce7, 8) | (unique, 0x100001fd, 8) | inferred |
| 245 | 0x7c4100 | (unique, 0x24100, 8) = cast((unique, 0x10000cef, 8)) | (unique, 0x24100, 8) | (unique, 0x10000cef, 8) | inferred |
| 246 | 0x7c4104 | (unique, 0x10000cff, 8) = (unique, 0x10000cf7, 8) + (unique, 0x1000044d, 8) | (unique, 0x10000cff, 8) | (unique, 0x10000cf7, 8), (unique, 0x1000044d, 8) | exact |
| 247 | 0x7c4104 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x7c4104 | (unique, 0x1000021d, 8) = ptrsub((const, 0x0, 8), (const, 0x86320c, 8)) | (unique, 0x1000021d, 8) | (const, 0x0, 8), (const, 0x86320c, 8) | inferred |
| 249 | 0x7c4104 | (unique, 0x1000044d, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000044d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 250 | 0x7c4104 | (unique, 0x10000cf7, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0x10000cf7, 8) | (unique, 0x1000021d, 8) | inferred |
| 251 | 0x7c4104 | (unique, 0xc000, 8) = cast((unique, 0x10000cff, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cff, 8) | inferred |
| 252 | 0x7c4108 | (unique, 0x10000275, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000275, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 253 | 0x7c4108 | (unique, 0x10000455, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7c4108 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000455, 8), (const, 0x8, 8) | inferred |
| 255 | 0x7c410c | (unique, 0x10000d0f, 8) = (unique, 0x10000d07, 8) + (unique, 0x10000465, 8) | (unique, 0x10000d0f, 8) | (unique, 0x10000d07, 8), (unique, 0x10000465, 8) | exact |
| 256 | 0x7c410c | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x7c410c | (unique, 0x1000024d, 8) = ptrsub((const, 0x0, 8), (const, 0x86320c, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8), (const, 0x86320c, 8) | inferred |
| 258 | 0x7c410c | (unique, 0x10000465, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000465, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 259 | 0x7c410c | (unique, 0x10000d07, 8) = cast((unique, 0x1000024d, 8)) | (unique, 0x10000d07, 8) | (unique, 0x1000024d, 8) | inferred |
| 260 | 0x7c410c | (unique, 0xc000, 8) = cast((unique, 0x10000d0f, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d0f, 8) | inferred |
| 261 | 0x7c4110 | (register, 0x5320, 8) = *((const, 0x1b1, 4)) | (register, 0x5320, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 262 | 0x7c4114 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 263 | 0x7c4118 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7c411c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 265 | 0x7c411c | (unique, 0x3b500, 8) = phi((unique, 0x10000c6f, 8), (unique, 0x10000c77, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c6f, 8), (unique, 0x10000c77, 8) | inferred |
| 266 | 0x7c411c | (unique, 0x10000c6f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c6f, 8) | (unique, 0x23700, 8) | inferred |
| 267 | 0x7c411c | (unique, 0x10000c77, 8) = copy((unique, 0x10000d17, 8)) | (unique, 0x10000c77, 8) | (unique, 0x10000d17, 8) | inferred |
| 268 | 0x7c411c | (unique, 0x10000d17, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d17, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x7c4120 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x10000a95, 8) | exact |
| 270 | 0x7c4120 | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 271 | 0x7c4120 | (unique, 0x10000765, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7c4120 | (unique, 0x1000076d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000076d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7c4120 | (unique, 0x100009ad, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x0, 8)) | (unique, 0x100009ad, 8) | (unique, 0x10000765, 8), (const, 0x0, 8) | inferred |
| 274 | 0x7c4120 | (unique, 0x100009b5, 8) = ptrsub((unique, 0x1000076d, 8), (const, 0x0, 8)) | (unique, 0x100009b5, 8) | (unique, 0x1000076d, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7c4120 | (unique, 0x10000a95, 8) = ptrsub((unique, 0x100009ad, 8), (const, 0x0, 8)) | (unique, 0x10000a95, 8) | (unique, 0x100009ad, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7c4120 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009b5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009b5, 8), (const, 0x4, 8) | inferred |
| 277 | 0x7c4124 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5020, 4) | inferred |
| 278 | 0x7c4124 | (register, 0x52e0, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 279 | 0x7c4128 | (register, 0x52c0, 4) = float_mult((register, 0x52c0, 4), (const, 0x3f000000, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (const, 0x3f000000, 4) | inferred |
| 280 | 0x7c4130 | (unique, 0x176400, 4) = float_mult((unique, 0x10000c5b, 4), (register, 0x52c0, 4)) | (unique, 0x176400, 4) | (unique, 0x10000c5b, 4), (register, 0x52c0, 4) | inferred |
| 281 | 0x7c4130 | (register, 0x52c0, 4) = float_add((unique, 0x10000c5b, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (unique, 0x10000c5b, 4), (unique, 0x176400, 4) | inferred |
| 282 | 0x7c4134 | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 283 | 0x7c4134 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 284 | 0x7c4134 | (unique, 0x100009c5, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x0, 8)) | (unique, 0x100009c5, 8) | (unique, 0x1000077d, 8), (const, 0x0, 8) | inferred |
| 285 | 0x7c4134 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009c5, 8), (const, 0x8, 8) | inferred |
| 286 | 0x7c4140 | (register, 0x4800, 4) = float_mult((register, 0x5320, 4), (const, 0x44000000, 4)) | (register, 0x4800, 4) | (register, 0x5320, 4), (const, 0x44000000, 4) | inferred |
| 287 | 0x7c4140 | (register, 0x4804, 4) = float_mult((register, 0x5324, 4), (const, 0x44000000, 4)) | (register, 0x4804, 4) | (register, 0x5324, 4), (const, 0x44000000, 4) | inferred |
| 288 | 0x7c4140 | (register, 0x5380, 4) = float_add((register, 0x52c0, 4), (register, 0x4800, 4)) | (register, 0x5380, 4) | (register, 0x52c0, 4), (register, 0x4800, 4) | inferred |
| 289 | 0x7c4140 | (register, 0x5384, 4) = float_add((register, 0x52c0, 4), (register, 0x4804, 4)) | (register, 0x5384, 4) | (register, 0x52c0, 4), (register, 0x4804, 4) | inferred |
| 290 | 0x7c4140 | (register, 0x5320, 4) = subpiece((register, 0x5320, 8), (const, 0x0, 4)) | (register, 0x5320, 4) | (register, 0x5320, 8), (const, 0x0, 4) | inferred |
| 291 | 0x7c4140 | (register, 0x5324, 4) = subpiece((unique, 0x10000b05, 8), (const, 0x0, 4)) | (register, 0x5324, 4) | (unique, 0x10000b05, 8), (const, 0x0, 4) | inferred |
| 292 | 0x7c4140 | (unique, 0x10000b05, 8) = int_right((unique, 0x10000d1f, 8), (const, 0x20, 4)) | (unique, 0x10000b05, 8) | (unique, 0x10000d1f, 8), (const, 0x20, 4) | inferred |
| 293 | 0x7c4140 | (unique, 0x10000d1f, 8) = cast((register, 0x5320, 8)) | (unique, 0x10000d1f, 8) | (register, 0x5320, 8) | inferred |
| 294 | 0x7c4148 | (register, 0x5320, 4) = float_sub((register, 0x5380, 4), (register, 0x5300, 4)) | (register, 0x5320, 4) | (register, 0x5380, 4), (register, 0x5300, 4) | inferred |
| 295 | 0x7c4148 | (register, 0x5324, 4) = float_sub((register, 0x5384, 4), (register, 0x5340, 4)) | (register, 0x5324, 4) | (register, 0x5384, 4), (register, 0x5340, 4) | inferred |
| 296 | 0x7c414c | (register, 0x5340, 4) = float_sub((register, 0x52e0, 4), (register, 0x5360, 4)) | (register, 0x5340, 4) | (register, 0x52e0, 4), (register, 0x5360, 4) | inferred |
| 297 | 0x7c4150 | (register, 0x5360, 4) = trunc((register, 0x5320, 4)) | (register, 0x5360, 4) | (register, 0x5320, 4) | inferred |
| 298 | 0x7c4150 | (register, 0x5364, 4) = trunc((register, 0x5324, 4)) | (register, 0x5364, 4) | (register, 0x5324, 4) | inferred |
| 299 | 0x7c4150 | (register, 0x5360, 8) = piece((register, 0x5364, 4), (register, 0x5360, 4)) | (register, 0x5360, 8) | (register, 0x5364, 4), (register, 0x5360, 4) | inferred |
| 300 | 0x7c4154 | (register, 0x5360, 8) = int_and((register, 0x5360, 8), (const, 0xfffffe00fffffe00, 8)) | (register, 0x5360, 8) | (register, 0x5360, 8), (const, 0xfffffe00fffffe00, 8) | inferred |
| 301 | 0x7c4158 | (register, 0x5360, 8) = int_or((register, 0x5360, 8), (const, 0x10000000100, 8)) | (register, 0x5360, 8) | (register, 0x5360, 8), (const, 0x10000000100, 8) | inferred |
| 302 | 0x7c415c | (register, 0x5360, 8) = (const, 0xc8, 4)((register, 0x5360, 8), (const, 0x4, 1)) | (register, 0x5360, 8) | (const, 0xc8, 4), (register, 0x5360, 8), (const, 0x4, 1) | inferred |
| 303 | 0x7c4164 | (register, 0x5320, 4) = float_sub((register, 0x5320, 4), (register, 0x5360, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x5360, 4) | inferred |
| 304 | 0x7c4164 | (register, 0x5324, 4) = float_sub((register, 0x5324, 4), (register, 0x5364, 4)) | (register, 0x5324, 4) | (register, 0x5324, 4), (register, 0x5364, 4) | inferred |
| 305 | 0x7c4164 | (register, 0x5360, 4) = subpiece((register, 0x5360, 8), (const, 0x0, 4)) | (register, 0x5360, 4) | (register, 0x5360, 8), (const, 0x0, 4) | inferred |
| 306 | 0x7c4164 | (register, 0x5364, 4) = subpiece((unique, 0x10000b0d, 8), (const, 0x0, 4)) | (register, 0x5364, 4) | (unique, 0x10000b0d, 8), (const, 0x0, 4) | inferred |
| 307 | 0x7c4164 | (unique, 0x10000b0d, 8) = int_right((unique, 0x10000d27, 8), (const, 0x20, 4)) | (unique, 0x10000b0d, 8) | (unique, 0x10000d27, 8), (const, 0x20, 4) | inferred |
| 308 | 0x7c4164 | (unique, 0x10000d27, 8) = cast((register, 0x5360, 8)) | (unique, 0x10000d27, 8) | (register, 0x5360, 8) | inferred |
| 309 | 0x7c416c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5340, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5340, 4) | inferred |
| 310 | 0x7c416c | if ((unique, 0x2b00, 1)) goto (ram, 0x7c417c, 1) |  | (ram, 0x7c417c, 1), (unique, 0x2b00, 1) | inferred |
| 311 | 0x7c416c | (unique, 0x10000cc3, 4) = copy((unique, 0x100001c2, 4)) | (unique, 0x10000cc3, 4) | (unique, 0x100001c2, 4) | inferred |
| 312 | 0x7c4170 | (register, 0x5340, 4) = float_div((register, 0x5340, 4), (const, 0xc37a0000, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (const, 0xc37a0000, 4) | inferred |
| 313 | 0x7c4174 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5340, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5340, 4) | inferred |
| 314 | 0x7c4174 | (register, 0x5340, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 315 | 0x7c4178 | (register, 0x4010, 4) = trunc((register, 0x5340, 4)) | (register, 0x4010, 4) | (register, 0x5340, 4) | inferred |
| 316 | 0x7c417c | (unique, 0x10000141, 4) = phi((unique, 0x10000cc3, 4), (register, 0x4010, 4)) | (unique, 0x10000141, 4) | (unique, 0x10000cc3, 4), (register, 0x4010, 4) | inferred |
| 317 | 0x7c4180 | (register, 0x52c0, 4) = float_add((register, 0x5300, 4), (register, 0x5320, 4)) | (register, 0x52c0, 4) | (register, 0x5300, 4), (register, 0x5320, 4) | inferred |
| 318 | 0x7c4180 | (register, 0x52c4, 4) = float_add((register, 0x5340, 4), (register, 0x5324, 4)) | (register, 0x52c4, 4) | (register, 0x5340, 4), (register, 0x5324, 4) | inferred |
| 319 | 0x7c4180 | (register, 0x52c0, 8) = piece((register, 0x52c4, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 8) | (register, 0x52c4, 4), (register, 0x52c0, 4) | inferred |
| 320 | 0x7c4184 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x10000141, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x10000141, 4) | inferred |
| 321 | 0x7c4184 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c42ac, 1) |  | (ram, 0x7c42ac, 1), (unique, 0x2b00, 1) | inferred |
| 322 | 0x7c4184 | (unique, 0x10000cb7, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000cb7, 4) | (register, 0x4008, 4) | inferred |
| 323 | 0x7c4190 | (register, 0x5300, 4) = float_sub((register, 0x5300, 4), (register, 0x52c0, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x52c0, 4) | inferred |
| 324 | 0x7c4194 | (unique, 0x164200, 1) = float_less((register, 0x5300, 4), (const, 0x0, 4)) | (unique, 0x164200, 1) | (register, 0x5300, 4), (const, 0x0, 4) | inferred |
| 325 | 0x7c4194 | (unique, 0x164300, 4) = int_zext((unique, 0x164200, 1)) | (unique, 0x164300, 4) | (unique, 0x164200, 1) | inferred |
| 326 | 0x7c4194 | (register, 0x5320, 4) = int_2comp((unique, 0x164300, 4)) | (register, 0x5320, 4) | (unique, 0x164300, 4) | inferred |
| 327 | 0x7c4198 | (register, 0x5340, 4) = float_neg((register, 0x5300, 4)) | (register, 0x5340, 4) | (register, 0x5300, 4) | inferred |
| 328 | 0x7c419c | (unique, 0xb8100, 4) = int_and((unique, 0xb8000, 4), (register, 0x5320, 4)) | (unique, 0xb8100, 4) | (unique, 0xb8000, 4), (register, 0x5320, 4) | inferred |
| 329 | 0x7c419c | (register, 0x5320, 4) = int_xor((unique, 0x10000d37, 4), (unique, 0xb8100, 4)) | (register, 0x5320, 4) | (unique, 0x10000d37, 4), (unique, 0xb8100, 4) | inferred |
| 330 | 0x7c419c | (unique, 0xb8000, 4) = int_xor((unique, 0x10000d2f, 4), (unique, 0x10000d33, 4)) | (unique, 0xb8000, 4) | (unique, 0x10000d2f, 4), (unique, 0x10000d33, 4) | inferred |
| 331 | 0x7c419c | (unique, 0x10000d2f, 4) = cast((register, 0x5300, 4)) | (unique, 0x10000d2f, 4) | (register, 0x5300, 4) | inferred |
| 332 | 0x7c419c | (unique, 0x10000d33, 4) = cast((register, 0x5340, 4)) | (unique, 0x10000d33, 4) | (register, 0x5340, 4) | inferred |
| 333 | 0x7c419c | (unique, 0x10000d37, 4) = cast((register, 0x5300, 4)) | (unique, 0x10000d37, 4) | (register, 0x5300, 4) | inferred |
| 334 | 0x7c41a8 | (register, 0x5300, 4) = float_mult((unique, 0x10000d3b, 4), (const, 0x3b800000, 4)) | (register, 0x5300, 4) | (unique, 0x10000d3b, 4), (const, 0x3b800000, 4) | inferred |
| 335 | 0x7c41a8 | (unique, 0x10000d3b, 4) = cast((register, 0x5320, 4)) | (unique, 0x10000d3b, 4) | (register, 0x5320, 4) | inferred |
| 336 | 0x7c41b0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5300, 4), (const, 0x3f400000, 4)) | (unique, 0x2b00, 1) | (register, 0x5300, 4), (const, 0x3f400000, 4) | inferred |
| 337 | 0x7c41b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c41d0, 1) |  | (ram, 0x7c41d0, 1), (unique, 0x2b00, 1) | inferred |
| 338 | 0x7c41b4 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (const, 0xbf400000, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (const, 0xbf400000, 4) | inferred |
| 339 | 0x7c41b8 | (register, 0x5300, 4) = float_mult((register, 0x5300, 4), (const, 0xc0800000, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (const, 0xc0800000, 4) | inferred |
| 340 | 0x7c41bc | (register, 0x5320, 4) = int2float((unique, 0x10000141, 4)) | (register, 0x5320, 4) | (unique, 0x10000141, 4) | inferred |
| 341 | 0x7c41c0 | (unique, 0x176400, 4) = float_mult((register, 0x5320, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5320, 4), (register, 0x5300, 4) | inferred |
| 342 | 0x7c41c0 | (register, 0x5300, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 343 | 0x7c41c4 | (register, 0x4010, 4) = trunc((register, 0x5300, 4)) | (register, 0x4010, 4) | (register, 0x5300, 4) | inferred |
| 344 | 0x7c41cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 345 | 0x7c41cc | if ((unique, 0x2400, 1)) goto (ram, 0x7c42ac, 1) |  | (ram, 0x7c42ac, 1), (unique, 0x2400, 1) | inferred |
| 346 | 0x7c41cc | (unique, 0x10000cbb, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000cbb, 4) | (register, 0x4008, 4) | inferred |
| 347 | 0x7c41d0 | (register, 0x4010, 4) = phi((unique, 0x10000141, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x10000141, 4), (register, 0x4010, 4) | inferred |
| 348 | 0x7c41d4 | (unique, 0x74a00, 2) = (unique, 0x100001b6, 2) + (const, 0x2, 2) | (unique, 0x74a00, 2) | (unique, 0x100001b6, 2), (const, 0x2, 2) | exact |
| 349 | 0x7c41d8 | (unique, 0x100003c5, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003c5, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 350 | 0x7c41d8 | (unique, 0x22800, 8) = ptradd((unique, 0x100003c5, 8), (unique, 0x10000b15, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (unique, 0x100003c5, 8), (unique, 0x10000b15, 8), (const, 0x2, 8) | inferred |
| 351 | 0x7c41d8 | (unique, 0x10000b15, 8) = int_sext((register, 0x4070, 4)) | (unique, 0x10000b15, 8) | (register, 0x4070, 4) | inferred |
| 352 | 0x7c41d8 | (unique, 0x10000b1d, 8) = int_sext((register, 0x4070, 4)) | (unique, 0x10000b1d, 8) | (register, 0x4070, 4) | inferred |
| 353 | 0x7c41d8 | (unique, 0x10000b25, 8) = int_sext((register, 0x4070, 4)) | (unique, 0x10000b25, 8) | (register, 0x4070, 4) | inferred |
| 354 | 0x7c41d8 | (unique, 0x10000b2d, 8) = int_sext((register, 0x4070, 4)) | (unique, 0x10000b2d, 8) | (register, 0x4070, 4) | inferred |
| 355 | 0x7c41d8 | (unique, 0x10000b35, 8) = int_sext((register, 0x4070, 4)) | (unique, 0x10000b35, 8) | (register, 0x4070, 4) | inferred |
| 356 | 0x7c41d8 | (unique, 0x10000b3d, 8) = int_sext((register, 0x4070, 4)) | (unique, 0x10000b3d, 8) | (register, 0x4070, 4) | inferred |
| 357 | 0x7c41dc | *((unique, 0x22800, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2) | exact |
| 358 | 0x7c41dc | (unique, 0x100001b6, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x100001b6, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 359 | 0x7c41dc | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x3b5, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x3b5, 4) | inferred |
| 360 | 0x7c41dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b5, 4) | inferred |
| 361 | 0x7c41dc | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x3b5, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x3b5, 4) | inferred |
| 362 | 0x7c41dc | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x3b5, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x3b5, 4) | inferred |
| 363 | 0x7c41dc | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x3b5, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x3b5, 4) | inferred |
| 364 | 0x7c41dc | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x3b5, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x3b5, 4) | inferred |
| 365 | 0x7c41dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b5, 4) | inferred |
| 366 | 0x7c41dc | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x3b5, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x3b5, 4) | inferred |
| 367 | 0x7c41dc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3b5, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3b5, 4) | inferred |
| 368 | 0x7c41dc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3b5, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3b5, 4) | inferred |
| 369 | 0x7c41dc | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x3b5, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x3b5, 4) | inferred |
| 370 | 0x7c41e0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 371 | 0x7c41e0 | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x3b8, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x3b8, 4) | inferred |
| 372 | 0x7c41e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b8, 4) | inferred |
| 373 | 0x7c41e0 | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x3b8, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x3b8, 4) | inferred |
| 374 | 0x7c41e0 | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x3b8, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x3b8, 4) | inferred |
| 375 | 0x7c41e0 | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x3b8, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x3b8, 4) | inferred |
| 376 | 0x7c41e0 | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x3b8, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x3b8, 4) | inferred |
| 377 | 0x7c41e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b8, 4) | inferred |
| 378 | 0x7c41e0 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x3b8, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x3b8, 4) | inferred |
| 379 | 0x7c41e0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3b8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3b8, 4) | inferred |
| 380 | 0x7c41e0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3b8, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3b8, 4) | inferred |
| 381 | 0x7c41e0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x3b8, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x3b8, 4) | inferred |
| 382 | 0x7c41e0 | (unique, 0x100003f5, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003f5, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 383 | 0x7c41e0 | (unique, 0x100005c5, 8) = (unique, 0x10000b1d, 8) + (const, 0x3, 8) | (unique, 0x100005c5, 8) | (unique, 0x10000b1d, 8), (const, 0x3, 8) | exact |
| 384 | 0x7c41e0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003f5, 8), (unique, 0x100005c5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f5, 8), (unique, 0x100005c5, 8), (const, 0x2, 8) | inferred |
| 385 | 0x7c41e4 | (unique, 0x74a00, 2) = (unique, 0x100001b6, 2) + (const, 0x3, 2) | (unique, 0x74a00, 2) | (unique, 0x100001b6, 2), (const, 0x3, 2) | exact |
| 386 | 0x7c41e8 | (unique, 0x10000d47, 8) = (unique, 0x10000d3f, 8) + (unique, 0x10000495, 8) | (unique, 0x10000d47, 8) | (unique, 0x10000d3f, 8), (unique, 0x10000495, 8) | exact |
| 387 | 0x7c41e8 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 388 | 0x7c41e8 | (unique, 0x10000d57, 8) = (unique, 0x10000d4f, 8) + (unique, 0x1000049d, 8) | (unique, 0x10000d57, 8) | (unique, 0x10000d4f, 8), (unique, 0x1000049d, 8) | exact |
| 389 | 0x7c41e8 | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 390 | 0x7c41e8 | (unique, 0x1000022d, 8) = ptrsub((const, 0x0, 8), (const, 0x86320c, 8)) | (unique, 0x1000022d, 8) | (const, 0x0, 8), (const, 0x86320c, 8) | inferred |
| 391 | 0x7c41e8 | (unique, 0x1000023d, 8) = ptrsub((const, 0x0, 8), (const, 0x86320c, 8)) | (unique, 0x1000023d, 8) | (const, 0x0, 8), (const, 0x86320c, 8) | inferred |
| 392 | 0x7c41e8 | (unique, 0x10000495, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x10000495, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 393 | 0x7c41e8 | (unique, 0x1000049d, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000049d, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 394 | 0x7c41e8 | (unique, 0x10000d3f, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0x10000d3f, 8) | (unique, 0x1000022d, 8) | inferred |
| 395 | 0x7c41e8 | (unique, 0xef00, 8) = cast((unique, 0x10000d47, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d47, 8) | inferred |
| 396 | 0x7c41e8 | (unique, 0x10000d4f, 8) = cast((unique, 0x1000023d, 8)) | (unique, 0x10000d4f, 8) | (unique, 0x1000023d, 8) | inferred |
| 397 | 0x7c41e8 | (unique, 0x1a2300, 8) = cast((unique, 0x10000d57, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000d57, 8) | inferred |
| 398 | 0x7c41ec | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 399 | 0x7c41ec | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x3ce, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x3ce, 4) | inferred |
| 400 | 0x7c41ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3ce, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3ce, 4) | inferred |
| 401 | 0x7c41ec | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x3ce, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x3ce, 4) | inferred |
| 402 | 0x7c41ec | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x3ce, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x3ce, 4) | inferred |
| 403 | 0x7c41ec | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x3ce, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x3ce, 4) | inferred |
| 404 | 0x7c41ec | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x3ce, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x3ce, 4) | inferred |
| 405 | 0x7c41ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3ce, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3ce, 4) | inferred |
| 406 | 0x7c41ec | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x3ce, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x3ce, 4) | inferred |
| 407 | 0x7c41ec | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3ce, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3ce, 4) | inferred |
| 408 | 0x7c41ec | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3ce, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3ce, 4) | inferred |
| 409 | 0x7c41ec | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x3ce, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x3ce, 4) | inferred |
| 410 | 0x7c41ec | (unique, 0x10000405, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000405, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 411 | 0x7c41ec | (unique, 0x100005d5, 8) = (unique, 0x10000b25, 8) + (const, 0x4, 8) | (unique, 0x100005d5, 8) | (unique, 0x10000b25, 8), (const, 0x4, 8) | exact |
| 412 | 0x7c41ec | (unique, 0xbe00, 8) = ptradd((unique, 0x10000405, 8), (unique, 0x100005d5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000405, 8), (unique, 0x100005d5, 8), (const, 0x2, 8) | inferred |
| 413 | 0x7c41f0 | (unique, 0x74a00, 2) = (unique, 0x100001b6, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x100001b6, 2), (const, 0x1, 2) | exact |
| 414 | 0x7c41f4 | *((unique, 0xbe00, 8)) = (unique, 0x100001b6, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100001b6, 2) | exact |
| 415 | 0x7c41f4 | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x3d8, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x3d8, 4) | inferred |
| 416 | 0x7c41f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3d8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3d8, 4) | inferred |
| 417 | 0x7c41f4 | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x3d8, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x3d8, 4) | inferred |
| 418 | 0x7c41f4 | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x3d8, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x3d8, 4) | inferred |
| 419 | 0x7c41f4 | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x3d8, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x3d8, 4) | inferred |
| 420 | 0x7c41f4 | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x3d8, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x3d8, 4) | inferred |
| 421 | 0x7c41f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d8, 4) | inferred |
| 422 | 0x7c41f4 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x3d8, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x3d8, 4) | inferred |
| 423 | 0x7c41f4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3d8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3d8, 4) | inferred |
| 424 | 0x7c41f4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3d8, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3d8, 4) | inferred |
| 425 | 0x7c41f4 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x3d8, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x3d8, 4) | inferred |
| 426 | 0x7c41f4 | (unique, 0x100003e5, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003e5, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 427 | 0x7c41f4 | (unique, 0x100005e5, 8) = (unique, 0x10000b2d, 8) + (const, 0x2, 8) | (unique, 0x100005e5, 8) | (unique, 0x10000b2d, 8), (const, 0x2, 8) | exact |
| 428 | 0x7c41f4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003e5, 8), (unique, 0x100005e5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e5, 8), (unique, 0x100005e5, 8), (const, 0x2, 8) | inferred |
| 429 | 0x7c41fc | (unique, 0x10000285, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000285, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 430 | 0x7c41fc | (unique, 0x100004b5, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 431 | 0x7c41fc | (register, 0x4000, 8) = ptradd((unique, 0x100004b5, 8), (unique, 0x10000b45, 8), (const, 0x24, 8)) | (register, 0x4000, 8) | (unique, 0x100004b5, 8), (unique, 0x10000b45, 8), (const, 0x24, 8) | inferred |
| 432 | 0x7c41fc | (unique, 0x10000b45, 8) = int_sext((unique, 0x10000d5f, 4)) | (unique, 0x10000b45, 8) | (unique, 0x10000d5f, 4) | inferred |
| 433 | 0x7c41fc | (unique, 0x10000b4d, 8) = int_sext((unique, 0x10000d63, 4)) | (unique, 0x10000b4d, 8) | (unique, 0x10000d63, 4) | inferred |
| 434 | 0x7c41fc | (unique, 0x10000b55, 8) = int_sext((unique, 0x10000d67, 4)) | (unique, 0x10000b55, 8) | (unique, 0x10000d67, 4) | inferred |
| 435 | 0x7c41fc | (unique, 0x10000b5d, 8) = int_sext((unique, 0x10000d6b, 4)) | (unique, 0x10000b5d, 8) | (unique, 0x10000d6b, 4) | inferred |
| 436 | 0x7c41fc | (unique, 0x10000b65, 8) = int_sext((unique, 0x10000d6f, 4)) | (unique, 0x10000b65, 8) | (unique, 0x10000d6f, 4) | inferred |
| 437 | 0x7c41fc | (unique, 0x10000b6d, 8) = int_sext((unique, 0x10000d77, 4)) | (unique, 0x10000b6d, 8) | (unique, 0x10000d77, 4) | inferred |
| 438 | 0x7c41fc | (unique, 0x10000b75, 8) = int_sext((unique, 0x10000d7f, 4)) | (unique, 0x10000b75, 8) | (unique, 0x10000d7f, 4) | inferred |
| 439 | 0x7c41fc | (unique, 0x10000b7d, 8) = int_sext((unique, 0x10000d83, 4)) | (unique, 0x10000b7d, 8) | (unique, 0x10000d83, 4) | inferred |
| 440 | 0x7c41fc | (unique, 0x10000b85, 8) = int_sext((unique, 0x10000d87, 4)) | (unique, 0x10000b85, 8) | (unique, 0x10000d87, 4) | inferred |
| 441 | 0x7c41fc | (unique, 0x10000b8d, 8) = int_sext((unique, 0x10000d8b, 4)) | (unique, 0x10000b8d, 8) | (unique, 0x10000d8b, 4) | inferred |
| 442 | 0x7c41fc | (unique, 0x10000b95, 8) = int_sext((unique, 0x10000d8f, 4)) | (unique, 0x10000b95, 8) | (unique, 0x10000d8f, 4) | inferred |
| 443 | 0x7c41fc | (unique, 0x10000b9d, 8) = int_sext((unique, 0x10000d93, 4)) | (unique, 0x10000b9d, 8) | (unique, 0x10000d93, 4) | inferred |
| 444 | 0x7c41fc | (unique, 0x10000ba5, 8) = int_sext((unique, 0x10000d97, 4)) | (unique, 0x10000ba5, 8) | (unique, 0x10000d97, 4) | inferred |
| 445 | 0x7c41fc | (unique, 0x10000bad, 8) = int_sext((unique, 0x10000d9b, 4)) | (unique, 0x10000bad, 8) | (unique, 0x10000d9b, 4) | inferred |
| 446 | 0x7c41fc | (unique, 0x10000bb5, 8) = int_sext((unique, 0x10000d9f, 4)) | (unique, 0x10000bb5, 8) | (unique, 0x10000d9f, 4) | inferred |
| 447 | 0x7c41fc | (unique, 0x10000bbd, 8) = int_sext((unique, 0x10000da3, 4)) | (unique, 0x10000bbd, 8) | (unique, 0x10000da3, 4) | inferred |
| 448 | 0x7c41fc | (unique, 0x10000bc5, 8) = int_sext((unique, 0x10000da7, 4)) | (unique, 0x10000bc5, 8) | (unique, 0x10000da7, 4) | inferred |
| 449 | 0x7c41fc | (unique, 0x10000bcd, 8) = int_sext((unique, 0x10000dab, 4)) | (unique, 0x10000bcd, 8) | (unique, 0x10000dab, 4) | inferred |
| 450 | 0x7c41fc | (unique, 0x10000d5f, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d5f, 4) | (register, 0x4008, 4) | inferred |
| 451 | 0x7c41fc | (unique, 0x10000d63, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d63, 4) | (register, 0x4008, 4) | inferred |
| 452 | 0x7c41fc | (unique, 0x10000d67, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d67, 4) | (register, 0x4008, 4) | inferred |
| 453 | 0x7c41fc | (unique, 0x10000d6b, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d6b, 4) | (register, 0x4008, 4) | inferred |
| 454 | 0x7c41fc | (unique, 0x10000d6f, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d6f, 4) | (register, 0x4008, 4) | inferred |
| 455 | 0x7c41fc | (unique, 0x10000d77, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d77, 4) | (register, 0x4008, 4) | inferred |
| 456 | 0x7c41fc | (unique, 0x10000d7f, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d7f, 4) | (register, 0x4008, 4) | inferred |
| 457 | 0x7c41fc | (unique, 0x10000d83, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d83, 4) | (register, 0x4008, 4) | inferred |
| 458 | 0x7c41fc | (unique, 0x10000d87, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d87, 4) | (register, 0x4008, 4) | inferred |
| 459 | 0x7c41fc | (unique, 0x10000d8b, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d8b, 4) | (register, 0x4008, 4) | inferred |
| 460 | 0x7c41fc | (unique, 0x10000d8f, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d8f, 4) | (register, 0x4008, 4) | inferred |
| 461 | 0x7c41fc | (unique, 0x10000d93, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d93, 4) | (register, 0x4008, 4) | inferred |
| 462 | 0x7c41fc | (unique, 0x10000d97, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d97, 4) | (register, 0x4008, 4) | inferred |
| 463 | 0x7c41fc | (unique, 0x10000d9b, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d9b, 4) | (register, 0x4008, 4) | inferred |
| 464 | 0x7c41fc | (unique, 0x10000d9f, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d9f, 4) | (register, 0x4008, 4) | inferred |
| 465 | 0x7c41fc | (unique, 0x10000da3, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000da3, 4) | (register, 0x4008, 4) | inferred |
| 466 | 0x7c41fc | (unique, 0x10000da7, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000da7, 4) | (register, 0x4008, 4) | inferred |
| 467 | 0x7c41fc | (unique, 0x10000dab, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000dab, 4) | (register, 0x4008, 4) | inferred |
| 468 | 0x7c4200 | (unique, 0x4fd00, 4) = int_left((register, 0x4010, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x18, 4) | inferred |
| 469 | 0x7c4208 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 470 | 0x7c4208 | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x3e4, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x3e4, 4) | inferred |
| 471 | 0x7c4208 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3e4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3e4, 4) | inferred |
| 472 | 0x7c4208 | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x3e4, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x3e4, 4) | inferred |
| 473 | 0x7c4208 | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x3e4, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x3e4, 4) | inferred |
| 474 | 0x7c4208 | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x3e4, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x3e4, 4) | inferred |
| 475 | 0x7c4208 | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x3e4, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x3e4, 4) | inferred |
| 476 | 0x7c4208 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e4, 4) | inferred |
| 477 | 0x7c4208 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x3e4, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x3e4, 4) | inferred |
| 478 | 0x7c4208 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3e4, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3e4, 4) | inferred |
| 479 | 0x7c4208 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x3e4, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x3e4, 4) | inferred |
| 480 | 0x7c4208 | (unique, 0x100003d5, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003d5, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 481 | 0x7c4208 | (unique, 0x100005f5, 8) = (unique, 0x10000b35, 8) + (const, 0x1, 8) | (unique, 0x100005f5, 8) | (unique, 0x10000b35, 8), (const, 0x1, 8) | exact |
| 482 | 0x7c4208 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003d5, 8), (unique, 0x100005f5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003d5, 8), (unique, 0x100005f5, 8), (const, 0x2, 8) | inferred |
| 483 | 0x7c420c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 484 | 0x7c420c | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x3e7, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x3e7, 4) | inferred |
| 485 | 0x7c420c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3e7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3e7, 4) | inferred |
| 486 | 0x7c420c | (ram, 0xcd762a, 2) = indirect((ram, 0xcd762a, 2), (const, 0x3e7, 4)) | (ram, 0xcd762a, 2) | (ram, 0xcd762a, 2), (const, 0x3e7, 4) | inferred |
| 487 | 0x7c420c | (ram, 0xcd762c, 2) = indirect((ram, 0xcd762c, 2), (const, 0x3e7, 4)) | (ram, 0xcd762c, 2) | (ram, 0xcd762c, 2), (const, 0x3e7, 4) | inferred |
| 488 | 0x7c420c | (ram, 0xcd762e, 2) = indirect((ram, 0xcd762e, 2), (const, 0x3e7, 4)) | (ram, 0xcd762e, 2) | (ram, 0xcd762e, 2), (const, 0x3e7, 4) | inferred |
| 489 | 0x7c420c | (ram, 0xcd7660, 4) = indirect((ram, 0xcd7660, 4), (const, 0x3e7, 4)) | (ram, 0xcd7660, 4) | (ram, 0xcd7660, 4), (const, 0x3e7, 4) | inferred |
| 490 | 0x7c420c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e7, 4) | inferred |
| 491 | 0x7c420c | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x3e7, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x3e7, 4) | inferred |
| 492 | 0x7c420c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3e7, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3e7, 4) | inferred |
| 493 | 0x7c420c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x3e7, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x3e7, 4) | inferred |
| 494 | 0x7c420c | (unique, 0x10000415, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000415, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 495 | 0x7c420c | (unique, 0x10000605, 8) = (unique, 0x10000b3d, 8) + (const, 0x5, 8) | (unique, 0x10000605, 8) | (unique, 0x10000b3d, 8), (const, 0x5, 8) | exact |
| 496 | 0x7c420c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000415, 8), (unique, 0x10000605, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000415, 8), (unique, 0x10000605, 8), (const, 0x2, 8) | inferred |
| 497 | 0x7c4218 | (unique, 0x5a100, 4) = int_or((unique, 0x28400, 4), (unique, 0x4fd00, 4)) | (unique, 0x5a100, 4) | (unique, 0x28400, 4), (unique, 0x4fd00, 4) | inferred |
| 498 | 0x7c421c | *((unique, 0xc000, 8)) = (register, 0x52e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52e0, 4) | exact |
| 499 | 0x7c421c | (ram, 0xdc69d8, 4) = indirect((ram, 0xdc69d8, 4), (const, 0x3f3, 4)) | (ram, 0xdc69d8, 4) | (ram, 0xdc69d8, 4), (const, 0x3f3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x7c3e80\n0x7c3ed0"]
    BB1["Block 1\n0x7c3ed0\n0x7c3ed0"]
    BB2["Block 2\n0x7c3ed0\n0x7c3edc"]
    BB3["Block 3\n0x7c3ee0\n0x7c3f78"]
    BB4["Block 4\n0x7c3f78\n0x7c3f7c"]
    BB5["Block 5\n0x7c3f80\n0x7c4008"]
    BB6["Block 6\n0x7c400c\n0x7c40f8"]
    BB7["Block 7\n0x7c40fc\n0x7c411c"]
    BB8["Block 8\n0x7c411c\n0x7c411c"]
    BB9["Block 9\n0x7c411c\n0x7c416c"]
    BB10["Block 10\n0x7c4170\n0x7c4178"]
    BB11["Block 11\n0x7c417c\n0x7c4184"]
    BB12["Block 12\n0x7c4188\n0x7c41b0"]
    BB13["Block 13\n0x7c41b4\n0x7c41cc"]
    BB14["Block 14\n0x7c41d0\n0x7c42a8"]
    BB15["Block 15\n0x7c42ac\n0x7c42b4"]
    BB16["Block 16\n0x7c42b8\n0x7c42bc"]
    BB17["Block 17\n0x7c42c0\n0x7c42d4"]
    BB18["Block 18\n0x7c42d8\n0x7c42ec"]
    BB19["Block 19\n0x7c42f0\n0x7c42f4"]
    BB20["Block 20\n0x7c42f8\n0x7c4300"]
    BB21["Block 21\n0x7c4304\n0x7c4364"]
    BB22["Block 22\n0x7c4368\n0x7c4380"]
    BB23["Block 23\n0x7c4380\n0x7c4380"]
    BB24["Block 24\n0x7c4380\n0x7c43fc"]
    BB25["Block 25\n0x7c4400\n0x7c4414"]
    BB26["Block 26\n0x7c4414\n0x7c4414"]
    BB27["Block 27\n0x7c4418\n0x7c4424"]
    BB28["Block 28\n0x7c4428\n0x7c4440"]
    BB29["Block 29\n0x7c4444\n0x7c4448"]
    BB30["Block 30\n0x7c444c\n0x7c4454"]
    BB31["Block 31\n0x7c4458\n0x7c4470"]
    BB32["Block 32\n0x7c4474\n0x7c4490"]
    BB33["Block 33\n0x7c4494\n0x7c44d0"]
    BB34["Block 34\n0x7c44d8\n0x7c44e0"]
    BB35["Block 35\n0x7c44e4\n0x7c4514"]
    BB36["Block 36\n0x7c4518\n0x7c4544"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB36
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB7
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB22
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c3e80 | 0x7c3ed0 | 0 | 2 |
| 1 | 0x7c3ed0 | 0x7c3ed0 | 1 | 1 |
| 2 | 0x7c3ed0 | 0x7c3edc | 2 | 2 |
| 3 | 0x7c3ee0 | 0x7c3f78 | 1 | 2 |
| 4 | 0x7c3f78 | 0x7c3f7c | 1 | 1 |
| 5 | 0x7c3f80 | 0x7c4008 | 2 | 2 |
| 6 | 0x7c400c | 0x7c40f8 | 1 | 1 |
| 7 | 0x7c40fc | 0x7c411c | 2 | 2 |
| 8 | 0x7c411c | 0x7c411c | 1 | 1 |
| 9 | 0x7c411c | 0x7c416c | 2 | 2 |
| 10 | 0x7c4170 | 0x7c4178 | 1 | 1 |
| 11 | 0x7c417c | 0x7c4184 | 2 | 2 |
| 12 | 0x7c4188 | 0x7c41b0 | 1 | 2 |
| 13 | 0x7c41b4 | 0x7c41cc | 1 | 2 |
| 14 | 0x7c41d0 | 0x7c42a8 | 2 | 1 |
| 15 | 0x7c42ac | 0x7c42b4 | 3 | 2 |
| 16 | 0x7c42b8 | 0x7c42bc | 1 | 2 |
| 17 | 0x7c42c0 | 0x7c42d4 | 1 | 2 |
| 18 | 0x7c42d8 | 0x7c42ec | 1 | 1 |
| 19 | 0x7c42f0 | 0x7c42f4 | 3 | 1 |
| 20 | 0x7c42f8 | 0x7c4300 | 2 | 2 |
| 21 | 0x7c4304 | 0x7c4364 | 1 | 1 |
| 22 | 0x7c4368 | 0x7c4380 | 2 | 2 |
| 23 | 0x7c4380 | 0x7c4380 | 1 | 1 |
| 24 | 0x7c4380 | 0x7c43fc | 2 | 2 |
| 25 | 0x7c4400 | 0x7c4414 | 1 | 2 |
| 26 | 0x7c4414 | 0x7c4414 | 1 | 1 |
| 27 | 0x7c4418 | 0x7c4424 | 2 | 2 |
| 28 | 0x7c4428 | 0x7c4440 | 1 | 1 |
| 29 | 0x7c4444 | 0x7c4448 | 2 | 2 |
| 30 | 0x7c444c | 0x7c4454 | 1 | 2 |
| 31 | 0x7c4458 | 0x7c4470 | 1 | 1 |
| 32 | 0x7c4474 | 0x7c4490 | 2 | 2 |
| 33 | 0x7c4494 | 0x7c44d0 | 1 | 1 |
| 34 | 0x7c44d8 | 0x7c44e0 | 4 | 2 |
| 35 | 0x7c44e4 | 0x7c4514 | 2 | 1 |
| 36 | 0x7c4518 | 0x7c4544 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x7c3e80\n0x7c3edf"]
    BB1["Block 1\n0x7c3ee0\n0x7c400b"]
    BB2["Block 2\n0x7c400c\n0x7c40fb"]
    BB3["Block 3\n0x7c40fc\n0x7c416f"]
    BB4["Block 4\n0x7c4170\n0x7c417b"]
    BB5["Block 5\n0x7c417c\n0x7c4187"]
    BB6["Block 6\n0x7c4188\n0x7c41b3"]
    BB7["Block 7\n0x7c41b4\n0x7c41cf"]
    BB8["Block 8\n0x7c41d0\n0x7c42ab"]
    BB9["Block 9\n0x7c42ac\n0x7c42b7"]
    BB10["Block 10\n0x7c42b8\n0x7c42bf"]
    BB11["Block 11\n0x7c42c0\n0x7c42d7"]
    BB12["Block 12\n0x7c42d8\n0x7c42ef"]
    BB13["Block 13\n0x7c42f0\n0x7c42f7"]
    BB14["Block 14\n0x7c42f8\n0x7c4303"]
    BB15["Block 15\n0x7c4304\n0x7c4367"]
    BB16["Block 16\n0x7c4368\n0x7c43ff"]
    BB17["Block 17\n0x7c4400\n0x7c4427"]
    BB18["Block 18\n0x7c4428\n0x7c4443"]
    BB19["Block 19\n0x7c4444\n0x7c444b"]
    BB20["Block 20\n0x7c444c\n0x7c4457"]
    BB21["Block 21\n0x7c4458\n0x7c4473"]
    BB22["Block 22\n0x7c4474\n0x7c4493"]
    BB23["Block 23\n0x7c4494\n0x7c44d3"]
    BB24["Block 24\n0x7c44d4\n0x7c44d7"]
    BB25["Block 25\n0x7c44d8\n0x7c44e3"]
    BB26["Block 26\n0x7c44e4\n0x7c4517"]
    BB27["Block 27\n0x7c4518\n0x7c4547"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB16
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c3e80 | 0x7c3edf | 24 |
| 1 | 0x7c3ee0 | 0x7c400b | 75 |
| 2 | 0x7c400c | 0x7c40fb | 60 |
| 3 | 0x7c40fc | 0x7c416f | 29 |
| 4 | 0x7c4170 | 0x7c417b | 3 |
| 5 | 0x7c417c | 0x7c4187 | 3 |
| 6 | 0x7c4188 | 0x7c41b3 | 11 |
| 7 | 0x7c41b4 | 0x7c41cf | 7 |
| 8 | 0x7c41d0 | 0x7c42ab | 55 |
| 9 | 0x7c42ac | 0x7c42b7 | 3 |
| 10 | 0x7c42b8 | 0x7c42bf | 2 |
| 11 | 0x7c42c0 | 0x7c42d7 | 6 |
| 12 | 0x7c42d8 | 0x7c42ef | 6 |
| 13 | 0x7c42f0 | 0x7c42f7 | 2 |
| 14 | 0x7c42f8 | 0x7c4303 | 3 |
| 15 | 0x7c4304 | 0x7c4367 | 25 |
| 16 | 0x7c4368 | 0x7c43ff | 38 |
| 17 | 0x7c4400 | 0x7c4427 | 10 |
| 18 | 0x7c4428 | 0x7c4443 | 7 |
| 19 | 0x7c4444 | 0x7c444b | 2 |
| 20 | 0x7c444c | 0x7c4457 | 3 |
| 21 | 0x7c4458 | 0x7c4473 | 7 |
| 22 | 0x7c4474 | 0x7c4493 | 8 |
| 23 | 0x7c4494 | 0x7c44d3 | 16 |
| 24 | 0x7c44d4 | 0x7c44d7 | 1 |
| 25 | 0x7c44d8 | 0x7c44e3 | 3 |
| 26 | 0x7c44e4 | 0x7c4517 | 13 |
| 27 | 0x7c4518 | 0x7c4547 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 20 | 21 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 24 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClouds * |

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
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000aad, 8) |
| global_write | addr: (unique, 0x10000ab5, 8) |
| global_write | addr: (unique, 0x10000abd, 8) |
| global_write | addr: (unique, 0x10000ac5, 8) |
| global_write | addr: (unique, 0x10000bdd, 8) |
| global_write | addr: (unique, 0x10000bed, 8) |
| global_write | addr: (unique, 0x10000bfd, 8) |
| global_write | addr: (unique, 0x10000c0d, 8) |
| global_write | addr: (unique, 0x10000acd, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderBottomFromHeight["RenderBottomFromHeight"]
    RenderBottomFromHeight_caller["RenderBottomFromHeight"]
    RenderBottomFromHeight_caller --> RenderBottomFromHeight
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBottomFromHeight -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBottomFromHeight -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBottomFromHeight -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBottomFromHeight -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBottomFromHeight -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBottomFromHeight -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBottomFromHeight -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    RenderBottomFromHeight -->|"call"| None_callee
    None_callee[""]
    RenderBottomFromHeight -->|"call"| None_callee
    None_callee[""]
    RenderBottomFromHeight -->|"call"| None_callee
    None_callee[""]
    RenderBottomFromHeight -->|"call"| None_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderBottomFromHeight -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderBottomFromHeight -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderBottomFromHeight -->|"call"| RwIm3DEnd_callee
    InitSpriteBuffer_callee["InitSpriteBuffer"]
    RenderBottomFromHeight -->|"call"| InitSpriteBuffer_callee
    None_callee[""]
    RenderBottomFromHeight -->|"call"| None_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    RenderBottomFromHeight -->|"call"| CalcScreenCoors_callee
    RenderBufferedOneXLUSprite_callee["RenderBufferedOneXLUSprite"]
    RenderBottomFromHeight -->|"call"| RenderBufferedOneXLUSprite_callee
    FlushSpriteBuffer_callee["FlushSpriteBuffer"]
    RenderBottomFromHeight -->|"call"| FlushSpriteBuffer_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBottomFromHeight -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBottomFromHeight -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBottomFromHeight -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBottomFromHeight -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderBottomFromHeight` | `CClouds` | `0x3274e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3f84` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3f90` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3f9c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3fa8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3fb4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3fc0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3fd8` | No | Yes | RwRenderStateSet |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c4058` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c4070` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c4074` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7c415c` | No | No |  |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7c42d0` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7c42e8` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7c42ec` | No | Yes | RwIm3DEnd |
| `InitSpriteBuffer` | `CSprite` | `0x326f80` | `0x7c42f8` | No | Yes | InitSpriteBuffer |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c441c` | No | No |  |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7c448c` | No | Yes | CalcScreenCoors |
| `RenderBufferedOneXLUSprite` | `CSprite` | `0x329e20` | `0x7c44d0` | No | Yes | RenderBufferedOneXLUSprite |
| `FlushSpriteBuffer` | `CSprite` | `0x320ba0` | `0x7c44e4` | No | Yes | FlushSpriteBuffer |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c44f0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c44fc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c4508` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c4514` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b20` | — | — | DATA | No | Yes |
| `0x3274ec` | CClouds::RenderBottomFromHeight | CClouds | COMPUTED_CALL | Yes | Yes |
| `0x886090` | — | — | INDIRECTION | No | Yes |
| `0x908f68` | — | — | DATA | No | Yes |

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

