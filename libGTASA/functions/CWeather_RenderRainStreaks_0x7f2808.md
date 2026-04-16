# Function: `RenderRainStreaks`

> **Qualified Name:** `CWeather::RenderRainStreaks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2808` |
| **Signature** | `void RenderRainStreaks(CWeather * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 451 |
| **Body Range** | `0x7f2808` .. `0x7f2f13` |

## Function Metadata

**Comment:**

weather.cpp:1447
DWARF DIE: 12b1db0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f2808
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void RenderRainStreaks(CWeather * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: bool | bool
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: CWeather * | CWeather
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* weather.cpp:1447
   DWARF DIE: 12b1db0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CWeather::RenderRainStreaks(CWeather *this)

{
  float *pfVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  byte bVar4;
  char cVar5;
  RwImVertexIndex RVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  void *pvVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  CMatrix *pCVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  int iVar22;
  float fVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
                    /* Unresolved local var: RwInt32 * yCoor@[???]
                       Unresolved local var: RwInt32 * xCoor@[???]
                       Unresolved local var: RwInt32 * zCoor@[???]
                       Unresolved local var: RwUInt8 * rainAlpha@[???]
                       Unresolved local var: Int32 RainStrength@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float ySize@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: CVector vec@[???] */
  if (!CTimer::m_CodePause) {
    iVar13 = (int)((64.0 - (float)CTimeCycle::m_FogReduction) * 0.015625 *
                  (float)(int)(Rain * 110.0));
    if (CurrentRainParticleStrength < iVar13) {
      CurrentRainParticleStrength = CurrentRainParticleStrength + 1;
    }
    if (iVar13 < CurrentRainParticleStrength) {
      CurrentRainParticleStrength = CurrentRainParticleStrength - 1;
    }
    uVar10 = CurrentRainParticleStrength & (CurrentRainParticleStrength >> 0x1f ^ 0xffffffffU);
    bVar7 = 0 < CurrentRainParticleStrength;
    CurrentRainParticleStrength = uVar10;
    if ((((bVar7) && (bVar7 = CCullZones::CamNoRain(), !bVar7)) &&
        (bVar7 = CCullZones::PlayerNoRain(), pCVar18 = TheCamera.super_CPlaceable.m_pMat, !bVar7))
       && ((UnderWaterness <= 0.0 && (CGame::currArea == AREA_MAIN_MAP)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      if ((pCVar3->m_translate).super_RwV3d.z <= 900.0) {
        TempBufferIndicesStored = 0;
        TempBufferVerticesStored = 0;
        if ((_ZZN8CWeather17RenderRainStreaksEvE5xCoor_init & 1) == 0) {
          fVar20 = (float)CurrentRainParticleStrength;
          _ZZN8CWeather17RenderRainStreaksEvE5xCoor_init = 1;
          memset(&_ZZN8CWeather17RenderRainStreaksEvE5yCoor_body,0,0x200);
          memset(&_ZZN8CWeather17RenderRainStreaksEvE5xCoor_body,0,0x200);
          memset(&_ZZN8CWeather17RenderRainStreaksEvE5zCoor_body,0,0x200);
          memset(&_ZZN8CWeather17RenderRainStreaksEvE9rainAlpha_body,(int)(fVar20 * 0.6),0x80);
        }
        uVar16 = 0;
        do {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fDropRandom@[???]
                       Unresolved local var: int32 alphaSub@[???]
                       Unresolved local var: CVector ShiftRandom@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          uVar17 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
          iVar13 = *(int *)((long)&_ZZN8CWeather17RenderRainStreaksEvE5zCoor_body + uVar17);
          pCVar3 = &TheCamera.super_CPlaceable.m_transform;
          if (pCVar18 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar18->tx;
          }
          fVar20 = (pCVar3->m_translate).super_RwV3d.x;
          iVar14 = (int)uVar16;
          uVar19 = (ulong)iVar14;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          if (((iVar13 < 1) ||
              ((&_ZZN8CWeather17RenderRainStreaksEvE9rainAlpha_body)[uVar19] == '\0')) ||
             (iVar15 = *(int *)((long)&_ZZN8CWeather17RenderRainStreaksEvE5xCoor_body + uVar17),
             fVar21 = (float)*(int *)((long)&_ZZN8CWeather17RenderRainStreaksEvE5yCoor_body + uVar17
                                     ) - (pCVar3->m_translate).super_RwV3d.y,
             fVar27 = (float)iVar15 - fVar20,
             fVar23 = (float)iVar13 - (pCVar3->m_translate).super_RwV3d.z,
             8.0 < SQRT(fVar21 * fVar21 + fVar27 * fVar27 + fVar23 * fVar23))) {
            fVar21 = TheCamera.m_cameraMatrix.xy * 6.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
            iVar13 = rand();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar3 = &TheCamera.super_CPlaceable.m_transform;
            bVar7 = TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0;
            pfVar1 = &(TheCamera.super_CPlaceable.m_pMat)->tx;
            (&_ZZN8CWeather17RenderRainStreaksEvE5xCoor_body)[uVar19] =
                 (int)(fVar20 + fVar21 + (float)iVar13 * 4.656613e-10 * 5.0 + -2.5);
            pCVar2 = pCVar3;
            if (bVar7) {
              pCVar2 = (CSimpleTransform *)pfVar1;
            }
            fVar21 = (pCVar2->m_translate).super_RwV3d.y;
            fVar20 = TheCamera.m_cameraMatrix.yy * 6.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar13 = rand();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pfVar1 = &(TheCamera.super_CPlaceable.m_pMat)->tx;
            bVar7 = TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0;
            (&_ZZN8CWeather17RenderRainStreaksEvE5yCoor_body)[uVar19] =
                 (int)(fVar21 + fVar20 + (float)iVar13 * 4.656613e-10 * 5.0 + -2.5);
            if (bVar7) {
              pCVar3 = (CSimpleTransform *)pfVar1;
            }
            fVar21 = (pCVar3->m_translate).super_RwV3d.z;
            fVar20 = TheCamera.m_cameraMatrix.zy * 6.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar13 = rand();
            iVar13 = (int)(fVar21 + fVar20 + (float)iVar13 * 4.656613e-10 * 5.0 + -2.5);
            iVar15 = (&_ZZN8CWeather17RenderRainStreaksEvE5xCoor_body)[uVar19];
            fVar20 = (float)CurrentRainParticleStrength;
            (&_ZZN8CWeather17RenderRainStreaksEvE5zCoor_body)[uVar19] = iVar13;
            (&_ZZN8CWeather17RenderRainStreaksEvE9rainAlpha_body)[uVar19] =
                 (char)(int)(fVar20 * 0.6);
          }
          fVar21 = Wind;
          fVar20 = 0.1;
          if ((uVar19 & 1) == 0) {
            fVar21 = Rain * 0.1;
            fVar20 = Wind;
          }
          fVar20 = fVar20 * fVar21;
          iVar25 = (&_ZZN8CWeather17RenderRainStreaksEvE5yCoor_body)[uVar19];
          fVar21 = WindDir.super_RwV3d.z * fVar20;
          fVar23 = WindDir.super_RwV3d.y * fVar20;
          fVar20 = WindDir.super_RwV3d.x * fVar20;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
          iVar8 = rand();
          lVar12 = (long)TempBufferIndicesStored;
          RVar6 = (RwImVertexIndex)TempBufferVerticesStored;
          TempBufferRenderIndexList[lVar12] = RVar6;
          TempBufferRenderIndexList[lVar12 + 1] = RVar6 + 1;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
          iVar9 = rand();
          fVar28 = (float)iVar9 * 4.656613e-10 * 0.4 + -0.2;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar9 = rand();
          fVar29 = (float)iVar9 * 4.656613e-10 * 0.4 + -0.2;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
          iVar9 = rand();
                    /* Begin: lexical_block_1_11 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
          lVar12 = (long)TempBufferVerticesStored;
          bVar4 = (&_ZZN8CWeather17RenderRainStreaksEvE9rainAlpha_body)[uVar19];
                    /* Begin: lexical_block_1_12 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
          iVar22 = (&_ZZN8CWeather17RenderRainStreaksEvE5xCoor_body)[uVar19];
          iVar24 = (&_ZZN8CWeather17RenderRainStreaksEvE5yCoor_body)[uVar19];
          iVar26 = (&_ZZN8CWeather17RenderRainStreaksEvE5zCoor_body)[uVar19];
                    /* Begin: lexical_block_1_13 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
          TempVertexBuffer.m_3d[lVar12].color.super_RwRGBA_Base.field_0 =
               (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((uint)bVar4 << 0x18 | 0xe6d2d2);
                    /* Begin: lexical_block_1_14 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
          fVar27 = (float)iVar9 * 4.656613e-10 * 0.2 + -0.1;
          iVar9 = TempBufferVerticesStored + 1;
          TempBufferIndicesStored = TempBufferIndicesStored + 2;
          TempBufferVerticesStored = TempBufferVerticesStored + 2;
          TempVertexBuffer.m_3d[lVar12].position.x = fVar28 + (float)iVar22;
          TempVertexBuffer.m_3d[lVar12].position.y = fVar29 + (float)iVar24;
          TempVertexBuffer.m_3d[lVar12].position.z = fVar27 + (float)iVar26;
          TempVertexBuffer.m_3d[iVar9].position.x = ((float)iVar15 - fVar20) + fVar28;
          TempVertexBuffer.m_3d[iVar9].position.y = ((float)iVar25 - fVar23) + fVar29;
          TempVertexBuffer.m_3d[iVar9].position.z =
               ((float)iVar13 - fVar21) + (float)iVar8 * 4.656613e-10 * 0.4 + 0.1 + fVar27;
          TempVertexBuffer.m_3d[iVar9].color.super_RwRGBA_Base.field_0 =
               (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((bVar4 & 0xfe) << 0x17 | 0xe6d2d2);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar13 = rand();
          (&_ZZN8CWeather17RenderRainStreaksEvE5zCoor_body)[uVar19] =
               (int)((float)(int)(&_ZZN8CWeather17RenderRainStreaksEvE5zCoor_body)[uVar19] -
                    ((float)iVar13 * 4.656613e-10 * 0.09 + 0.01));
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar10 = rand();
                    /* Begin: inline int32 Get(MobileSetting setting) */
          iVar13 = (int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 3.0) + 2;
          cVar5 = (&_ZZN8CWeather17RenderRainStreaksEvE9rainAlpha_body)[uVar19] - (char)iVar13;
          if ((int)(uint)(byte)(&_ZZN8CWeather17RenderRainStreaksEvE9rainAlpha_body)[uVar19] <=
              iVar13) {
            cVar5 = '\0';
          }
          if (MobileSettings::settings[0].value == 0) {
            iVar14 = iVar14 + 1;
          }
          uVar16 = (ulong)(iVar14 + 1U);
          (&_ZZN8CWeather17RenderRainStreaksEvE9rainAlpha_body)[uVar19] = cVar5;
          pCVar18 = TheCamera.super_CPlaceable.m_pMat;
        } while ((int)(iVar14 + 1U) < 0x80);
        if (TempBufferIndicesStored != 0) {
          RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
          RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
          RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
          RwRenderStateSet(rwRENDERSTATEFOGTYPE,(void *)0x1);
          RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
          RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
          RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
          RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
          pvVar11 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,8
                                   );
          if (pvVar11 != (void *)0x0) {
            RwIm3DRenderIndexedPrimitive
                      (rwPRIMTYPELINELIST,TempBufferRenderIndexList,TempBufferIndicesStored);
            RwIm3DEnd();
          }
          RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
          RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
          RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
          RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
          RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
          RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
        }
        TempBufferIndicesStored = 0;
        TempBufferVerticesStored = 0;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2844` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 1 | `0x7f2844` | **CBRANCH** | `` | `(ram, 0x7f2878, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f2844` | **COPY** | `(unique, 0x10000761, 4)` | `(ram, 0xe21778, 4)` | Direct copy/assignment of a value |
| 3 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (ram, 0xe217c4, 1), (ram, 0xe217c4, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f2848` | **MULTIEQUAL** | `(ram, 0xe21778, 4)` | `(unique, 0x10000761, 4), (unique, 0x10000765, 4), (ram, 0xe21778, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7f2874` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x7f2874` | **COPY** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1)` | Direct copy/assignment of a value |
| 23 | `0x7f2874` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 24 | `0x7f2874` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 25 | `0x7f2874` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 26 | `0x7f2874` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 27 | `0x7f2874` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 28 | `0x7f2874` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 29 | `0x7f2874` | **COPY** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4)` | Direct copy/assignment of a value |
| 30 | `0x7f2874` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 31 | `0x7f2874` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 32 | `0x7f2874` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 33 | `0x7f2874` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 34 | `0x7f2874` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 35 | `0x7f2874` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 36 | `0x7f2874` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 37 | `0x7f2874` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 38 | `0x7f2874` | **COPY** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4)` | Direct copy/assignment of a value |
| 39 | `0x7f2874` | **COPY** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4)` | Direct copy/assignment of a value |
| 40 | `0x7f28a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21720, 4), (const, 0x42dc0000, 4)` | Floating-point multiplication |
| 41 | `0x7f28b0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 42 | `0x7f28b8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xcdc514, 4)` | P-code operation |
| 43 | `0x7f28bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x42800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 44 | `0x7f28c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| 45 | `0x7f28c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 46 | `0x7f28cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 47 | `0x7f28d0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 48 | `0x7f28d8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xe21778, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 49 | `0x7f28d8` | **CBRANCH** | `` | `(ram, 0x7f28e4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7f28dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe21778, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x7f28e4` | **MULTIEQUAL** | `(unique, 0x10000140, 4)` | `(ram, 0xe21778, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7f28e8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x10000140, 4)` | Signed integer less-than (<) |
| 53 | `0x7f28e8` | **CBRANCH** | `` | `(ram, 0x7f28f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7f28ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000140, 4), (const, 0x1, 4)` | Integer subtraction |
| 55 | `0x7f28f4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 56 | `0x7f28f4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 57 | `0x7f28f4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 58 | `0x7f28f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000140, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7f2900` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 60 | `0x7f2900` | **CBRANCH** | `` | `(ram, 0x7f2848, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7f2900` | **COPY** | `(unique, 0x10000765, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 62 | `0x7f2904` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 63 | `0x7f2904` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f2904` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f2904` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f2904` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f2904` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f2904` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f2904` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f2904` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f2904` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f2904` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f2904` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7f2904` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f2904` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7f2904` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7f2904` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7f2904` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7f2904` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7f2904` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(unique, 0x10000765, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7f2908` | **CBRANCH** | `` | `(ram, 0x7f2848, 1), (unique, 0x100001da, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7f2908` | **BOOL_NEGATE** | `(unique, 0x100001da, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 83 | `0x7f290c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 84 | `0x7f290c` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f290c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f290c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f290c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7f290c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7f290c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7f290c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f290c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7f290c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f290c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f290c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7f290c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f290c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f290c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f290c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f290c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f290c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7f290c` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7f290c` | **COPY** | `(unique, 0x100006f1, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 103 | `0x7f2910` | **CBRANCH** | `` | `(ram, 0x7f2848, 1), (unique, 0x100001db, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7f2910` | **BOOL_NEGATE** | `(unique, 0x100001db, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 105 | `0x7f2924` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(ram, 0xe21714, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 106 | `0x7f2924` | **CBRANCH** | `` | `(ram, 0x7f2848, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7f2934` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 108 | `0x7f2934` | **CBRANCH** | `` | `(ram, 0x7f2848, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7f294c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f294c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7f294c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000034f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7f2950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7f2954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x7f2958` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7f2958` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000729, 8), (unique, 0x10000731, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7f2958` | **COPY** | `(unique, 0x10000729, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 117 | `0x7f2958` | **COPY** | `(unique, 0x10000731, 8)` | `(unique, 0x10000769, 8)` | Direct copy/assignment of a value |
| 118 | `0x7f2958` | **CAST** | `(unique, 0x10000769, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 119 | `0x7f295c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x7f295c` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7f295c` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7f295c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7f2964` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x44610000, 4)` | Floating-point less-than-or-equal |
| 124 | `0x7f2964` | **CBRANCH** | `` | `(ram, 0x7f2848, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7f2978` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x7f2984` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x7f2988` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x7f2988` | **CBRANCH** | `` | `(ram, 0x7f29fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7f2988` | **INT_AND** | `(unique, 0x100001b6, 1)` | `(ram, 0xe217c4, 1), (const, 0x1, 1)` | Bitwise AND |
| 130 | `0x7f299c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xe21778, 4)` | P-code operation |
| 131 | `0x7f29a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 132 | `0x7f29b4` | **COPY** | `(ram, 0xe217c4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x7f29b8` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 134 | `0x7f29bc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100001ef, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 135 | `0x7f29bc` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7f29bc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7f29bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7f29bc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7f29bc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7f29bc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7f29bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7f29bc` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7f29bc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7f29bc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7f29bc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7f29bc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7f29bc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7f29bc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7f29bc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7f29bc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7f29bc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7f29bc` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7f29bc` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0x98ef70, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7f29d0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000217, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 155 | `0x7f29d0` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7f29d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7f29d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7f29d0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7f29d0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7f29d0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7f29d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7f29d0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7f29d0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7f29d0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7f29d0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7f29d0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7f29d0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7f29d0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7f29d0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7f29d0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7f29d0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7f29d0` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7f29d0` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(const, 0x0, 8), (const, 0x98f170, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7f29e4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000023f, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 175 | `0x7f29e4` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7f29e4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7f29e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7f29e4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7f29e4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7f29e4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7f29e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7f29e4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7f29e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7f29e4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7f29e4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7f29e4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7f29e4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7f29e4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7f29e4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7f29e4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7f29e4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7f29e4` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7f29e4` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(const, 0x0, 8), (const, 0x98f370, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7f29f8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000026f, 8), (register, 0x4098, 4), (...` | Direct function call |
| 195 | `0x7f29f8` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7f29f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7f29f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7f29f8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7f29f8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7f29f8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7f29f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7f29f8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7f29f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7f29f8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7f29f8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7f29f8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7f29f8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7f29f8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7f29f8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7f29f8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7f29f8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7f29f8` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7f29f8` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(const, 0x0, 8), (const, 0x98f570, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (ram, 0xe217c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7f29fc` | **MULTIEQUAL** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (ram, 0xe21778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7f2a04` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7f2a04` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7f2a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000036f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7f2a3c` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 236 | `0x7f2a78` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 237 | `0x7f2aa8` | **BRANCH** | `` | `(ram, 0x7f2ab4, 1)` | Unconditional jump to target address |
| 238 | `0x7f2aa8` | **COPY** | `(unique, 0x10000739, 8)` | `(unique, 0x100006f1, 8)` | Direct copy/assignment of a value |
| 239 | `0x7f2ab4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7f2ab4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000739, 8), (unique, 0x10000741, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (ram, 0xe217c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7f2ab4` | **MULTIEQUAL** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (ram, 0xe21778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7f2ab8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 260 | `0x7f2ab8` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 261 | `0x7f2ab8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 262 | `0x7f2ab8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 263 | `0x7f2ab8` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 264 | `0x7f2abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7f2ac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 266 | `0x7f2ac4` | **INT_ADD** | `(unique, 0x10000779, 8)` | `(unique, 0x10000771, 8), (register, 0x4050, 8)` | Integer addition |
| 267 | `0x7f2ac4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 268 | `0x7f2ac4` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(const, 0x0, 8), (const, 0x98f370, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7f2ac4` | **CAST** | `(unique, 0x10000771, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 270 | `0x7f2ac4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000779, 8)` | Type cast without changing bit representation |
| 271 | `0x7f2ac8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x7f2ac8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000719, 8), (unique, 0x10000721, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7f2ac8` | **COPY** | `(unique, 0x10000719, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 274 | `0x7f2ac8` | **COPY** | `(unique, 0x10000721, 8)` | `(unique, 0x10000781, 8)` | Direct copy/assignment of a value |
| 275 | `0x7f2ac8` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 276 | `0x7f2acc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000699, 8)` | Load value from memory address |
| 277 | `0x7f2acc` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7f2acc` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7f2acc` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000609, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7f2ad0` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 281 | `0x7f2ad0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x7f2ad8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 283 | `0x7f2ad8` | **CBRANCH** | `` | `(ram, 0x7f2b24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7f2adc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000277, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x7f2adc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 286 | `0x7f2adc` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(const, 0x0, 8), (const, 0x98f570, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7f2ae0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 288 | `0x7f2ae0` | **CBRANCH** | `` | `(ram, 0x7f2b24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 289 | `0x7f2ae4` | **INT_ADD** | `(unique, 0x10000791, 8)` | `(unique, 0x10000789, 8), (register, 0x4050, 8)` | Integer addition |
| 290 | `0x7f2ae4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 291 | `0x7f2ae4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0x98ef70, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7f2ae4` | **CAST** | `(unique, 0x10000789, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 293 | `0x7f2ae4` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000791, 8)` | Type cast without changing bit representation |
| 294 | `0x7f2ae8` | **INT_ADD** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000799, 8), (register, 0x4050, 8)` | Integer addition |
| 295 | `0x7f2ae8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 296 | `0x7f2ae8` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(const, 0x0, 8), (const, 0x98f170, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7f2ae8` | **CAST** | `(unique, 0x10000799, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 298 | `0x7f2ae8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007a1, 8)` | Type cast without changing bit representation |
| 299 | `0x7f2aec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 300 | `0x7f2aec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 301 | `0x7f2aec` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7f2aec` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7f2aec` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7f2aec` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7f2aec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000611, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7f2aec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000621, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7f2af0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x49a00, 4)` | P-code operation |
| 308 | `0x7f2af4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 309 | `0x7f2af8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x49a00, 4)` | P-code operation |
| 310 | `0x7f2afc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 311 | `0x7f2b00` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 312 | `0x7f2b04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 313 | `0x7f2b08` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 314 | `0x7f2b0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 315 | `0x7f2b0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 316 | `0x7f2b10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 317 | `0x7f2b10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 318 | `0x7f2b14` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 319 | `0x7f2b20` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41000000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 320 | `0x7f2b20` | **CBRANCH** | `` | `(ram, 0x7f2bfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x7f2b30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb250, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 322 | `0x7f2b30` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 323 | `0x7f2b34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 324 | `0x7f2b34` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7f2b34` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7f2b34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7f2b34` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7f2b34` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7f2b34` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7f2b34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7f2b34` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7f2b34` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7f2b34` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7f2b34` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7f2b34` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7f2b34` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7f2b34` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7f2b34` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7f2b34` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7f2b34` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7f2b34` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7f2b3c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 343 | `0x7f2b4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 344 | `0x7f2b54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 345 | `0x7f2b54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0200000, 4)` | Floating-point addition |
| 346 | `0x7f2b58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 347 | `0x7f2b60` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7f2b60` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7f2b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000397, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7f2b64` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 351 | `0x7f2b68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 352 | `0x7f2b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7f2b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 354 | `0x7f2b70` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7f2b70` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7f2b70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7f2b70` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7f2b70` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7f2b70` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7f2b70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7f2b70` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7f2b70` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7f2b70` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7f2b70` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7f2b70` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7f2b70` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7f2b70` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7f2b70` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7f2b70` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7f2b70` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7f2b70` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7f2b70` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(const, 0x0, 8), (const, 0x98f170, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7f2b70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000227, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x7f2b74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 375 | `0x7f2b74` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000709, 8), (unique, 0x10000711, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7f2b74` | **COPY** | `(unique, 0x10000709, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 377 | `0x7f2b74` | **COPY** | `(unique, 0x10000711, 8)` | `(unique, 0x100007a9, 8)` | Direct copy/assignment of a value |
| 378 | `0x7f2b74` | **CAST** | `(unique, 0x100007a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 379 | `0x7f2b78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x7f2b78` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7f2b78` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7f2b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000631, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7f2b80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb254, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 384 | `0x7f2b80` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 385 | `0x7f2b84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 386 | `0x7f2b84` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7f2b84` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7f2b84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7f2b84` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7f2b84` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7f2b84` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7f2b84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7f2b84` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7f2b84` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7f2b84` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7f2b84` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7f2b84` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7f2b84` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7f2b84` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7f2b84` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7f2b84` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7f2b84` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7f2b84` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7f2b88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 405 | `0x7f2b90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 406 | `0x7f2b94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 407 | `0x7f2b94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0200000, 4)` | Floating-point addition |
| 408 | `0x7f2b98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 409 | `0x7f2b9c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 410 | `0x7f2ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7f2ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 412 | `0x7f2ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 413 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7f2ba8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7f2ba8` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7f2ba8` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0x98ef70, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7f2ba8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ff, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x7f2bac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 434 | `0x7f2bac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006f9, 8), (unique, 0x10000701, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7f2bac` | **COPY** | `(unique, 0x100006f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 436 | `0x7f2bac` | **COPY** | `(unique, 0x10000701, 8)` | `(unique, 0x100007b1, 8)` | Direct copy/assignment of a value |
| 437 | `0x7f2bac` | **CAST** | `(unique, 0x100007b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 438 | `0x7f2bb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 439 | `0x7f2bb0` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7f2bb0` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7f2bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000641, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7f2bb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb258, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 443 | `0x7f2bb8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 444 | `0x7f2bbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 445 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7f2bbc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7f2bbc` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7f2bc8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 464 | `0x7f2bcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 465 | `0x7f2bd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 466 | `0x7f2bd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0200000, 4)` | Floating-point addition |
| 467 | `0x7f2bd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 468 | `0x7f2bdc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 469 | `0x7f2be0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 470 | `0x7f2be0` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(const, 0x0, 8), (const, 0x98f170, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7f2be0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000022f, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x7f2be4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xe21778, 4)` | P-code operation |
| 473 | `0x7f2bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 474 | `0x7f2bec` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7f2bec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7f2bec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7f2bec` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7f2bec` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7f2bec` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7f2bec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7f2bec` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7f2bec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7f2bec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7f2bec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7f2bec` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7f2bec` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7f2bec` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7f2bec` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7f2bec` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7f2bec` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7f2bec` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7f2bec` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0x98f370, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7f2bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000024f, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x7f2bf0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 495 | `0x7f2bf4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 496 | `0x7f2bf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000027f, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x7f2bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 498 | `0x7f2bf8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 499 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7f2bf8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7f2bf8` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7f2bf8` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(const, 0x0, 8), (const, 0x98f570, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7f2bfc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 519 | `0x7f2bfc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x7f2bfc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (ram, 0xe217c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x7f2bfc` | **MULTIEQUAL** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (ram, 0xe21778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x7f2c00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 540 | `0x7f2c00` | **CBRANCH** | `` | `(ram, 0x7f2c24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 541 | `0x7f2c00` | **INT_AND** | `(unique, 0x10000192, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Bitwise AND |
| 542 | `0x7f2c00` | **COPY** | `(unique, 0x1000074d, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 543 | `0x7f2c00` | **COPY** | `(unique, 0x10000755, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 544 | `0x7f2c18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xe21720, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 545 | `0x7f2c20` | **BRANCH** | `` | `(ram, 0x7f2c34, 1)` | Unconditional jump to target address |
| 546 | `0x7f2c20` | **COPY** | `(unique, 0x10000749, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 547 | `0x7f2c20` | **COPY** | `(unique, 0x10000751, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 548 | `0x7f2c34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 549 | `0x7f2c34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000749, 4), (unique, 0x1000074d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7f2c34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000751, 4), (unique, 0x10000755, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7f2c40` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 552 | `0x7f2c40` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0x98ef70, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x7f2c40` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000207, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x7f2c48` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 555 | `0x7f2c4c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xe21734, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 556 | `0x7f2c4c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 557 | `0x7f2c54` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 558 | `0x7f2c58` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xe21730, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 559 | `0x7f2c58` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 560 | `0x7f2c5c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xe2172c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 561 | `0x7f2c5c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 562 | `0x7f2c60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 563 | `0x7f2c60` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7f2c60` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7f2c60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7f2c60` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7f2c60` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7f2c60` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7f2c60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7f2c60` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7f2c60` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7f2c60` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7f2c60` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7f2c60` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7f2c60` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7f2c60` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7f2c60` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7f2c60` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7f2c60` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7f2c60` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7f2c68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 582 | `0x7f2c78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 583 | `0x7f2c88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 584 | `0x7f2c90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 585 | `0x7f2c90` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 586 | `0x7f2c94` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7f2c94` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000032f, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x7f2c98` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001cf, 2), (const, 0x1, 2)` | Integer addition |
| 589 | `0x7f2c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100001cf, 2)` | Store value to memory address |
| 590 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7f2c9c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7f2c9c` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7f2ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 609 | `0x7f2ca0` | **SUBPIECE** | `(unique, 0x100001cf, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 610 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7f2ca0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7f2ca0` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7f2ca0` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x7f2ca0` | **INT_ADD** | `(unique, 0x10000477, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 630 | `0x7f2ca0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000033f, 8), (unique, 0x10000477, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x7f2ca4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 632 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7f2ca4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7f2ca4` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7f2cac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 651 | `0x7f2cb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 652 | `0x7f2cb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 653 | `0x7f2cb4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 654 | `0x7f2cb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 655 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7f2cb8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7f2cb8` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7f2cbc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 674 | `0x7f2cc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 675 | `0x7f2cc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 676 | `0x7f2cc4` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 677 | `0x7f2cc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 678 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7f2cc8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7f2cc8` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7f2cd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 697 | `0x7f2cd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000287, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x7f2cd4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 699 | `0x7f2cd4` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(const, 0x0, 8), (const, 0x98f570, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x7f2cd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 701 | `0x7f2cd8` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(const, 0x0, 8), (const, 0x98f170, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x7f2cd8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000237, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x7f2cdc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 704 | `0x7f2cdc` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(const, 0x0, 8), (const, 0x98ef70, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x7f2cdc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000020f, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x7f2ce0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 707 | `0x7f2ce0` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(const, 0x0, 8), (const, 0x98f370, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x7f2ce0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000257, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x7f2cfc` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x7f2cfc` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7f2cfc` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000417, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x7f2d00` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 713 | `0x7f2d00` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x7d00, 4), (const, 0xe6d2d2, 4)` | Bitwise OR |
| 714 | `0x7f2d00` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 715 | `0x7f2d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (unique, 0x100007b9, 4)` | Store value to memory address |
| 716 | `0x7f2d04` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7f2d04` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7f2d04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7f2d04` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7f2d04` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7f2d04` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7f2d04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7f2d04` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7f2d04` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7f2d04` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7f2d04` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7f2d04` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7f2d04` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7f2d04` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7f2d04` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7f2d04` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7f2d04` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7f2d04` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7f2d04` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7f2d04` | **PTRADD** | `(unique, 0x10000561, 8)` | `(unique, 0x10000487, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x7f2d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000561, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x7f2d04` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x7f2d04` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7f2d04` | **CAST** | `(unique, 0x100007b9, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 740 | `0x7f2d08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 741 | `0x7f2d18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 742 | `0x7f2d1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 743 | `0x7f2d24` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point addition |
| 744 | `0x7f2d28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 745 | `0x7f2d28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 746 | `0x7f2d2c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 747 | `0x7f2d30` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 748 | `0x7f2d34` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 749 | `0x7f2d38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x1, 4)` | Integer addition |
| 750 | `0x7f2d3c` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100001bb, 4), (const, 0x17, 4)` | Left bit shift |
| 751 | `0x7f2d3c` | **INT_ZEXT** | `(unique, 0x100001a2, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 752 | `0x7f2d3c` | **INT_AND** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001a2, 4), (const, 0xfe, 4)` | Bitwise AND |
| 753 | `0x7f2d40` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 754 | `0x7f2d44` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 755 | `0x7f2d48` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 756 | `0x7f2d4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 757 | `0x7f2d50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 758 | `0x7f2d54` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 759 | `0x7f2d58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 760 | `0x7f2d5c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x7f2d5c` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7f2d5c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000042f, 8), (unique, 0x100006d1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x7f2d5c` | **INT_SEXT** | `(unique, 0x100006d1, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 764 | `0x7f2d5c` | **INT_SEXT** | `(unique, 0x100006d9, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 765 | `0x7f2d5c` | **INT_SEXT** | `(unique, 0x100006e1, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 766 | `0x7f2d5c` | **INT_SEXT** | `(unique, 0x100006e9, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 767 | `0x7f2d60` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (const, 0xe6d2d2, 4)` | Bitwise OR |
| 768 | `0x7f2d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000659, 8), (register, 0x5020, 4)` | Store value to memory address |
| 769 | `0x7f2d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 770 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7f2d64` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7f2d64` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7f2d64` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(unique, 0x10000759, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7f2d64` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7f2d64` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x7f2d64` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x7f2d64` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x7f2d64` | **PTRADD** | `(unique, 0x10000581, 8)` | `(unique, 0x10000497, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x7f2d64` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x7f2d64` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x7f2d64` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000589, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x7f2d64` | **COPY** | `(unique, 0x10000759, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 812 | `0x7f2d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 813 | `0x7f2d68` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7f2d68` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7f2d68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7f2d68` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7f2d68` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7f2d68` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7f2d68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7f2d68` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7f2d68` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7f2d68` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7f2d68` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7f2d68` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7f2d68` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7f2d68` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7f2d68` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7f2d68` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7f2d68` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7f2d68` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x7f2d68` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x7f2d68` | **PTRADD** | `(unique, 0x10000599, 8)` | `(unique, 0x100004a7, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x7f2d68` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x7f2d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x7f2d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000671, 8), (register, 0x5080, 4)` | Store value to memory address |
| 836 | `0x7f2d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 837 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7f2d6c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7f2d6c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7f2d6c` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7f2d6c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x7f2d6c` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x7f2d6c` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x7f2d6c` | **PTRADD** | `(unique, 0x100005b9, 8)` | `(unique, 0x100004b7, 8), (unique, 0x100006d9, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x7f2d6c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x7f2d6c` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x100005b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x7f2d6c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x7f2d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 879 | `0x7f2d70` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7f2d70` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7f2d70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7f2d70` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7f2d70` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7f2d70` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7f2d70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7f2d70` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7f2d70` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7f2d70` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7f2d70` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7f2d70` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7f2d70` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7f2d70` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7f2d70` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7f2d70` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7f2d70` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7f2d70` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x7f2d70` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x7f2d70` | **PTRADD** | `(unique, 0x100005d1, 8)` | `(unique, 0x100004c7, 8), (unique, 0x100006e1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 899 | `0x7f2d70` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100005d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x7f2d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x7f2d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8), (unique, 0x100007bd, 4)` | Store value to memory address |
| 902 | `0x7f2d74` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7f2d74` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7f2d74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7f2d74` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7f2d74` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7f2d74` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7f2d74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7f2d74` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7f2d74` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7f2d74` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7f2d74` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7f2d74` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7f2d74` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7f2d74` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7f2d74` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7f2d74` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7f2d74` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7f2d74` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x7f2d74` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x7f2d74` | **PTRADD** | `(unique, 0x100005e9, 8)` | `(unique, 0x100004d7, 8), (unique, 0x100006e9, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x7f2d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x7f2d74` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x7f2d74` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x7f2d74` | **CAST** | `(unique, 0x100007bd, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 926 | `0x7f2d7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 927 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7f2d7c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(unique, 0x22f00, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7f2d7c` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7f2d80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 946 | `0x7f2d80` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(const, 0x0, 8), (const, 0x98f370, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x7f2d80` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000025f, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 948 | `0x7f2d88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 949 | `0x7f2d8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 950 | `0x7f2d90` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100007c1, 4)` | P-code operation |
| 951 | `0x7f2d90` | **CAST** | `(unique, 0x100007c1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 952 | `0x7f2d94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3db851ec, 4)` | Floating-point multiplication |
| 953 | `0x7f2d94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| 954 | `0x7f2d98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 955 | `0x7f2d9c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 956 | `0x7f2da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 957 | `0x7f2da0` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7f2da0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7f2da0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7f2da0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7f2da0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7f2da0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7f2da0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7f2da0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7f2da0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7f2da0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7f2da0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7f2da0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7f2da0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7f2da0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7f2da0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7f2da0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7f2da0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7f2da0` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7f2da0` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(const, 0x0, 8), (const, 0x98f370, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x7f2da0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000267, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x7f2da4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 978 | `0x7f2da4` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7f2da4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7f2da4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7f2da4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7f2da4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7f2da4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7f2da4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7f2da4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7f2da4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7f2da4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7f2da4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7f2da4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7f2da4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7f2da4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7f2da4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7f2da4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7f2da4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7f2da4` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7f2dac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028f, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x7f2dac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 998 | `0x7f2dac` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(const, 0x0, 8), (const, 0x98f570, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x7f2db8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1000 | `0x7f2dbc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1001 | `0x7f2dc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1002 | `0x7f2dcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1003 | `0x7f2dd0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1004 | `0x7f2dd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 1005 | `0x7f2dd8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x100007c5, 1)` | Zero-extend integer to a larger bit-width |
| 1006 | `0x7f2dd8` | **CAST** | `(unique, 0x100007c5, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 1007 | `0x7f2ddc` | **INT_SUB** | `(unique, 0x79a00, 1)` | `(unique, 0x4a300, 1), (unique, 0x100001d5, 1)` | Integer subtraction |
| 1008 | `0x7f2ddc` | **SUBPIECE** | `(unique, 0x100001d5, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1009 | `0x7f2de0` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100007c6, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 1010 | `0x7f2de0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x7f2de0` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1012 | `0x7f2de0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x79a00, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7f2de0` | **CAST** | `(unique, 0x100007c6, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1014 | `0x7f2de4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1015 | `0x7f2de8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x7f2de8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 1017 | `0x7f2de8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x7f2dec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1019 | `0x7f2dec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1020 | `0x7f2df4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000297, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x7f2df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 1022 | `0x7f2df4` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7f2df4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7f2df4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7f2df4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7f2df4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7f2df4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7f2df4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7f2df4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7f2df4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7f2df4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7f2df4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7f2df4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7f2df4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7f2df4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7f2df4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7f2df4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7f2df4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7f2df4` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7f2df4` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(const, 0x0, 8), (const, 0x98f570, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x7f2df8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100007ca, 4), (const, 0x80, 4)` | Signed integer less-than (<) |
| 1042 | `0x7f2df8` | **CBRANCH** | `` | `(ram, 0x7f2aac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x7f2df8` | **COPY** | `(unique, 0x10000741, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1044 | `0x7f2df8` | **CAST** | `(unique, 0x100007ca, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1045 | `0x7f2e08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1046 | `0x7f2e08` | **CBRANCH** | `` | `(ram, 0x7f2ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1047 | `0x7f2e14` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 1048 | `0x7f2e14` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7f2e14` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7f2e14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7f2e14` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7f2e14` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7f2e14` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7f2e14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7f2e14` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7f2e14` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7f2e14` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7f2e14` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7f2e14` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7f2e14` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7f2e14` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7f2e14` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7f2e14` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7f2e14` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7f2e14` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7f2e20` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 1067 | `0x7f2e20` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7f2e20` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7f2e20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7f2e20` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7f2e20` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7f2e20` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7f2e20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7f2e20` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7f2e20` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7f2e20` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7f2e20` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7f2e20` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7f2e20` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7f2e20` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7f2e20` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7f2e20` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7f2e20` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7f2e20` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7f2e2c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 1086 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7f2e2c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7f2e2c` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7f2e38` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x10, 4), (const, 0x1, 8)` | Direct function call |
| 1105 | `0x7f2e38` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7f2e38` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7f2e38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7f2e38` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7f2e38` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7f2e38` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7f2e38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7f2e38` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7f2e38` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7f2e38` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7f2e38` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7f2e38` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7f2e38` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7f2e38` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7f2e38` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7f2e38` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7f2e38` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7f2e38` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7f2e44` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 1124 | `0x7f2e44` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7f2e44` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7f2e44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7f2e44` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7f2e44` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7f2e44` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7f2e44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7f2e44` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7f2e44` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7f2e44` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7f2e44` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7f2e44` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7f2e44` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7f2e44` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7f2e44` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7f2e44` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7f2e44` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7f2e44` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7f2e50` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 1143 | `0x7f2e50` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7f2e50` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7f2e50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7f2e50` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7f2e50` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7f2e50` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7f2e50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7f2e50` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7f2e50` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7f2e50` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7f2e50` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7f2e50` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x7f2e50` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7f2e50` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7f2e50` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7f2e50` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7f2e50` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7f2e50` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7f2e5c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 1162 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7f2e5c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7f2e5c` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7f2e68` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1181 | `0x7f2e68` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7f2e68` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7f2e68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7f2e68` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7f2e68` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7f2e68` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7f2e68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7f2e68` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7f2e68` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7f2e68` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7f2e68` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7f2e68` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7f2e68` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7f2e68` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7f2e68` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7f2e68` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7f2e68` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7f2e68` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7f2e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100007ce, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 1200 | `0x7f2e88` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7f2e88` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7f2e88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7f2e88` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7f2e88` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7f2e88` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7f2e88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7f2e88` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7f2e88` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7f2e88` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7f2e88` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7f2e88` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7f2e88` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7f2e88` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7f2e88` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7f2e88` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7f2e88` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7f2e88` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7f2e88` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x7f2e88` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1220 | `0x7f2e8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1221 | `0x7f2e8c` | **CBRANCH** | `` | `(ram, 0x7f2eb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x7f2ea8` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x10000337, 8), (ram, 0...` | Direct function call |
| 1223 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7f2ea8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7f2ea8` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7f2ea8` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x7f2eac` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 1243 | `0x7f2eac` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7f2eac` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7f2eac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7f2eac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x7f2eac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7f2eac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7f2eac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7f2eac` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7f2eac` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7f2eac` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7f2eac` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7f2eac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7f2eac` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7f2eac` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7f2eac` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7f2eac` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7f2eac` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7f2eac` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (ram, 0xe217c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x7f2eb0` | **MULTIEQUAL** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (ram, 0xe21778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x7f2eb8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 1280 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7f2eb8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7f2eb8` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7f2ec4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 1299 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7f2ec4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7f2ec4` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7f2ed0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 1318 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7f2ed0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7f2ed0` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7f2edc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 1337 | `0x7f2edc` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7f2edc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7f2edc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7f2edc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7f2edc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7f2edc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7f2edc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7f2edc` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7f2edc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7f2edc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7f2edc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7f2edc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7f2edc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7f2edc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7f2edc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7f2edc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7f2edc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7f2edc` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7f2ee8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 1356 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7f2ee8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7f2ee8` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7f2ef4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 1375 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7f2ef4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7f2ef4` | **INDIRECT** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xe217c4, 1)` | `(ram, 0xe217c4, 1), (ram, 0xe217c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x7f2ef8` | **MULTIEQUAL** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4), (ram, 0xe21778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x7f2f00` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1410 | `0x7f2f0c` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1411 | `0x7f2f10` | **BRANCH** | `` | `(ram, 0x7f2848, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar7 | (unique, 0x2400, 1) | ? | — | 285 | 286 | 1 |
| bVar7 | (register, 0x108, 1) | ? | — | 862 | 881 | 19 |
| bVar7 | (register, 0x108, 1) | ? | — | 933 | 945 | 12 |
| bVar7 | (register, 0x4000, 1) | ? | — | 288 | 7251 | 6963 |
| bVar7 | (register, 0x4000, 1) | ? | — | 295 | 7252 | 6957 |
| RVar6 | (unique, 0x100001cf, 2) | ? | — | 1158 | 6033 | 4875 |
| cVar5 | (unique, 0x3b200, 1) | ? | — | 1538 | 6037 | 4499 |
| cVar5 | (unique, 0x3b200, 1) | ? | — | 6036 | 6037 | 1 |
| cVar5 | (unique, 0x79a00, 1) | ? | — | 1493 | 6037 | 4544 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 1212 | 5994 | 4782 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 8315 | 8374 | 59 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1929 | 8307 | 6378 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1928 | 8313 | 6385 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1923 | 8318 | 6395 |
| pCVar3 | (unique, 0x100006f9, 8) | ? | — | 1923 | 8372 | 6449 |
| pCVar3 | (unique, 0x10000701, 8) | ? | — | 1923 | 8373 | 6450 |
| pCVar3 | (unique, 0x10000719, 8) | ? | — | 1928 | 8376 | 6448 |
| pCVar3 | (unique, 0x10000721, 8) | ? | — | 1928 | 8377 | 6449 |
| pCVar3 | (unique, 0x10000729, 8) | ? | — | 1929 | 8378 | 6449 |
| pCVar3 | (unique, 0x10000731, 8) | ? | — | 1929 | 8379 | 6450 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1925 | 8316 | 6391 |
| pCVar2 | (unique, 0x10000709, 8) | ? | — | 1925 | 8374 | 6449 |
| pCVar2 | (unique, 0x10000711, 8) | ? | — | 1925 | 8375 | 6450 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 8264 | 8398 | 134 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 8267 | 8399 | 132 |
| fVar23 | (unique, 0x190f00, 4) | ? | — | 1107 | 1108 | 1 |
| fVar23 | (register, 0x5040, 4) | ? | — | 760 | 767 | 7 |
| iVar22 | (register, 0x5020, 4) | ? | — | 1216 | 1299 | 83 |
| fVar21 | (unique, 0x176400, 4) | ? | — | 808 | 809 | 1 |
| fVar21 | (unique, 0x190f00, 4) | ? | — | 1098 | 1099 | 1 |
| fVar21 | (unique, 0x10000749, 4) | ? | — | 3308 | 8382 | 5074 |
| fVar21 | (unique, 0x1000074d, 4) | ? | — | 3308 | 8383 | 5075 |
| fVar21 | (register, 0x5000, 4) | ? | — | 885 | 897 | 12 |
| fVar21 | (register, 0x5000, 4) | ? | — | 949 | 961 | 12 |
| fVar21 | (register, 0x5020, 4) | ? | — | 745 | 755 | 10 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1062 | 3308 | 2246 |
| fVar20 | (unique, 0x176400, 4) | ? | — | 896 | 897 | 1 |
| fVar20 | (unique, 0x176400, 4) | ? | — | 960 | 961 | 1 |
| fVar20 | (unique, 0x190f00, 4) | ? | — | 1109 | 1110 | 1 |
| fVar20 | (unique, 0x10000751, 4) | ? | — | 5908 | 8384 | 2476 |
| fVar20 | (unique, 0x10000755, 4) | ? | — | 5908 | 8385 | 2477 |
| fVar20 | (register, 0x5000, 4) | ? | — | 432 | 438 | 6 |
| fVar20 | (register, 0x5000, 4) | ? | — | 679 | 809 | 130 |
| fVar20 | (register, 0x5000, 4) | ? | — | 998 | 1015 | 17 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1062 | 1109 | 47 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1062 | 5908 | 4846 |
| uVar19 | (register, 0x40c8, 8) | ? | — | 684 | 8289 | 7605 |
| pCVar18 | (unique, 0x100006f1, 8) | ? | — | 8371 | 8380 | 9 |
| pCVar18 | (unique, 0x10000739, 8) | ? | — | 3068 | 8380 | 5312 |
| pCVar18 | (unique, 0x10000741, 8) | ? | — | 3068 | 8381 | 5313 |
| pCVar18 | (register, 0x40c8, 8) | ? | — | 663 | 8259 | 7596 |
| uVar17 | (register, 0x4050, 8) | ? | — | 650 | 715 | 65 |
| uVar16 | (register, 0x4048, 8) | ? | — | 642 | 2835 | 2193 |
| uVar16 | (register, 0x4048, 8) | ? | — | 583 | 2835 | 2252 |
| uVar16 | (register, 0x4048, 8) | ? | — | 1522 | 2835 | 1313 |
| iVar15 | (unique, 0x49a00, 4) | ? | — | 716 | 5918 | 5202 |
| iVar15 | (unique, 0x49a00, 4) | ? | — | 996 | 5918 | 4922 |
| iVar15 | (register, 0x4048, 4) | ? | — | 1028 | 5918 | 4890 |
| iVar14 | (unique, 0x34700, 4) | ? | — | 1519 | 1903 | 384 |
| iVar14 | (unique, 0x34700, 4) | ? | — | 1514 | 1903 | 389 |
| iVar14 | (register, 0x4048, 4) | ? | — | 684 | 2759 | 2075 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 1480 | 6040 | 4560 |
| iVar13 | (unique, 0x49a00, 4) | ? | — | 672 | 5914 | 5242 |
| iVar13 | (register, 0x4000, 4) | ? | — | 811 | 817 | 6 |
| iVar13 | (register, 0x4000, 4) | ? | — | 899 | 900 | 1 |
| iVar13 | (register, 0x4000, 4) | ? | — | 963 | 967 | 4 |
| iVar13 | (register, 0x4000, 4) | ? | — | 1383 | 1403 | 20 |
| iVar13 | (register, 0x4040, 4) | ? | — | 1093 | 5914 | 4821 |
| iVar13 | (register, 0x4040, 4) | ? | — | 990 | 5914 | 4924 |
| iVar13 | (register, 0x4048, 4) | ? | — | 230 | 262 | 32 |
| lVar12 | (register, 0x4040, 8) | ? | — | 1116 | 8290 | 7174 |
| lVar12 | (register, 0x4040, 8) | ? | — | 1207 | 8328 | 7121 |
| pvVar11 | (register, 0x4000, 8) | ? | — | 1602 | 1603 | 1 |
| uVar10 | (unique, 0x2b900, 4) | ? | — | 271 | 8389 | 8118 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1434 | 1450 | 16 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 1317 | 8370 | 7053 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1169 | 1176 | 7 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1189 | 1190 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1203 | 1280 | 77 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1112 | 1126 | 14 |
| fVar29 | (register, 0x51e0, 4) | ? | — | 1201 | 1350 | 149 |
| fVar28 | (register, 0x51a0, 4) | ? | — | 1187 | 1345 | 158 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1298 | 1355 | 57 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 750 | 765 | 15 |
| iVar26 | (register, 0x5060, 4) | ? | — | 1230 | 1309 | 79 |
| iVar25 | (register, 0x5060, 4) | ? | — | 1082 | 1102 | 20 |
| iVar24 | (register, 0x5040, 4) | ? | — | 1223 | 1304 | 81 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeather * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar5 | (unique, 0x3b200, 1) | 0x7f2de0 | STORE@0x7f2df4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7f2958 | PTRSUB@0x7f295c |
| pCVar3 | (unique, 0x3b500, 8) | 0x7f2ac8 | PTRSUB@0x7f2acc, PTRSUB@0x7f2aec, PTRSUB@0x7f2aec |
| pCVar3 | (unique, 0x3b500, 8) | 0x7f2bac | PTRSUB@0x7f2bb0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7f2b74 | PTRSUB@0x7f2b78 |
| fVar21 | (register, 0x5020, 4) | 0x7f2c34 | FLOAT_MULT@0x7f2c34 |
| fVar20 | (register, 0x5040, 4) | 0x7f2c34 | FLOAT_MULT@0x7f2c34 |
| pCVar18 | (register, 0x40c8, 8) | 0x7f2ab4 | PTRSUB@0x7f2abc, INT_NOTEQUAL@0x7f2ac0 |
| uVar16 | (register, 0x4048, 8) | 0x7f2ab4 | INT_LEFT@0x7f2ab8, INT_RIGHT@0x7f2ab8, SUBPIECE@0x7f2ad0 |
| iVar15 | (register, 0x4048, 4) | 0x7f2bfc | INT2FLOAT@0x7f2bfc |
| iVar14 | (unique, 0x34700, 4) | 0x7f2de8 | INT_ADD@0x7f2dec |
| iVar13 | (register, 0x4040, 4) | 0x7f2bfc | INT2FLOAT@0x7f2c48 |

### SSA Def-Use Graph

Nodes: 88 | Edges: 223

## Decompiler AST

Nodes: 2864 | Edges: 2863

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f2808 | — |
| block_1 | BlockNode | B1 | 0x7f2878 | — |
| block_2 | BlockNode | B2 | 0x7f28dc | — |
| block_3 | BlockNode | B3 | 0x7f28e4 | — |
| block_4 | BlockNode | B4 | 0x7f28ec | — |
| block_5 | BlockNode | B5 | 0x7f28f4 | — |
| block_6 | BlockNode | B6 | 0x7f2904 | — |
| block_7 | BlockNode | B7 | 0x7f290c | — |
| block_8 | BlockNode | B8 | 0x7f2914 | — |
| block_9 | BlockNode | B9 | 0x7f2928 | — |
| block_10 | BlockNode | B10 | 0x7f2938 | — |
| block_11 | BlockNode | B11 | 0x7f2958 | — |
| block_12 | BlockNode | B12 | 0x7f2958 | — |
| block_13 | BlockNode | B13 | 0x7f2968 | — |
| block_14 | BlockNode | B14 | 0x7f298c | — |
| block_15 | BlockNode | B15 | 0x7f29fc | — |
| block_16 | BlockNode | B16 | 0x7f2ab4 | — |
| block_17 | BlockNode | B17 | 0x7f2ac8 | — |
| block_18 | BlockNode | B18 | 0x7f2ac8 | — |
| block_19 | BlockNode | B19 | 0x7f2adc | — |
| block_20 | BlockNode | B20 | 0x7f2ae4 | — |
| block_21 | BlockNode | B21 | 0x7f2b24 | — |
| block_22 | BlockNode | B22 | 0x7f2b74 | — |
| block_23 | BlockNode | B23 | 0x7f2b74 | — |
| block_24 | BlockNode | B24 | 0x7f2bac | — |
| block_25 | BlockNode | B25 | 0x7f2bac | — |
| block_26 | BlockNode | B26 | 0x7f2bfc | — |
| block_27 | BlockNode | B27 | 0x7f2c04 | — |
| block_28 | BlockNode | B28 | 0x7f2c34 | — |
| block_29 | BlockNode | B29 | 0x7f2de0 | — |
| block_30 | BlockNode | B30 | 0x7f2de0 | — |
| block_31 | BlockNode | B31 | 0x7f2de8 | — |
| block_32 | BlockNode | B32 | 0x7f2de8 | — |
| block_33 | BlockNode | B33 | 0x7f2dfc | — |
| block_34 | BlockNode | B34 | 0x7f2e0c | — |
| block_35 | BlockNode | B35 | 0x7f2e90 | — |
| block_36 | BlockNode | B36 | 0x7f2eb0 | — |
| block_37 | BlockNode | B37 | 0x7f2ef8 | — |
| block_38 | BlockNode | B38 | 0x7f2848 | — |
| stmt_0 | StmtNode | assignment | 0x7f2844 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7f2844 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f2878, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f2844 | 2 |
| expr_5 | ExprNode | (unique, 0x10000761, 4) (ram, 0xe21778, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f2848 | 3 |
| expr_7 | ExprNode | (ram, 0xe217c4, 1) (ram, 0xe217c4, 1), (ram, 0xe217c4, 1), (ram, 0xe217c4, 1)... | — | — |
| stmt_8 | StmtNode | assignment | 0x7f2848 | 4 |
| expr_9 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)... | — | — |
| stmt_10 | StmtNode | assignment | 0x7f2848 | 5 |
| expr_11 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x7f2848 | 6 |
| expr_13 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)... | — | — |
| stmt_14 | StmtNode | assignment | 0x7f2848 | 7 |
| expr_15 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)... | — | — |
| stmt_16 | StmtNode | assignment | 0x7f2848 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)... | — | — |
| stmt_18 | StmtNode | assignment | 0x7f2848 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_20 | StmtNode | assignment | 0x7f2848 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4)... | — | — |
| stmt_22 | StmtNode | assignment | 0x7f2848 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_24 | StmtNode | assignment | 0x7f2848 | 12 |
| expr_25 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)... | — | — |
| stmt_26 | StmtNode | assignment | 0x7f2848 | 13 |
| expr_27 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)... | — | — |
| stmt_28 | StmtNode | assignment | 0x7f2848 | 14 |
| expr_29 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)... | — | — |
| stmt_30 | StmtNode | assignment | 0x7f2848 | 15 |
| expr_31 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)... | — | — |
| stmt_32 | StmtNode | assignment | 0x7f2848 | 16 |
| expr_33 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)... | — | — |
| stmt_34 | StmtNode | assignment | 0x7f2848 | 17 |
| expr_35 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)... | — | — |
| stmt_36 | StmtNode | assignment | 0x7f2848 | 18 |
| expr_37 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)... | — | — |
| stmt_38 | StmtNode | assignment | 0x7f2848 | 19 |
| expr_39 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)... | — | — |
| stmt_40 | StmtNode | assignment | 0x7f2848 | 20 |
| expr_41 | ExprNode | (ram, 0xe21778, 4) (unique, 0x10000761, 4), (unique, 0x10000765, 4), (ram, 0x... | — | — |
| stmt_42 | StmtNode | return | 0x7f2874 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f2874 | 22 |
| expr_45 | ExprNode | (ram, 0xe217c4, 1) (ram, 0xe217c4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f2874 | 23 |
| expr_47 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f2874 | 24 |
| expr_49 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f2874 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f2874 | 26 |
| expr_53 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f2874 | 27 |
| expr_55 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f2874 | 28 |
| expr_57 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f2874 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f2874 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f2874 | 31 |
| expr_63 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f2874 | 32 |
| expr_65 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f2874 | 33 |
| expr_67 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f2874 | 34 |
| expr_69 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f2874 | 35 |
| expr_71 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f2874 | 36 |
| expr_73 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f2874 | 37 |
| expr_75 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f2874 | 38 |
| expr_77 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f2874 | 39 |
| expr_79 | ExprNode | (ram, 0xe21778, 4) (ram, 0xe21778, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f28a4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (ram, 0xe21720, 4), (const, 0x42dc0000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f28b0 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f28b8 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc514, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f28bc | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x42800000, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f28c4 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3c800000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f28c8 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f28cc | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f28d0 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f28d8 | 48 |
| expr_97 | ExprNode | (unique, 0x2200, 1) (ram, 0xe21778, 4), (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7f28d8 | 49 |
| expr_99 | ExprNode | None (ram, 0x7f28e4, 1), (unique, 0x2200, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f28dc | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe21778, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f28e4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000140, 4) (ram, 0xe21778, 4), (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f28e8 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x10000140, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7f28e8 | 53 |
| expr_107 | ExprNode | None (ram, 0x7f28f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f28ec | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000140, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f28f4 | 55 |
| expr_111 | ExprNode | (unique, 0x8100, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f28f4 | 56 |
| expr_113 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f28f4 | 57 |
| expr_115 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f28f4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (unique, 0x10000140, 4), (unique, 0x78c00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f2900 | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7f2900 | 60 |
| expr_121 | ExprNode | None (ram, 0x7f2848, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f2900 | 61 |
| expr_123 | ExprNode | (unique, 0x10000765, 4) (unique, 0x2b900, 4) | — | — |
| stmt_124 | StmtNode | call | 0x7f2904 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x32d800, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f2904 | 63 |
| expr_127 | ExprNode | (ram, 0xe217c4, 1) (ram, 0xe217c4, 1), (const, 0x120, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f2904 | 64 |
| expr_129 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x120, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f2904 | 65 |
| expr_131 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x120, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f2904 | 66 |
| expr_133 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x120, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f2904 | 67 |
| expr_135 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x120, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f2904 | 68 |
| expr_137 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x120, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f2904 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x120, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f2904 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (const, 0x120, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f2904 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x120, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f2904 | 72 |
| expr_145 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x120, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f2904 | 73 |
| expr_147 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x120, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f2904 | 74 |
| expr_149 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x120, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f2904 | 75 |
| expr_151 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x120, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f2904 | 76 |
| expr_153 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x120, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f2904 | 77 |
| expr_155 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x120, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f2904 | 78 |
| expr_157 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x120, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f2904 | 79 |
| expr_159 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x120, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f2904 | 80 |
| expr_161 | ExprNode | (ram, 0xe21778, 4) (unique, 0x10000765, 4), (const, 0x120, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7f2908 | 81 |
| expr_163 | ExprNode | None (ram, 0x7f2848, 1), (unique, 0x100001da, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f2908 | 82 |
| expr_165 | ExprNode | (unique, 0x100001da, 1) (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | call | 0x7f290c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (ram, 0x31dce0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f290c | 84 |
| expr_169 | ExprNode | (ram, 0xe217c4, 1) (ram, 0xe217c4, 1), (const, 0x127, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f290c | 85 |
| expr_171 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x127, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f290c | 86 |
| expr_173 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x127, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f290c | 87 |
| expr_175 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x127, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f290c | 88 |
| expr_177 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x127, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f290c | 89 |
| expr_179 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x127, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f290c | 90 |
| expr_181 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x127, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f290c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (const, 0x127, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f290c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x127, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f290c | 93 |
| expr_187 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x127, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f290c | 94 |
| expr_189 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x127, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f290c | 95 |
| expr_191 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x127, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f290c | 96 |
| expr_193 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x127, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f290c | 97 |
| expr_195 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x127, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f290c | 98 |
| expr_197 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x127, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f290c | 99 |
| expr_199 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x127, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f290c | 100 |
| expr_201 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x127, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f290c | 101 |
| expr_203 | ExprNode | (ram, 0xe21778, 4) (ram, 0xe21778, 4), (const, 0x127, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f290c | 102 |
| expr_205 | ExprNode | (unique, 0x100006f1, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x7f2910 | 103 |
| expr_207 | ExprNode | None (ram, 0x7f2848, 1), (unique, 0x100001db, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f2910 | 104 |
| expr_209 | ExprNode | (unique, 0x100001db, 1) (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f2924 | 105 |
| expr_211 | ExprNode | (unique, 0x2800, 1) (ram, 0xe21714, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x7f2924 | 106 |
| expr_213 | ExprNode | None (ram, 0x7f2848, 1), (unique, 0x2800, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f2934 | 107 |
| expr_215 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x7f2934 | 108 |
| expr_217 | ExprNode | None (ram, 0x7f2848, 1), (unique, 0x31300, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f294c | 109 |
| expr_219 | ExprNode | (unique, 0x1000029f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f294c | 110 |
| expr_221 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f294c | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000034f, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f2950 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f2954 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x7f2958 | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f2958 | 115 |
| expr_231 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000729, 8), (unique, 0x10000731, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f2958 | 116 |
| expr_233 | ExprNode | (unique, 0x10000729, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f2958 | 117 |
| expr_235 | ExprNode | (unique, 0x10000731, 8) (unique, 0x10000769, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f2958 | 118 |
| expr_237 | ExprNode | (unique, 0x10000769, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | load | 0x7f295c | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f295c | 120 |
| expr_241 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f295c | 121 |
| expr_243 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x100004f1, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f295c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f9, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f2964 | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x44610000, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x7f2964 | 124 |
| expr_249 | ExprNode | None (ram, 0x7f2848, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f2978 | 125 |
| expr_251 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f2984 | 126 |
| expr_253 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f2988 | 127 |
| expr_255 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001b6, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x7f2988 | 128 |
| expr_257 | ExprNode | None (ram, 0x7f29fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f2988 | 129 |
| expr_259 | ExprNode | (unique, 0x100001b6, 1) (ram, 0xe217c4, 1), (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f299c | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (ram, 0xe21778, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f29a4 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f29b4 | 132 |
| expr_265 | ExprNode | (ram, 0xe217c4, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f29b8 | 133 |
| expr_267 | ExprNode | (register, 0x4098, 4) (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | call | 0x7f29bc | 134 |
| expr_269 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100001ef, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x7f29bc | 135 |
| expr_271 | ExprNode | (ram, 0xe217c4, 1) (ram, 0xe217c4, 1), (const, 0x1cb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f29bc | 136 |
| expr_273 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x1cb, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f29bc | 137 |
| expr_275 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1cb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f29bc | 138 |
| expr_277 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x1cb, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f29bc | 139 |
| expr_279 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x1cb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f29bc | 140 |
| expr_281 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x1cb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f29bc | 141 |
| expr_283 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1cb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f29bc | 142 |
| expr_285 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (const, 0x1cb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f29bc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1cb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f29bc | 144 |
| expr_289 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x1cb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f29bc | 145 |
| expr_291 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x1cb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f29bc | 146 |
| expr_293 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x1cb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f29bc | 147 |
| expr_295 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1cb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f29bc | 148 |
| expr_297 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x1cb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f29bc | 149 |
| expr_299 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x1cb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f29bc | 150 |
| expr_301 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x1cb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f29bc | 151 |
| expr_303 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x1cb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f29bc | 152 |
| expr_305 | ExprNode | (ram, 0xe21778, 4) (ram, 0xe21778, 4), (const, 0x1cb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f29bc | 153 |
| expr_307 | ExprNode | (unique, 0x100001ef, 8) (const, 0x0, 8), (const, 0x98ef70, 8) | — | — |
| stmt_308 | StmtNode | call | 0x7f29d0 | 154 |
| expr_309 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000217, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x7f29d0 | 155 |
| expr_311 | ExprNode | (ram, 0xe217c4, 1) (ram, 0xe217c4, 1), (const, 0x1d8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f29d0 | 156 |
| expr_313 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x1d8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f29d0 | 157 |
| expr_315 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f29d0 | 158 |
| expr_317 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x1d8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f29d0 | 159 |
| expr_319 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x1d8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f29d0 | 160 |
| expr_321 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x1d8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f29d0 | 161 |
| expr_323 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1d8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f29d0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (const, 0x1d8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f29d0 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1d8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f29d0 | 164 |
| expr_329 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x1d8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f29d0 | 165 |
| expr_331 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x1d8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f29d0 | 166 |
| expr_333 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x1d8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f29d0 | 167 |
| expr_335 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1d8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f29d0 | 168 |
| expr_337 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x1d8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f29d0 | 169 |
| expr_339 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x1d8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f29d0 | 170 |
| expr_341 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x1d8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f29d0 | 171 |
| expr_343 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x1d8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f29d0 | 172 |
| expr_345 | ExprNode | (ram, 0xe21778, 4) (ram, 0xe21778, 4), (const, 0x1d8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7f29d0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000217, 8) (const, 0x0, 8), (const, 0x98f170, 8) | — | — |
| stmt_348 | StmtNode | call | 0x7f29e4 | 174 |
| expr_349 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000023f, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x7f29e4 | 175 |
| expr_351 | ExprNode | (ram, 0xe217c4, 1) (ram, 0xe217c4, 1), (const, 0x1e5, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f29e4 | 176 |
| expr_353 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x1e5, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f29e4 | 177 |
| expr_355 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1e5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f29e4 | 178 |
| expr_357 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x1e5, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f29e4 | 179 |
| expr_359 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x1e5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f29e4 | 180 |
| expr_361 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x1e5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f29e4 | 181 |
| expr_363 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1e5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f29e4 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (const, 0x1e5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f29e4 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1e5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f29e4 | 184 |
| expr_369 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x1e5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f29e4 | 185 |
| expr_371 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x1e5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7f29e4 | 186 |
| expr_373 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x1e5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f29e4 | 187 |
| expr_375 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1e5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7f29e4 | 188 |
| expr_377 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x1e5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f29e4 | 189 |
| expr_379 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x1e5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f29e4 | 190 |
| expr_381 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x1e5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f29e4 | 191 |
| expr_383 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x1e5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f29e4 | 192 |
| expr_385 | ExprNode | (ram, 0xe21778, 4) (ram, 0xe21778, 4), (const, 0x1e5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f29e4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000023f, 8) (const, 0x0, 8), (const, 0x98f370, 8) | — | — |
| stmt_388 | StmtNode | call | 0x7f29f8 | 194 |
| expr_389 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000026f, 8), (register, 0x4098, 4), (con... | — | — |
| stmt_390 | StmtNode | assignment | 0x7f29f8 | 195 |
| expr_391 | ExprNode | (ram, 0xe217c4, 1) (ram, 0xe217c4, 1), (const, 0x1f1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f29f8 | 196 |
| expr_393 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x1f1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f29f8 | 197 |
| expr_395 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f29f8 | 198 |
| expr_397 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x1f1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7f29f8 | 199 |
| expr_399 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x1f1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f29f8 | 200 |
| expr_401 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x1f1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f29f8 | 201 |
| expr_403 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1f1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f29f8 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (const, 0x1f1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7f29f8 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1f1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7f29f8 | 204 |
| expr_409 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x1f1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f29f8 | 205 |
| expr_411 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x1f1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7f29f8 | 206 |
| expr_413 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x1f1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f29f8 | 207 |
| expr_415 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1f1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7f29f8 | 208 |
| expr_417 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x1f1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f29f8 | 209 |
| expr_419 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x1f1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f29f8 | 210 |
| expr_421 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x1f1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f29f8 | 211 |
| expr_423 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x1f1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f29f8 | 212 |
| expr_425 | ExprNode | (ram, 0xe21778, 4) (ram, 0xe21778, 4), (const, 0x1f1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7f29f8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000026f, 8) (const, 0x0, 8), (const, 0x98f570, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f29fc | 214 |
| expr_429 | ExprNode | (ram, 0xe217c4, 1) (ram, 0xe217c4, 1), (ram, 0xe217c4, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f29fc | 215 |
| expr_431 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7f29fc | 216 |
| expr_433 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7f29fc | 217 |
| expr_435 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f29fc | 218 |
| expr_437 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7f29fc | 219 |
| expr_439 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7f29fc | 220 |
| expr_441 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7f29fc | 221 |
| expr_443 | ExprNode | (ram, 0xcdc514, 4) (ram, 0xcdc514, 4), (ram, 0xcdc514, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7f29fc | 222 |
| expr_445 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7f29fc | 223 |
| expr_447 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7f29fc | 224 |
| expr_449 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7f29fc | 225 |
| expr_451 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7f29fc | 226 |
| expr_453 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7f29fc | 227 |
| expr_455 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7f29fc | 228 |
| expr_457 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7f29fc | 229 |
| expr_459 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (ram, 0xe21730, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f2844 | (unique, 0x31500, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x31500, 1) | (ram, 0xcdc595, 1) | inferred |
| 1 | 0x7f2844 | if ((unique, 0x31500, 1)) goto (ram, 0x7f2878, 1) |  | (ram, 0x7f2878, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7f2844 | (unique, 0x10000761, 4) = copy((ram, 0xe21778, 4)) | (unique, 0x10000761, 4) | (ram, 0xe21778, 4) | inferred |
| 3 | 0x7f2848 | (ram, 0xe217c4, 1) = phi((ram, 0xe217c4, 1), (ram, 0xe217c4, 1), (ram, 0xe217c4, 1), (ram, 0xe217c4, 1), (ram, 0xe217c4, 1), (ram, 0xe217c4, 1), (ram, 0xe217c4, 1), (ram, 0xe217c4, 1)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (ram, 0xe217c4, 1), (ram, 0xe217c4, 1), (ram, 0... | inferred |
| 4 | 0x7f2848 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0... | inferred |
| 5 | 0x7f2848 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 6 | 0x7f2848 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0... | inferred |
| 7 | 0x7f2848 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0... | inferred |
| 8 | 0x7f2848 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0... | inferred |
| 9 | 0x7f2848 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 10 | 0x7f2848 | (ram, 0xcdc514, 4) = phi((ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0... | inferred |
| 11 | 0x7f2848 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 12 | 0x7f2848 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0... | inferred |
| 13 | 0x7f2848 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0... | inferred |
| 14 | 0x7f2848 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0... | inferred |
| 15 | 0x7f2848 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 16 | 0x7f2848 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0... | inferred |
| 17 | 0x7f2848 | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0... | inferred |
| 18 | 0x7f2848 | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0... | inferred |
| 19 | 0x7f2848 | (ram, 0xe21734, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0... | inferred |
| 20 | 0x7f2848 | (ram, 0xe21778, 4) = phi((unique, 0x10000761, 4), (unique, 0x10000765, 4), (ram, 0xe21778, 4), (ram, 0xe21778, 4), (ram, 0xe21778, 4), (ram, 0xe21778, 4), (ram, 0xe21778, 4), (ram, 0xe21778, 4)) | (ram, 0xe21778, 4) | (unique, 0x10000761, 4), (unique, 0x10000765, 4), (ram, 0xe21778, 4... | inferred |
| 21 | 0x7f2874 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x7f2874 | (ram, 0xe217c4, 1) = copy((ram, 0xe217c4, 1)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1) | inferred |
| 23 | 0x7f2874 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 24 | 0x7f2874 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 25 | 0x7f2874 | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 26 | 0x7f2874 | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 27 | 0x7f2874 | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 28 | 0x7f2874 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 29 | 0x7f2874 | (ram, 0xcdc514, 4) = copy((ram, 0xcdc514, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4) | inferred |
| 30 | 0x7f2874 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 31 | 0x7f2874 | (ram, 0xe206f8, 4) = copy((ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4) | inferred |
| 32 | 0x7f2874 | (ram, 0xe206fc, 4) = copy((ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4) | inferred |
| 33 | 0x7f2874 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 34 | 0x7f2874 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 35 | 0x7f2874 | (ram, 0xe21728, 4) = copy((ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4) | inferred |
| 36 | 0x7f2874 | (ram, 0xe2172c, 4) = copy((ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4) | inferred |
| 37 | 0x7f2874 | (ram, 0xe21730, 4) = copy((ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4) | inferred |
| 38 | 0x7f2874 | (ram, 0xe21734, 4) = copy((ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4) | inferred |
| 39 | 0x7f2874 | (ram, 0xe21778, 4) = copy((ram, 0xe21778, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4) | inferred |
| 40 | 0x7f28a4 | (register, 0x5000, 4) = float_mult((ram, 0xe21720, 4), (const, 0x42dc0000, 4)) | (register, 0x5000, 4) | (ram, 0xe21720, 4), (const, 0x42dc0000, 4) | inferred |
| 41 | 0x7f28b0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x7f28b8 | (register, 0x5040, 4) = int2float((ram, 0xcdc514, 4)) | (register, 0x5040, 4) | (ram, 0xcdc514, 4) | inferred |
| 43 | 0x7f28bc | (register, 0x5020, 4) = float_sub((const, 0x42800000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (const, 0x42800000, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x7f28c4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3c800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3c800000, 4) | inferred |
| 45 | 0x7f28c8 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 46 | 0x7f28cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x7f28d0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x7f28d8 | (unique, 0x2200, 1) = int_sless((ram, 0xe21778, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (ram, 0xe21778, 4), (register, 0x4048, 4) | inferred |
| 49 | 0x7f28d8 | if ((unique, 0x2200, 1)) goto (ram, 0x7f28e4, 1) |  | (ram, 0x7f28e4, 1), (unique, 0x2200, 1) | inferred |
| 50 | 0x7f28dc | (unique, 0x22f00, 4) = (ram, 0xe21778, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe21778, 4), (const, 0x1, 4) | exact |
| 51 | 0x7f28e4 | (unique, 0x10000140, 4) = phi((ram, 0xe21778, 4), (unique, 0x22f00, 4)) | (unique, 0x10000140, 4) | (ram, 0xe21778, 4), (unique, 0x22f00, 4) | inferred |
| 52 | 0x7f28e8 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x10000140, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x10000140, 4) | inferred |
| 53 | 0x7f28e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f28f4, 1) |  | (ram, 0x7f28f4, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x7f28ec | (unique, 0x78c00, 4) = (unique, 0x10000140, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000140, 4), (const, 0x1, 4) | exact |
| 55 | 0x7f28f4 | (unique, 0x8100, 4) = int_sright((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 56 | 0x7f28f4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 57 | 0x7f28f4 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 58 | 0x7f28f4 | (register, 0x4040, 4) = phi((unique, 0x10000140, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x10000140, 4), (unique, 0x78c00, 4) | inferred |
| 59 | 0x7f2900 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 60 | 0x7f2900 | if ((unique, 0x2400, 1)) goto (ram, 0x7f2848, 1) |  | (ram, 0x7f2848, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x7f2900 | (unique, 0x10000765, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000765, 4) | (unique, 0x2b900, 4) | inferred |
| 62 | 0x7f2904 | (register, 0x4000, 1) = (ram, 0x32d800, 8)() | (register, 0x4000, 1) | (ram, 0x32d800, 8) | inferred |
| 63 | 0x7f2904 | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x120, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x120, 4) | inferred |
| 64 | 0x7f2904 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x120, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x120, 4) | inferred |
| 65 | 0x7f2904 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x120, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x120, 4) | inferred |
| 66 | 0x7f2904 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x120, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x120, 4) | inferred |
| 67 | 0x7f2904 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x120, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x120, 4) | inferred |
| 68 | 0x7f2904 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x120, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x120, 4) | inferred |
| 69 | 0x7f2904 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x120, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x120, 4) | inferred |
| 70 | 0x7f2904 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x120, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x120, 4) | inferred |
| 71 | 0x7f2904 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x120, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x120, 4) | inferred |
| 72 | 0x7f2904 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x120, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x120, 4) | inferred |
| 73 | 0x7f2904 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x120, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x120, 4) | inferred |
| 74 | 0x7f2904 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x120, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x120, 4) | inferred |
| 75 | 0x7f2904 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x120, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x120, 4) | inferred |
| 76 | 0x7f2904 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x120, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x120, 4) | inferred |
| 77 | 0x7f2904 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x120, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x120, 4) | inferred |
| 78 | 0x7f2904 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x120, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x120, 4) | inferred |
| 79 | 0x7f2904 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x120, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x120, 4) | inferred |
| 80 | 0x7f2904 | (ram, 0xe21778, 4) = indirect((unique, 0x10000765, 4), (const, 0x120, 4)) | (ram, 0xe21778, 4) | (unique, 0x10000765, 4), (const, 0x120, 4) | inferred |
| 81 | 0x7f2908 | if ((unique, 0x100001da, 1)) goto (ram, 0x7f2848, 1) |  | (ram, 0x7f2848, 1), (unique, 0x100001da, 1) | inferred |
| 82 | 0x7f2908 | (unique, 0x100001da, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001da, 1) | (register, 0x4000, 1) | inferred |
| 83 | 0x7f290c | (register, 0x4000, 1) = (ram, 0x31dce0, 8)() | (register, 0x4000, 1) | (ram, 0x31dce0, 8) | inferred |
| 84 | 0x7f290c | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x127, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x127, 4) | inferred |
| 85 | 0x7f290c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x127, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x127, 4) | inferred |
| 86 | 0x7f290c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x127, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x127, 4) | inferred |
| 87 | 0x7f290c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x127, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x127, 4) | inferred |
| 88 | 0x7f290c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x127, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x127, 4) | inferred |
| 89 | 0x7f290c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x127, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x127, 4) | inferred |
| 90 | 0x7f290c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x127, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x127, 4) | inferred |
| 91 | 0x7f290c | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x127, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x127, 4) | inferred |
| 92 | 0x7f290c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x127, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x127, 4) | inferred |
| 93 | 0x7f290c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x127, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x127, 4) | inferred |
| 94 | 0x7f290c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x127, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x127, 4) | inferred |
| 95 | 0x7f290c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x127, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x127, 4) | inferred |
| 96 | 0x7f290c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x127, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x127, 4) | inferred |
| 97 | 0x7f290c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x127, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x127, 4) | inferred |
| 98 | 0x7f290c | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x127, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x127, 4) | inferred |
| 99 | 0x7f290c | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x127, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x127, 4) | inferred |
| 100 | 0x7f290c | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x127, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x127, 4) | inferred |
| 101 | 0x7f290c | (ram, 0xe21778, 4) = indirect((ram, 0xe21778, 4), (const, 0x127, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (const, 0x127, 4) | inferred |
| 102 | 0x7f290c | (unique, 0x100006f1, 8) = copy((ram, 0xcba8e8, 8)) | (unique, 0x100006f1, 8) | (ram, 0xcba8e8, 8) | inferred |
| 103 | 0x7f2910 | if ((unique, 0x100001db, 1)) goto (ram, 0x7f2848, 1) |  | (ram, 0x7f2848, 1), (unique, 0x100001db, 1) | inferred |
| 104 | 0x7f2910 | (unique, 0x100001db, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001db, 1) | (register, 0x4000, 1) | inferred |
| 105 | 0x7f2924 | (unique, 0x2800, 1) = float_lessequal((ram, 0xe21714, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (ram, 0xe21714, 4), (const, 0x0, 4) | inferred |
| 106 | 0x7f2924 | if ((unique, 0x2800, 1)) goto (ram, 0x7f2848, 1) |  | (ram, 0x7f2848, 1), (unique, 0x2800, 1) | inferred |
| 107 | 0x7f2934 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 108 | 0x7f2934 | if ((unique, 0x31300, 1)) goto (ram, 0x7f2848, 1) |  | (ram, 0x7f2848, 1), (unique, 0x31300, 1) | inferred |
| 109 | 0x7f294c | (unique, 0x1000029f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000029f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 110 | 0x7f294c | (unique, 0x1000034f, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7f294c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000034f, 8), (const, 0x8, 8) | inferred |
| 112 | 0x7f2950 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 113 | 0x7f2954 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7f2958 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 115 | 0x7f2958 | (unique, 0x3b500, 8) = phi((unique, 0x10000729, 8), (unique, 0x10000731, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000729, 8), (unique, 0x10000731, 8) | inferred |
| 116 | 0x7f2958 | (unique, 0x10000729, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000729, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x7f2958 | (unique, 0x10000731, 8) = copy((unique, 0x10000769, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000769, 8) | inferred |
| 118 | 0x7f2958 | (unique, 0x10000769, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000769, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x7f295c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x7f295c | (unique, 0x100004f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7f295c | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100004f1, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7f295c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f9, 8), (const, 0x8, 8) | inferred |
| 123 | 0x7f2964 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x44610000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x44610000, 4) | inferred |
| 124 | 0x7f2964 | if ((unique, 0x2800, 1)) goto (ram, 0x7f2848, 1) |  | (ram, 0x7f2848, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x7f2978 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x7f2984 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x7f2988 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001b6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b6, 1), (const, 0x0, 1) | inferred |
| 128 | 0x7f2988 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f29fc, 1) |  | (ram, 0x7f29fc, 1), (unique, 0x30c00, 1) | inferred |
| 129 | 0x7f2988 | (unique, 0x100001b6, 1) = int_and((ram, 0xe217c4, 1), (const, 0x1, 1)) | (unique, 0x100001b6, 1) | (ram, 0xe217c4, 1), (const, 0x1, 1) | inferred |
| 130 | 0x7f299c | (register, 0x5000, 4) = int2float((ram, 0xe21778, 4)) | (register, 0x5000, 4) | (ram, 0xe21778, 4) | inferred |
| 131 | 0x7f29a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 132 | 0x7f29b4 | (ram, 0xe217c4, 1) = copy((const, 0x1, 1)) | (ram, 0xe217c4, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x7f29b8 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 134 | 0x7f29bc | (ram, 0x31fff0, 8)((unique, 0x100001ef, 8), (const, 0x0, 4), (const, 0x200, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100001ef, 8), (const, 0x0, 4), (cons... | inferred |
| 135 | 0x7f29bc | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x1cb, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x1cb, 4) | inferred |
| 136 | 0x7f29bc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1cb, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1cb, 4) | inferred |
| 137 | 0x7f29bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1cb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1cb, 4) | inferred |
| 138 | 0x7f29bc | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1cb, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1cb, 4) | inferred |
| 139 | 0x7f29bc | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1cb, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1cb, 4) | inferred |
| 140 | 0x7f29bc | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1cb, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1cb, 4) | inferred |
| 141 | 0x7f29bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1cb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1cb, 4) | inferred |
| 142 | 0x7f29bc | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x1cb, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x1cb, 4) | inferred |
| 143 | 0x7f29bc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1cb, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1cb, 4) | inferred |
| 144 | 0x7f29bc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1cb, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1cb, 4) | inferred |
| 145 | 0x7f29bc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1cb, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1cb, 4) | inferred |
| 146 | 0x7f29bc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1cb, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1cb, 4) | inferred |
| 147 | 0x7f29bc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1cb, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1cb, 4) | inferred |
| 148 | 0x7f29bc | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1cb, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1cb, 4) | inferred |
| 149 | 0x7f29bc | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1cb, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1cb, 4) | inferred |
| 150 | 0x7f29bc | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1cb, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1cb, 4) | inferred |
| 151 | 0x7f29bc | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x1cb, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x1cb, 4) | inferred |
| 152 | 0x7f29bc | (ram, 0xe21778, 4) = indirect((ram, 0xe21778, 4), (const, 0x1cb, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (const, 0x1cb, 4) | inferred |
| 153 | 0x7f29bc | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0x98ef70, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0x98ef70, 8) | inferred |
| 154 | 0x7f29d0 | (ram, 0x31fff0, 8)((unique, 0x10000217, 8), (const, 0x0, 4), (const, 0x200, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000217, 8), (const, 0x0, 4), (cons... | inferred |
| 155 | 0x7f29d0 | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x1d8, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x1d8, 4) | inferred |
| 156 | 0x7f29d0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1d8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1d8, 4) | inferred |
| 157 | 0x7f29d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d8, 4) | inferred |
| 158 | 0x7f29d0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1d8, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1d8, 4) | inferred |
| 159 | 0x7f29d0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1d8, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1d8, 4) | inferred |
| 160 | 0x7f29d0 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1d8, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1d8, 4) | inferred |
| 161 | 0x7f29d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d8, 4) | inferred |
| 162 | 0x7f29d0 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x1d8, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x1d8, 4) | inferred |
| 163 | 0x7f29d0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1d8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1d8, 4) | inferred |
| 164 | 0x7f29d0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1d8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1d8, 4) | inferred |
| 165 | 0x7f29d0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1d8, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1d8, 4) | inferred |
| 166 | 0x7f29d0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1d8, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1d8, 4) | inferred |
| 167 | 0x7f29d0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1d8, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1d8, 4) | inferred |
| 168 | 0x7f29d0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1d8, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1d8, 4) | inferred |
| 169 | 0x7f29d0 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1d8, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1d8, 4) | inferred |
| 170 | 0x7f29d0 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1d8, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1d8, 4) | inferred |
| 171 | 0x7f29d0 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x1d8, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x1d8, 4) | inferred |
| 172 | 0x7f29d0 | (ram, 0xe21778, 4) = indirect((ram, 0xe21778, 4), (const, 0x1d8, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (const, 0x1d8, 4) | inferred |
| 173 | 0x7f29d0 | (unique, 0x10000217, 8) = ptrsub((const, 0x0, 8), (const, 0x98f170, 8)) | (unique, 0x10000217, 8) | (const, 0x0, 8), (const, 0x98f170, 8) | inferred |
| 174 | 0x7f29e4 | (ram, 0x31fff0, 8)((unique, 0x1000023f, 8), (const, 0x0, 4), (const, 0x200, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000023f, 8), (const, 0x0, 4), (cons... | inferred |
| 175 | 0x7f29e4 | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x1e5, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x1e5, 4) | inferred |
| 176 | 0x7f29e4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1e5, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1e5, 4) | inferred |
| 177 | 0x7f29e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e5, 4) | inferred |
| 178 | 0x7f29e4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1e5, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1e5, 4) | inferred |
| 179 | 0x7f29e4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1e5, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1e5, 4) | inferred |
| 180 | 0x7f29e4 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1e5, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1e5, 4) | inferred |
| 181 | 0x7f29e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e5, 4) | inferred |
| 182 | 0x7f29e4 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x1e5, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x1e5, 4) | inferred |
| 183 | 0x7f29e4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1e5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1e5, 4) | inferred |
| 184 | 0x7f29e4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1e5, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1e5, 4) | inferred |
| 185 | 0x7f29e4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1e5, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1e5, 4) | inferred |
| 186 | 0x7f29e4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1e5, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1e5, 4) | inferred |
| 187 | 0x7f29e4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1e5, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1e5, 4) | inferred |
| 188 | 0x7f29e4 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1e5, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1e5, 4) | inferred |
| 189 | 0x7f29e4 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1e5, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1e5, 4) | inferred |
| 190 | 0x7f29e4 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1e5, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1e5, 4) | inferred |
| 191 | 0x7f29e4 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x1e5, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x1e5, 4) | inferred |
| 192 | 0x7f29e4 | (ram, 0xe21778, 4) = indirect((ram, 0xe21778, 4), (const, 0x1e5, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (const, 0x1e5, 4) | inferred |
| 193 | 0x7f29e4 | (unique, 0x1000023f, 8) = ptrsub((const, 0x0, 8), (const, 0x98f370, 8)) | (unique, 0x1000023f, 8) | (const, 0x0, 8), (const, 0x98f370, 8) | inferred |
| 194 | 0x7f29f8 | (ram, 0x31fff0, 8)((unique, 0x1000026f, 8), (register, 0x4098, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000026f, 8), (register, 0x4098, 4),... | inferred |
| 195 | 0x7f29f8 | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x1f1, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x1f1, 4) | inferred |
| 196 | 0x7f29f8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1f1, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1f1, 4) | inferred |
| 197 | 0x7f29f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f1, 4) | inferred |
| 198 | 0x7f29f8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1f1, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1f1, 4) | inferred |
| 199 | 0x7f29f8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1f1, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1f1, 4) | inferred |
| 200 | 0x7f29f8 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1f1, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1f1, 4) | inferred |
| 201 | 0x7f29f8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f1, 4) | inferred |
| 202 | 0x7f29f8 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x1f1, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x1f1, 4) | inferred |
| 203 | 0x7f29f8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1f1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1f1, 4) | inferred |
| 204 | 0x7f29f8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1f1, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1f1, 4) | inferred |
| 205 | 0x7f29f8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1f1, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1f1, 4) | inferred |
| 206 | 0x7f29f8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1f1, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1f1, 4) | inferred |
| 207 | 0x7f29f8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1f1, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1f1, 4) | inferred |
| 208 | 0x7f29f8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1f1, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1f1, 4) | inferred |
| 209 | 0x7f29f8 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1f1, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1f1, 4) | inferred |
| 210 | 0x7f29f8 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1f1, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1f1, 4) | inferred |
| 211 | 0x7f29f8 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x1f1, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x1f1, 4) | inferred |
| 212 | 0x7f29f8 | (ram, 0xe21778, 4) = indirect((ram, 0xe21778, 4), (const, 0x1f1, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (const, 0x1f1, 4) | inferred |
| 213 | 0x7f29f8 | (unique, 0x1000026f, 8) = ptrsub((const, 0x0, 8), (const, 0x98f570, 8)) | (unique, 0x1000026f, 8) | (const, 0x0, 8), (const, 0x98f570, 8) | inferred |
| 214 | 0x7f29fc | (ram, 0xe217c4, 1) = phi((ram, 0xe217c4, 1), (ram, 0xe217c4, 1)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (ram, 0xe217c4, 1) | inferred |
| 215 | 0x7f29fc | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 216 | 0x7f29fc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 217 | 0x7f29fc | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 218 | 0x7f29fc | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 219 | 0x7f29fc | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 220 | 0x7f29fc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 221 | 0x7f29fc | (ram, 0xcdc514, 4) = phi((ram, 0xcdc514, 4), (ram, 0xcdc514, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (ram, 0xcdc514, 4) | inferred |
| 222 | 0x7f29fc | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 223 | 0x7f29fc | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 224 | 0x7f29fc | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 225 | 0x7f29fc | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 226 | 0x7f29fc | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 227 | 0x7f29fc | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 228 | 0x7f29fc | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 229 | 0x7f29fc | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 230 | 0x7f29fc | (ram, 0xe21734, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4) | inferred |
| 231 | 0x7f29fc | (ram, 0xe21778, 4) = phi((ram, 0xe21778, 4), (ram, 0xe21778, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (ram, 0xe21778, 4) | inferred |
| 232 | 0x7f2a04 | (unique, 0x100002a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002a7, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 233 | 0x7f2a04 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7f2a04 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036f, 8), (const, 0x8, 8) | inferred |
| 235 | 0x7f2a3c | (register, 0x51a0, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x51a0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 236 | 0x7f2a78 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 237 | 0x7f2aa8 | branch((ram, 0x7f2ab4, 1)) |  | (ram, 0x7f2ab4, 1) | inferred |
| 238 | 0x7f2aa8 | (unique, 0x10000739, 8) = copy((unique, 0x100006f1, 8)) | (unique, 0x10000739, 8) | (unique, 0x100006f1, 8) | inferred |
| 239 | 0x7f2ab4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 240 | 0x7f2ab4 | (register, 0x40c8, 8) = phi((unique, 0x10000739, 8), (unique, 0x10000741, 8)) | (register, 0x40c8, 8) | (unique, 0x10000739, 8), (unique, 0x10000741, 8) | inferred |
| 241 | 0x7f2ab4 | (ram, 0xe217c4, 1) = phi((ram, 0xe217c4, 1), (ram, 0xe217c4, 1)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (ram, 0xe217c4, 1) | inferred |
| 242 | 0x7f2ab4 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 243 | 0x7f2ab4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 244 | 0x7f2ab4 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 245 | 0x7f2ab4 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 246 | 0x7f2ab4 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 247 | 0x7f2ab4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 248 | 0x7f2ab4 | (ram, 0xcdc514, 4) = phi((ram, 0xcdc514, 4), (ram, 0xcdc514, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (ram, 0xcdc514, 4) | inferred |
| 249 | 0x7f2ab4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 250 | 0x7f2ab4 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 251 | 0x7f2ab4 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 252 | 0x7f2ab4 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 253 | 0x7f2ab4 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 254 | 0x7f2ab4 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 255 | 0x7f2ab4 | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 256 | 0x7f2ab4 | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 257 | 0x7f2ab4 | (ram, 0xe21734, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4) | inferred |
| 258 | 0x7f2ab4 | (ram, 0xe21778, 4) = phi((ram, 0xe21778, 4), (ram, 0xe21778, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (ram, 0xe21778, 4) | inferred |
| 259 | 0x7f2ab8 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 260 | 0x7f2ab8 | (unique, 0x67600, 8) = int_right((register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 261 | 0x7f2ab8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 262 | 0x7f2ab8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 263 | 0x7f2ab8 | (register, 0x4050, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4050, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 264 | 0x7f2abc | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 265 | 0x7f2ac0 | (register, 0x108, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7f2ac4 | (unique, 0x10000779, 8) = (unique, 0x10000771, 8) + (register, 0x4050, 8) | (unique, 0x10000779, 8) | (unique, 0x10000771, 8), (register, 0x4050, 8) | exact |
| 267 | 0x7f2ac4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 268 | 0x7f2ac4 | (unique, 0x10000247, 8) = ptrsub((const, 0x0, 8), (const, 0x98f370, 8)) | (unique, 0x10000247, 8) | (const, 0x0, 8), (const, 0x98f370, 8) | inferred |
| 269 | 0x7f2ac4 | (unique, 0x10000771, 8) = cast((unique, 0x10000247, 8)) | (unique, 0x10000771, 8) | (unique, 0x10000247, 8) | inferred |
| 270 | 0x7f2ac4 | (unique, 0xe300, 8) = cast((unique, 0x10000779, 8)) | (unique, 0xe300, 8) | (unique, 0x10000779, 8) | inferred |
| 271 | 0x7f2ac8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 272 | 0x7f2ac8 | (unique, 0x3b500, 8) = phi((unique, 0x10000719, 8), (unique, 0x10000721, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000719, 8), (unique, 0x10000721, 8) | inferred |
| 273 | 0x7f2ac8 | (unique, 0x10000719, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000719, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x7f2ac8 | (unique, 0x10000721, 8) = copy((unique, 0x10000781, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000781, 8) | inferred |
| 275 | 0x7f2ac8 | (unique, 0x10000781, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000781, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x7f2acc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000699, 8) | exact |
| 277 | 0x7f2acc | (unique, 0x10000509, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7f2acc | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7f2acc | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000609, 8), (const, 0x0, 8) | inferred |
| 280 | 0x7f2ad0 | (register, 0x40c8, 8) = int_sext((register, 0x4048, 4)) | (register, 0x40c8, 8) | (register, 0x4048, 4) | inferred |
| 281 | 0x7f2ad0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 282 | 0x7f2ad8 | (unique, 0x2400, 1) = int_sless((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 283 | 0x7f2ad8 | if ((unique, 0x2400, 1)) goto (ram, 0x7f2b24, 1) |  | (ram, 0x7f2b24, 1), (unique, 0x2400, 1) | inferred |
| 284 | 0x7f2adc | (unique, 0xe300, 8) = ptradd((unique, 0x10000277, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000277, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 285 | 0x7f2adc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 286 | 0x7f2adc | (unique, 0x10000277, 8) = ptrsub((const, 0x0, 8), (const, 0x98f570, 8)) | (unique, 0x10000277, 8) | (const, 0x0, 8), (const, 0x98f570, 8) | inferred |
| 287 | 0x7f2ae0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 288 | 0x7f2ae0 | if ((unique, 0x31500, 1)) goto (ram, 0x7f2b24, 1) |  | (ram, 0x7f2b24, 1), (unique, 0x31500, 1) | inferred |
| 289 | 0x7f2ae4 | (unique, 0x10000791, 8) = (unique, 0x10000789, 8) + (register, 0x4050, 8) | (unique, 0x10000791, 8) | (unique, 0x10000789, 8), (register, 0x4050, 8) | exact |
| 290 | 0x7f2ae4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 291 | 0x7f2ae4 | (unique, 0x100001f7, 8) = ptrsub((const, 0x0, 8), (const, 0x98ef70, 8)) | (unique, 0x100001f7, 8) | (const, 0x0, 8), (const, 0x98ef70, 8) | inferred |
| 292 | 0x7f2ae4 | (unique, 0x10000789, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0x10000789, 8) | (unique, 0x100001f7, 8) | inferred |
| 293 | 0x7f2ae4 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000791, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000791, 8) | inferred |
| 294 | 0x7f2ae8 | (unique, 0x100007a1, 8) = (unique, 0x10000799, 8) + (register, 0x4050, 8) | (unique, 0x100007a1, 8) | (unique, 0x10000799, 8), (register, 0x4050, 8) | exact |
| 295 | 0x7f2ae8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 296 | 0x7f2ae8 | (unique, 0x1000021f, 8) = ptrsub((const, 0x0, 8), (const, 0x98f170, 8)) | (unique, 0x1000021f, 8) | (const, 0x0, 8), (const, 0x98f170, 8) | inferred |
| 297 | 0x7f2ae8 | (unique, 0x10000799, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0x10000799, 8) | (unique, 0x1000021f, 8) | inferred |
| 298 | 0x7f2ae8 | (unique, 0xe300, 8) = cast((unique, 0x100007a1, 8)) | (unique, 0xe300, 8) | (unique, 0x100007a1, 8) | inferred |
| 299 | 0x7f2aec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 300 | 0x7f2aec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 301 | 0x7f2aec | (unique, 0x10000511, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 302 | 0x7f2aec | (unique, 0x10000521, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 303 | 0x7f2aec | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000511, 8), (const, 0x0, 8) | inferred |
| 304 | 0x7f2aec | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000521, 8), (const, 0x0, 8) | inferred |
| 305 | 0x7f2aec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000611, 8), (const, 0x4, 8) | inferred |
| 306 | 0x7f2aec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000621, 8), (const, 0x8, 8) | inferred |
| 307 | 0x7f2af0 | (register, 0x5040, 4) = int2float((unique, 0x49a00, 4)) | (register, 0x5040, 4) | (unique, 0x49a00, 4) | inferred |
| 308 | 0x7f2af4 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 309 | 0x7f2af8 | (register, 0x50a0, 4) = int2float((unique, 0x49a00, 4)) | (register, 0x50a0, 4) | (unique, 0x49a00, 4) | inferred |
| 310 | 0x7f2afc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 311 | 0x7f2b00 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 312 | 0x7f2b04 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 313 | 0x7f2b08 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 314 | 0x7f2b0c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 315 | 0x7f2b0c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 316 | 0x7f2b10 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 317 | 0x7f2b10 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 318 | 0x7f2b14 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 319 | 0x7f2b20 | (unique, 0x2b00, 1) = float_less((const, 0x41000000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x41000000, 4), (register, 0x5020, 4) | inferred |
| 320 | 0x7f2b20 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f2bfc, 1) |  | (ram, 0x7f2bfc, 1), (unique, 0x2b00, 1) | inferred |
| 321 | 0x7f2b30 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb250, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb250, 4), (const, 0x40c00000, 4) | inferred |
| 322 | 0x7f2b30 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 323 | 0x7f2b34 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 324 | 0x7f2b34 | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x32b, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x32b, 4) | inferred |
| 325 | 0x7f2b34 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x32b, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x32b, 4) | inferred |
| 326 | 0x7f2b34 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x32b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x32b, 4) | inferred |
| 327 | 0x7f2b34 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x32b, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x32b, 4) | inferred |
| 328 | 0x7f2b34 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x32b, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x32b, 4) | inferred |
| 329 | 0x7f2b34 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x32b, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x32b, 4) | inferred |
| 330 | 0x7f2b34 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x32b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x32b, 4) | inferred |
| 331 | 0x7f2b34 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x32b, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x32b, 4) | inferred |
| 332 | 0x7f2b34 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x32b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x32b, 4) | inferred |
| 333 | 0x7f2b34 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x32b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x32b, 4) | inferred |
| 334 | 0x7f2b34 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x32b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x32b, 4) | inferred |
| 335 | 0x7f2b34 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x32b, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x32b, 4) | inferred |
| 336 | 0x7f2b34 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x32b, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x32b, 4) | inferred |
| 337 | 0x7f2b34 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x32b, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x32b, 4) | inferred |
| 338 | 0x7f2b34 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x32b, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x32b, 4) | inferred |
| 339 | 0x7f2b34 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x32b, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x32b, 4) | inferred |
| 340 | 0x7f2b34 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x32b, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x32b, 4) | inferred |
| 341 | 0x7f2b34 | (ram, 0xe21778, 4) = indirect((ram, 0xe21778, 4), (const, 0x32b, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (const, 0x32b, 4) | inferred |
| 342 | 0x7f2b3c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 343 | 0x7f2b4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 344 | 0x7f2b54 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 345 | 0x7f2b54 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0200000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0200000, 4) | inferred |
| 346 | 0x7f2b58 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 347 | 0x7f2b60 | (unique, 0x100002af, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002af, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 348 | 0x7f2b60 | (unique, 0x10000397, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 349 | 0x7f2b60 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000397, 8), (const, 0x8, 8) | inferred |
| 350 | 0x7f2b64 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 351 | 0x7f2b68 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7f2b6c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 353 | 0x7f2b70 | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 354 | 0x7f2b70 | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x36f, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x36f, 4) | inferred |
| 355 | 0x7f2b70 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x36f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x36f, 4) | inferred |
| 356 | 0x7f2b70 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x36f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x36f, 4) | inferred |
| 357 | 0x7f2b70 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x36f, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x36f, 4) | inferred |
| 358 | 0x7f2b70 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x36f, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x36f, 4) | inferred |
| 359 | 0x7f2b70 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x36f, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x36f, 4) | inferred |
| 360 | 0x7f2b70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x36f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x36f, 4) | inferred |
| 361 | 0x7f2b70 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x36f, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x36f, 4) | inferred |
| 362 | 0x7f2b70 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x36f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x36f, 4) | inferred |
| 363 | 0x7f2b70 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x36f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x36f, 4) | inferred |
| 364 | 0x7f2b70 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x36f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x36f, 4) | inferred |
| 365 | 0x7f2b70 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x36f, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x36f, 4) | inferred |
| 366 | 0x7f2b70 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x36f, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x36f, 4) | inferred |
| 367 | 0x7f2b70 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x36f, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x36f, 4) | inferred |
| 368 | 0x7f2b70 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x36f, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x36f, 4) | inferred |
| 369 | 0x7f2b70 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x36f, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x36f, 4) | inferred |
| 370 | 0x7f2b70 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x36f, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x36f, 4) | inferred |
| 371 | 0x7f2b70 | (ram, 0xe21778, 4) = indirect((ram, 0xe21778, 4), (const, 0x36f, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (const, 0x36f, 4) | inferred |
| 372 | 0x7f2b70 | (unique, 0x10000227, 8) = ptrsub((const, 0x0, 8), (const, 0x98f170, 8)) | (unique, 0x10000227, 8) | (const, 0x0, 8), (const, 0x98f170, 8) | inferred |
| 373 | 0x7f2b70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000227, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000227, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 374 | 0x7f2b74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 375 | 0x7f2b74 | (unique, 0x3b500, 8) = phi((unique, 0x10000709, 8), (unique, 0x10000711, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000709, 8), (unique, 0x10000711, 8) | inferred |
| 376 | 0x7f2b74 | (unique, 0x10000709, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000709, 8) | (unique, 0x23700, 8) | inferred |
| 377 | 0x7f2b74 | (unique, 0x10000711, 8) = copy((unique, 0x100007a9, 8)) | (unique, 0x10000711, 8) | (unique, 0x100007a9, 8) | inferred |
| 378 | 0x7f2b74 | (unique, 0x100007a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007a9, 8) | (unique, 0x23700, 8) | inferred |
| 379 | 0x7f2b78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x7f2b78 | (unique, 0x10000539, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 381 | 0x7f2b78 | (unique, 0x10000631, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 382 | 0x7f2b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000631, 8), (const, 0x4, 8) | inferred |
| 383 | 0x7f2b80 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb254, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb254, 4), (const, 0x40c00000, 4) | inferred |
| 384 | 0x7f2b80 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 385 | 0x7f2b84 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 386 | 0x7f2b84 | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x383, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x383, 4) | inferred |
| 387 | 0x7f2b84 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x383, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x383, 4) | inferred |
| 388 | 0x7f2b84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x383, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x383, 4) | inferred |
| 389 | 0x7f2b84 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x383, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x383, 4) | inferred |
| 390 | 0x7f2b84 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x383, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x383, 4) | inferred |
| 391 | 0x7f2b84 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x383, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x383, 4) | inferred |
| 392 | 0x7f2b84 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x383, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x383, 4) | inferred |
| 393 | 0x7f2b84 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x383, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x383, 4) | inferred |
| 394 | 0x7f2b84 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x383, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x383, 4) | inferred |
| 395 | 0x7f2b84 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x383, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x383, 4) | inferred |
| 396 | 0x7f2b84 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x383, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x383, 4) | inferred |
| 397 | 0x7f2b84 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x383, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x383, 4) | inferred |
| 398 | 0x7f2b84 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x383, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x383, 4) | inferred |
| 399 | 0x7f2b84 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x383, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x383, 4) | inferred |
| 400 | 0x7f2b84 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x383, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x383, 4) | inferred |
| 401 | 0x7f2b84 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x383, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x383, 4) | inferred |
| 402 | 0x7f2b84 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x383, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x383, 4) | inferred |
| 403 | 0x7f2b84 | (ram, 0xe21778, 4) = indirect((ram, 0xe21778, 4), (const, 0x383, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (const, 0x383, 4) | inferred |
| 404 | 0x7f2b88 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 405 | 0x7f2b90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 406 | 0x7f2b94 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 407 | 0x7f2b94 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0200000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0200000, 4) | inferred |
| 408 | 0x7f2b98 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 409 | 0x7f2b9c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 410 | 0x7f2ba0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 411 | 0x7f2ba4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 412 | 0x7f2ba8 | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 413 | 0x7f2ba8 | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x3af, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x3af, 4) | inferred |
| 414 | 0x7f2ba8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x3af, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x3af, 4) | inferred |
| 415 | 0x7f2ba8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3af, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3af, 4) | inferred |
| 416 | 0x7f2ba8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3af, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3af, 4) | inferred |
| 417 | 0x7f2ba8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3af, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3af, 4) | inferred |
| 418 | 0x7f2ba8 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x3af, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x3af, 4) | inferred |
| 419 | 0x7f2ba8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3af, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3af, 4) | inferred |
| 420 | 0x7f2ba8 | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x3af, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x3af, 4) | inferred |
| 421 | 0x7f2ba8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x3af, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x3af, 4) | inferred |
| 422 | 0x7f2ba8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3af, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3af, 4) | inferred |
| 423 | 0x7f2ba8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3af, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3af, 4) | inferred |
| 424 | 0x7f2ba8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x3af, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x3af, 4) | inferred |
| 425 | 0x7f2ba8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x3af, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x3af, 4) | inferred |
| 426 | 0x7f2ba8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x3af, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x3af, 4) | inferred |
| 427 | 0x7f2ba8 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x3af, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x3af, 4) | inferred |
| 428 | 0x7f2ba8 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x3af, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x3af, 4) | inferred |
| 429 | 0x7f2ba8 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x3af, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x3af, 4) | inferred |
| 430 | 0x7f2ba8 | (ram, 0xe21778, 4) = indirect((ram, 0xe21778, 4), (const, 0x3af, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (const, 0x3af, 4) | inferred |
| 431 | 0x7f2ba8 | (unique, 0x100001ff, 8) = ptrsub((const, 0x0, 8), (const, 0x98ef70, 8)) | (unique, 0x100001ff, 8) | (const, 0x0, 8), (const, 0x98ef70, 8) | inferred |
| 432 | 0x7f2ba8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ff, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ff, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 433 | 0x7f2bac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 434 | 0x7f2bac | (unique, 0x3b500, 8) = phi((unique, 0x100006f9, 8), (unique, 0x10000701, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006f9, 8), (unique, 0x10000701, 8) | inferred |
| 435 | 0x7f2bac | (unique, 0x100006f9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006f9, 8) | (unique, 0x23700, 8) | inferred |
| 436 | 0x7f2bac | (unique, 0x10000701, 8) = copy((unique, 0x100007b1, 8)) | (unique, 0x10000701, 8) | (unique, 0x100007b1, 8) | inferred |
| 437 | 0x7f2bac | (unique, 0x100007b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007b1, 8) | (unique, 0x23700, 8) | inferred |
| 438 | 0x7f2bb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 439 | 0x7f2bb0 | (unique, 0x10000549, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 440 | 0x7f2bb0 | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (unique, 0x10000549, 8), (const, 0x0, 8) | inferred |
| 441 | 0x7f2bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000641, 8), (const, 0x8, 8) | inferred |
| 442 | 0x7f2bb8 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb258, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb258, 4), (const, 0x40c00000, 4) | inferred |
| 443 | 0x7f2bb8 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 444 | 0x7f2bbc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 445 | 0x7f2bbc | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x3c3, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x3c3, 4) | inferred |
| 446 | 0x7f2bbc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x3c3, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x3c3, 4) | inferred |
| 447 | 0x7f2bbc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3c3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3c3, 4) | inferred |
| 448 | 0x7f2bbc | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3c3, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3c3, 4) | inferred |
| 449 | 0x7f2bbc | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3c3, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3c3, 4) | inferred |
| 450 | 0x7f2bbc | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x3c3, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x3c3, 4) | inferred |
| 451 | 0x7f2bbc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3c3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3c3, 4) | inferred |
| 452 | 0x7f2bbc | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x3c3, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x3c3, 4) | inferred |
| 453 | 0x7f2bbc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x3c3, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x3c3, 4) | inferred |
| 454 | 0x7f2bbc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3c3, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3c3, 4) | inferred |
| 455 | 0x7f2bbc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3c3, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3c3, 4) | inferred |
| 456 | 0x7f2bbc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x3c3, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x3c3, 4) | inferred |
| 457 | 0x7f2bbc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x3c3, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x3c3, 4) | inferred |
| 458 | 0x7f2bbc | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x3c3, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x3c3, 4) | inferred |
| 459 | 0x7f2bbc | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x3c3, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x3c3, 4) | inferred |
| 460 | 0x7f2bbc | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x3c3, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x3c3, 4) | inferred |
| 461 | 0x7f2bbc | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x3c3, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x3c3, 4) | inferred |
| 462 | 0x7f2bbc | (ram, 0xe21778, 4) = indirect((ram, 0xe21778, 4), (const, 0x3c3, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (const, 0x3c3, 4) | inferred |
| 463 | 0x7f2bc8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 464 | 0x7f2bcc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 465 | 0x7f2bd0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 466 | 0x7f2bd0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0200000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0200000, 4) | inferred |
| 467 | 0x7f2bd8 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 468 | 0x7f2bdc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 469 | 0x7f2be0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 470 | 0x7f2be0 | (unique, 0x1000022f, 8) = ptrsub((const, 0x0, 8), (const, 0x98f170, 8)) | (unique, 0x1000022f, 8) | (const, 0x0, 8), (const, 0x98f170, 8) | inferred |
| 471 | 0x7f2be0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000022f, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022f, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 472 | 0x7f2be4 | (register, 0x5000, 4) = int2float((ram, 0xe21778, 4)) | (register, 0x5000, 4) | (ram, 0xe21778, 4) | inferred |
| 473 | 0x7f2bec | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 474 | 0x7f2bec | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x3f6, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x3f6, 4) | inferred |
| 475 | 0x7f2bec | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x3f6, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x3f6, 4) | inferred |
| 476 | 0x7f2bec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3f6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3f6, 4) | inferred |
| 477 | 0x7f2bec | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3f6, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3f6, 4) | inferred |
| 478 | 0x7f2bec | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3f6, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3f6, 4) | inferred |
| 479 | 0x7f2bec | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x3f6, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x3f6, 4) | inferred |
| 480 | 0x7f2bec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3f6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3f6, 4) | inferred |
| 481 | 0x7f2bec | (ram, 0xcdc514, 4) = indirect((ram, 0xcdc514, 4), (const, 0x3f6, 4)) | (ram, 0xcdc514, 4) | (ram, 0xcdc514, 4), (const, 0x3f6, 4) | inferred |
| 482 | 0x7f2bec | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x3f6, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x3f6, 4) | inferred |
| 483 | 0x7f2bec | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3f6, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3f6, 4) | inferred |
| 484 | 0x7f2bec | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3f6, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3f6, 4) | inferred |
| 485 | 0x7f2bec | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x3f6, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x3f6, 4) | inferred |
| 486 | 0x7f2bec | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x3f6, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x3f6, 4) | inferred |
| 487 | 0x7f2bec | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x3f6, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x3f6, 4) | inferred |
| 488 | 0x7f2bec | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x3f6, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x3f6, 4) | inferred |
| 489 | 0x7f2bec | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x3f6, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x3f6, 4) | inferred |
| 490 | 0x7f2bec | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x3f6, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x3f6, 4) | inferred |
| 491 | 0x7f2bec | (ram, 0xe21778, 4) = indirect((ram, 0xe21778, 4), (const, 0x3f6, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4), (const, 0x3f6, 4) | inferred |
| 492 | 0x7f2bec | (unique, 0x1000024f, 8) = ptrsub((const, 0x0, 8), (const, 0x98f370, 8)) | (unique, 0x1000024f, 8) | (const, 0x0, 8), (const, 0x98f370, 8) | inferred |
| 493 | 0x7f2bec | (unique, 0xe300, 8) = ptradd((unique, 0x1000024f, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000024f, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 494 | 0x7f2bf0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 495 | 0x7f2bf4 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 496 | 0x7f2bf8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000027f, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027f, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 497 | 0x7f2bf8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 498 | 0x7f2bf8 | (unique, 0x74900, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 499 | 0x7f2bf8 | (ram, 0xe217c4, 1) = indirect((ram, 0xe217c4, 1), (const, 0x403, 4)) | (ram, 0xe217c4, 1) | (ram, 0xe217c4, 1), (const, 0x403, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2808\n0x7f2844"]
    BB1["Block 1\n0x7f2878\n0x7f28d8"]
    BB2["Block 2\n0x7f28dc\n0x7f28e0"]
    BB3["Block 3\n0x7f28e4\n0x7f28e8"]
    BB4["Block 4\n0x7f28ec\n0x7f28f0"]
    BB5["Block 5\n0x7f28f4\n0x7f2900"]
    BB6["Block 6\n0x7f2904\n0x7f2908"]
    BB7["Block 7\n0x7f290c\n0x7f2910"]
    BB8["Block 8\n0x7f2914\n0x7f2924"]
    BB9["Block 9\n0x7f2928\n0x7f2934"]
    BB10["Block 10\n0x7f2938\n0x7f2958"]
    BB11["Block 11\n0x7f2958\n0x7f2958"]
    BB12["Block 12\n0x7f2958\n0x7f2964"]
    BB13["Block 13\n0x7f2968\n0x7f2988"]
    BB14["Block 14\n0x7f298c\n0x7f29f8"]
    BB15["Block 15\n0x7f29fc\n0x7f2aa8"]
    BB16["Block 16\n0x7f2ab4\n0x7f2ac8"]
    BB17["Block 17\n0x7f2ac8\n0x7f2ac8"]
    BB18["Block 18\n0x7f2ac8\n0x7f2ad8"]
    BB19["Block 19\n0x7f2adc\n0x7f2ae0"]
    BB20["Block 20\n0x7f2ae4\n0x7f2b20"]
    BB21["Block 21\n0x7f2b24\n0x7f2b74"]
    BB22["Block 22\n0x7f2b74\n0x7f2b74"]
    BB23["Block 23\n0x7f2b74\n0x7f2bac"]
    BB24["Block 24\n0x7f2bac\n0x7f2bac"]
    BB25["Block 25\n0x7f2bac\n0x7f2bf8"]
    BB26["Block 26\n0x7f2bfc\n0x7f2c00"]
    BB27["Block 27\n0x7f2c04\n0x7f2c20"]
    BB28["Block 28\n0x7f2c34\n0x7f2de0"]
    BB29["Block 29\n0x7f2de0\n0x7f2de0"]
    BB30["Block 30\n0x7f2de0\n0x7f2de8"]
    BB31["Block 31\n0x7f2de8\n0x7f2de8"]
    BB32["Block 32\n0x7f2de8\n0x7f2df8"]
    BB33["Block 33\n0x7f2dfc\n0x7f2e08"]
    BB34["Block 34\n0x7f2e0c\n0x7f2e8c"]
    BB35["Block 35\n0x7f2e90\n0x7f2eac"]
    BB36["Block 36\n0x7f2eb0\n0x7f2ef4"]
    BB37["Block 37\n0x7f2ef8\n0x7f2f10"]
    BB38["Block 38\n0x7f2848\n0x7f2874"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB38
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB38
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB38
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB38
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB38
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB38
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB16
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2808 | 0x7f2844 | 0 | 2 |
| 1 | 0x7f2878 | 0x7f28d8 | 1 | 2 |
| 2 | 0x7f28dc | 0x7f28e0 | 1 | 1 |
| 3 | 0x7f28e4 | 0x7f28e8 | 2 | 2 |
| 4 | 0x7f28ec | 0x7f28f0 | 1 | 1 |
| 5 | 0x7f28f4 | 0x7f2900 | 2 | 2 |
| 6 | 0x7f2904 | 0x7f2908 | 1 | 2 |
| 7 | 0x7f290c | 0x7f2910 | 1 | 2 |
| 8 | 0x7f2914 | 0x7f2924 | 1 | 2 |
| 9 | 0x7f2928 | 0x7f2934 | 1 | 2 |
| 10 | 0x7f2938 | 0x7f2958 | 1 | 2 |
| 11 | 0x7f2958 | 0x7f2958 | 1 | 1 |
| 12 | 0x7f2958 | 0x7f2964 | 2 | 2 |
| 13 | 0x7f2968 | 0x7f2988 | 1 | 2 |
| 14 | 0x7f298c | 0x7f29f8 | 1 | 1 |
| 15 | 0x7f29fc | 0x7f2aa8 | 2 | 1 |
| 16 | 0x7f2ab4 | 0x7f2ac8 | 2 | 2 |
| 17 | 0x7f2ac8 | 0x7f2ac8 | 1 | 1 |
| 18 | 0x7f2ac8 | 0x7f2ad8 | 2 | 2 |
| 19 | 0x7f2adc | 0x7f2ae0 | 1 | 2 |
| 20 | 0x7f2ae4 | 0x7f2b20 | 1 | 2 |
| 21 | 0x7f2b24 | 0x7f2b74 | 3 | 2 |
| 22 | 0x7f2b74 | 0x7f2b74 | 1 | 1 |
| 23 | 0x7f2b74 | 0x7f2bac | 2 | 2 |
| 24 | 0x7f2bac | 0x7f2bac | 1 | 1 |
| 25 | 0x7f2bac | 0x7f2bf8 | 2 | 1 |
| 26 | 0x7f2bfc | 0x7f2c00 | 2 | 2 |
| 27 | 0x7f2c04 | 0x7f2c20 | 1 | 1 |
| 28 | 0x7f2c34 | 0x7f2de0 | 2 | 2 |
| 29 | 0x7f2de0 | 0x7f2de0 | 1 | 1 |
| 30 | 0x7f2de0 | 0x7f2de8 | 2 | 2 |
| 31 | 0x7f2de8 | 0x7f2de8 | 1 | 1 |
| 32 | 0x7f2de8 | 0x7f2df8 | 2 | 2 |
| 33 | 0x7f2dfc | 0x7f2e08 | 1 | 2 |
| 34 | 0x7f2e0c | 0x7f2e8c | 1 | 2 |
| 35 | 0x7f2e90 | 0x7f2eac | 1 | 1 |
| 36 | 0x7f2eb0 | 0x7f2ef4 | 2 | 1 |
| 37 | 0x7f2ef8 | 0x7f2f10 | 2 | 1 |
| 38 | 0x7f2848 | 0x7f2874 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2808\n0x7f2847"]
    BB1["Block 1\n0x7f2848\n0x7f2877"]
    BB2["Block 2\n0x7f2878\n0x7f28db"]
    BB3["Block 3\n0x7f28dc\n0x7f28e3"]
    BB4["Block 4\n0x7f28e4\n0x7f28eb"]
    BB5["Block 5\n0x7f28ec\n0x7f28f3"]
    BB6["Block 6\n0x7f28f4\n0x7f2903"]
    BB7["Block 7\n0x7f2904\n0x7f290b"]
    BB8["Block 8\n0x7f290c\n0x7f2913"]
    BB9["Block 9\n0x7f2914\n0x7f2927"]
    BB10["Block 10\n0x7f2928\n0x7f2937"]
    BB11["Block 11\n0x7f2938\n0x7f2967"]
    BB12["Block 12\n0x7f2968\n0x7f298b"]
    BB13["Block 13\n0x7f298c\n0x7f29fb"]
    BB14["Block 14\n0x7f29fc\n0x7f2aab"]
    BB15["Block 15\n0x7f2aac\n0x7f2ab3"]
    BB16["Block 16\n0x7f2ab4\n0x7f2adb"]
    BB17["Block 17\n0x7f2adc\n0x7f2ae3"]
    BB18["Block 18\n0x7f2ae4\n0x7f2b23"]
    BB19["Block 19\n0x7f2b24\n0x7f2bfb"]
    BB20["Block 20\n0x7f2bfc\n0x7f2c03"]
    BB21["Block 21\n0x7f2c04\n0x7f2c23"]
    BB22["Block 22\n0x7f2c24\n0x7f2c33"]
    BB23["Block 23\n0x7f2c34\n0x7f2dfb"]
    BB24["Block 24\n0x7f2dfc\n0x7f2e0b"]
    BB25["Block 25\n0x7f2e0c\n0x7f2e8f"]
    BB26["Block 26\n0x7f2e90\n0x7f2eaf"]
    BB27["Block 27\n0x7f2eb0\n0x7f2ef7"]
    BB28["Block 28\n0x7f2ef8\n0x7f2f13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB15
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f2808 | 0x7f2847 | 16 |
| 1 | 0x7f2848 | 0x7f2877 | 12 |
| 2 | 0x7f2878 | 0x7f28db | 25 |
| 3 | 0x7f28dc | 0x7f28e3 | 2 |
| 4 | 0x7f28e4 | 0x7f28eb | 2 |
| 5 | 0x7f28ec | 0x7f28f3 | 2 |
| 6 | 0x7f28f4 | 0x7f2903 | 4 |
| 7 | 0x7f2904 | 0x7f290b | 2 |
| 8 | 0x7f290c | 0x7f2913 | 2 |
| 9 | 0x7f2914 | 0x7f2927 | 5 |
| 10 | 0x7f2928 | 0x7f2937 | 4 |
| 11 | 0x7f2938 | 0x7f2967 | 12 |
| 12 | 0x7f2968 | 0x7f298b | 9 |
| 13 | 0x7f298c | 0x7f29fb | 28 |
| 14 | 0x7f29fc | 0x7f2aab | 44 |
| 15 | 0x7f2aac | 0x7f2ab3 | 2 |
| 16 | 0x7f2ab4 | 0x7f2adb | 10 |
| 17 | 0x7f2adc | 0x7f2ae3 | 2 |
| 18 | 0x7f2ae4 | 0x7f2b23 | 16 |
| 19 | 0x7f2b24 | 0x7f2bfb | 54 |
| 20 | 0x7f2bfc | 0x7f2c03 | 2 |
| 21 | 0x7f2c04 | 0x7f2c23 | 8 |
| 22 | 0x7f2c24 | 0x7f2c33 | 4 |
| 23 | 0x7f2c34 | 0x7f2dfb | 114 |
| 24 | 0x7f2dfc | 0x7f2e0b | 4 |
| 25 | 0x7f2e0c | 0x7f2e8f | 33 |
| 26 | 0x7f2e90 | 0x7f2eaf | 8 |
| 27 | 0x7f2eb0 | 0x7f2ef7 | 18 |
| 28 | 0x7f2ef8 | 0x7f2f13 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 26 | 27 |
| 26 | 28 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 33 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeather * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32d800, 8) |
| call_arg | callee: (ram, 0x31dce0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100006c1, 8) |
| global_write | addr: (unique, 0x10000659, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000671, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006c9, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderRainStreaks["RenderRainStreaks"]
    RenderRainStreaks_caller["RenderRainStreaks"]
    RenderRainStreaks_caller --> RenderRainStreaks
    CamNoRain_callee["CamNoRain"]
    RenderRainStreaks -->|"call"| CamNoRain_callee
    PlayerNoRain_callee["PlayerNoRain"]
    RenderRainStreaks -->|"call"| PlayerNoRain_callee
    memset_callee["memset"]
    RenderRainStreaks -->|"call"| memset_callee
    memset_callee["memset"]
    RenderRainStreaks -->|"call"| memset_callee
    memset_callee["memset"]
    RenderRainStreaks -->|"call"| memset_callee
    memset_callee["memset"]
    RenderRainStreaks -->|"call"| memset_callee
    rand_callee["rand"]
    RenderRainStreaks -->|"call"| rand_callee
    rand_callee["rand"]
    RenderRainStreaks -->|"call"| rand_callee
    rand_callee["rand"]
    RenderRainStreaks -->|"call"| rand_callee
    rand_callee["rand"]
    RenderRainStreaks -->|"call"| rand_callee
    rand_callee["rand"]
    RenderRainStreaks -->|"call"| rand_callee
    rand_callee["rand"]
    RenderRainStreaks -->|"call"| rand_callee
    rand_callee["rand"]
    RenderRainStreaks -->|"call"| rand_callee
    rand_callee["rand"]
    RenderRainStreaks -->|"call"| rand_callee
    rand_callee["rand"]
    RenderRainStreaks -->|"call"| rand_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderRainStreaks -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderRainStreaks -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderRainStreaks -->|"call"| RwIm3DEnd_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRainStreaks -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderRainStreaks` | `CWeather` | `0x32a920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x7f2904` | No | Yes | CamNoRain |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x7f290c` | No | Yes | PlayerNoRain |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7f29bc` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7f29d0` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7f29e4` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7f29f8` | No | Yes | memset |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2b34` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2b84` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2bbc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2c60` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2ca4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2cb8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2cc8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2d7c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2da4` | No | Yes | rand |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2e14` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2e20` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2e2c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2e38` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2e44` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2e50` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2e5c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2e68` | No | Yes | RwRenderStateSet |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7f2e88` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7f2ea8` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7f2eac` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2eb8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2ec4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2ed0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2edc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2ee8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7f2ef4` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946540` | — | — | DATA | No | Yes |
| `0x32a92c` | CWeather::RenderRainStreaks | CWeather | COMPUTED_CALL | Yes | Yes |
| `0x887018` | — | — | INDIRECTION | No | Yes |
| `0x90d710` | — | — | DATA | No | Yes |

## Class Context: `CWeather`

```mermaid
classDiagram
    class CWeather {
        undefined ?
        ForecastWeather()
        ForceWeather()
        Update()
        SetWeatherToAppropriateTypeNow()
        ForceWeatherNow()
    }
    note "No inheritance relations found"
```

