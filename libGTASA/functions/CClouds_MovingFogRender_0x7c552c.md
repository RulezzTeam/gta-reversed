# Function: `MovingFogRender`

> **Qualified Name:** `CClouds::MovingFogRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c552c` |
| **Signature** | `void MovingFogRender(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 283 |
| **Body Range** | `0x7c552c` .. `0x7c5997` |

## Function Metadata

**Comment:**

clouds.cpp:2608
DWARF DIE: 12064af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c552c
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void MovingFogRender(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: ImmediateModeRenderStatesStore @ 0x324420 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesSet @ 0x31b7c0 | CPostEffects
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderPrimitive @ 0x32f760 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x328940 | CPostEffects
 * CALLEE: MovingFog_Update @ 0x7c5384 | CClouds
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clouds.cpp:2608
   DWARF DIE: 12064af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClouds::MovingFogRender(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  CPlayerPed *pCVar5;
  void *pvVar6;
  RwUInt32 numVerts;
  RwUInt32 RVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  RwReal RVar20;
  RwReal unaff_s10;
  RwReal unaff_s11;
  RwReal RVar21;
  RwReal unaff_s14;
  RwReal unaff_s15;
  float fVar22;
  float fVar23;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  
                    /* Unresolved local var: float fadeSpeedFactor@[???]
                       Unresolved local var: float fadeValue@[???]
                       Unresolved local var: CVector camUp@[???]
                       Unresolved local var: Int32 intensity@[???]
                       Unresolved local var: Int32 maxImmediateModeVerticesAvailable@[???]
                       Unresolved local var: Int32 n@[???]
                       Unresolved local var: RwUInt32 transformFlags@[???]
                       Unresolved local var: Int32 r@[???]
                       Unresolved local var: Int32 g@[???]
                       Unresolved local var: Int32 b@[???]
                       Unresolved local var: RwReal s@[???]
                       Unresolved local var: RwReal x@[???]
                       Unresolved local var: RwReal y@[???]
                       Unresolved local var: RwReal z@[???]
                       Unresolved local var: CVector camRight@[???]
                       Unresolved local var: RwReal v@[???]
                       Unresolved local var: RwReal u@[???]
                       Unresolved local var: CVector posCamera@[???]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: RwRaster * pRaster@[???] */
                    /* Begin: inline float MovingFog_GetFXIntensity(void) */
  if (((CWeather::Foggyness_SF != 0.0) && (CGame::currArea == AREA_MAIN_MAP)) &&
     (pCVar5 = FindPlayerPed(-1),
     (pCVar5->super_CPed).super_CPhysical.super_CEntity.m_areaCode == '\0')) {
                    /* Begin: inline float GetTimeStep(void) */
    RVar20 = CTimer::ms_fTimeStep * 0.0033333334;
    bVar4 = CCullZones::CamNoRain();
    if ((bVar4) && (bVar4 = CCullZones::PlayerNoRain(), bVar4)) {
      fgMovingFogAlphaFader = fgMovingFogAlphaFader - RVar20;
      if (fgMovingFogAlphaFader < 0.0) {
        fgMovingFogAlphaFader = 0.0;
      }
    }
    else {
      fgMovingFogAlphaFader = RVar20 + fgMovingFogAlphaFader;
      if (1.0 < fgMovingFogAlphaFader) {
        fgMovingFogAlphaFader = 1.0;
      }
    }
    fVar10 = TheCamera.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float GetWaterFXStartUnderWaterness(void) */
    if (CPostEffects::m_fWaterFXStartUnderWaterness <= CWeather::UnderWaterness) {
      fgMovingFogAlphaFader = 0.0;
    }
    else if (fgMovingFogAlphaFader != 0.0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector GetUp(CPlaceable * this) */
      if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetRight(CSimpleTransform * this) */
                    /* Begin: inline float Cos(float f) */
        local_cc = cosf(TheCamera.super_CPlaceable.m_transform.m_heading);
                    /* Begin: inline float Sin(float f) */
        local_d8 = sinf(fVar10);
        local_d0 = 0.0;
        local_d4 = 1.0;
        local_dc = 0.0;
        fVar10 = 0.0;
      }
      else {
        local_d0 = (TheCamera.super_CPlaceable.m_pMat)->xz;
        local_dc = (TheCamera.super_CPlaceable.m_pMat)->yz;
        local_d4 = (TheCamera.super_CPlaceable.m_pMat)->zz;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
        local_cc = (TheCamera.super_CPlaceable.m_pMat)->xx;
        local_d8 = (TheCamera.super_CPlaceable.m_pMat)->yx;
        fVar10 = (TheCamera.super_CPlaceable.m_pMat)->zx;
      }
      CPostEffects::ImmediateModeRenderStatesStore();
      CPostEffects::ImmediateModeRenderStatesSet();
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCloudTex[1]->raster);
      RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
                    /* Begin: inline uint16 GetFogRed(void) */
      uVar1 = CTimeCycle::m_CurrentColours.m_nSkyBottomRed + 0x84;
      uVar2 = CTimeCycle::m_CurrentColours.m_nSkyBottomGreen + 0x84;
      uVar3 = CTimeCycle::m_CurrentColours.m_nSkyBottomBlue + 0x84;
      if (0xfe < uVar1) {
        uVar1 = 0xff;
      }
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      if (0xfe < uVar3) {
        uVar3 = 0xff;
      }
      lVar8 = 0;
      numVerts = 0;
      RVar21 = 1.0;
      do {
                    /* Begin: lexical_block_8
                       Unresolved local var: Int32 c@[???] */
        if (ms_mf.bUsed[lVar8] != false) {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: float width@[???]
                       Unresolved local var: float height@[???]
                       Unresolved local var: Int32 a@[???]
                       Unresolved local var: CVector up@[???]
                       Unresolved local var: CVector right@[???] */
          fVar16 = ms_mf.pos[lVar8].super_RwV3d.x;
          fVar17 = ms_mf.pos[lVar8].super_RwV3d.y;
          fVar11 = ms_mf.fSize[lVar8] * 0.5;
          fVar18 = ms_mf.pos[lVar8].super_RwV3d.z;
          fVar12 = ms_mf.fAlpha[lVar8] * CWeather::Foggyness_SF * fgMovingFogAlphaFader;
          fVar14 = local_d0 * fVar11;
          fVar19 = local_dc * fVar11;
          fVar22 = local_d4 * fVar11;
          fVar13 = fVar16 + local_cc * fVar11;
          fVar15 = fVar17 + local_d8 * fVar11;
          fVar23 = fVar10 * fVar11 + fVar18;
          fVar18 = fVar18 - fVar10 * fVar11;
          fVar16 = fVar16 - local_cc * fVar11;
          fVar17 = fVar17 - local_d8 * fVar11;
          lVar9 = 0;
          RVar7 = numVerts;
          do {
                    /* Begin: lexical_block_8_0_1
                       Unresolved local var: Int32 i@[???]
                       Begin: lexical_block_8_0_1_0
                       Unresolved local var: RwReal vx@[???]
                       Unresolved local var: RwReal vy@[???]
                       Unresolved local var: RwReal vz@[???] */
            switch(*(undefined4 *)((long)ms_mf.quadVT + lVar9)) {
            case 0:
              unaff_s15 = 0.0;
              RVar20 = 0.0;
              unaff_s10 = fVar19 + fVar15;
              unaff_s11 = fVar22 + fVar23;
              unaff_s14 = fVar14 + fVar13;
              break;
            case 1:
              unaff_s15 = 0.0;
              RVar20 = RVar21;
              unaff_s10 = fVar15 - fVar19;
              unaff_s11 = fVar23 - fVar22;
              unaff_s14 = fVar13 - fVar14;
              break;
            case 2:
              RVar20 = RVar21;
              unaff_s15 = RVar21;
              unaff_s10 = fVar17 - fVar19;
              unaff_s11 = fVar18 - fVar22;
              unaff_s14 = fVar16 - fVar14;
              break;
            case 3:
              RVar20 = 0.0;
              unaff_s15 = RVar21;
              unaff_s10 = fVar19 + fVar17;
              unaff_s11 = fVar22 + fVar18;
              unaff_s14 = fVar14 + fVar16;
            }
                    /* Begin: lexical_block_8_0_1_0_0 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
            numVerts = RVar7 + 1;
            TempVertexBuffer.m_3d[(int)RVar7].position.x = unaff_s14;
            TempVertexBuffer.m_3d[(int)RVar7].position.y = unaff_s10;
            TempVertexBuffer.m_3d[(int)RVar7].position.z = unaff_s11;
                    /* Begin: lexical_block_8_0_1_0_1
                       Unresolved local var: RwRGBA tempRGBA@[???] */
            TempVertexBuffer.m_3d[(int)RVar7].color.super_RwRGBA_Base.field_0 =
                 (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                 (uVar1 | uVar2 << 8 | uVar3 << 0x10 | (int)fVar12 << 0x18);
            TempVertexBuffer.m_3d[(int)RVar7].texCoords.u = RVar20;
            TempVertexBuffer.m_3d[(int)RVar7].texCoords.v = unaff_s15;
            if ((-1 < (int)RVar7) && (numVerts == 0x7fe)) {
              pvVar6 = RwIm3DTransform(TempVertexBuffer.m_3d,0x7fe,(RwMatrix *)0x0,9);
              if (pvVar6 != (void *)0x0) {
                RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
                RwIm3DEnd();
              }
              numVerts = 0;
            }
            lVar9 = lVar9 + 4;
            RVar7 = numVerts;
          } while (lVar9 != 0x18);
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x32);
      if ((0 < (int)numVerts) &&
         (pvVar6 = RwIm3DTransform(TempVertexBuffer.m_3d,numVerts,(RwMatrix *)0x0,9),
         pvVar6 != (void *)0x0)) {
        RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
        RwIm3DEnd();
      }
      CPostEffects::ImmediateModeRenderStatesReStore();
      MovingFog_Update();
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c5568` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xe2170c, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1 | `0x7c556c` | **CBRANCH** | `` | `(ram, 0x7c5674, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c557c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x7c557c` | **CBRANCH** | `` | `(ram, 0x7c5674, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7c5584` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x7c5584` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c5584` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c5584` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c5584` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c5584` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c5584` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c5584` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c5584` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c5584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c5584` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c5584` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c5584` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c5588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7c5588` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7c5588` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7c5588` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7c5588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c0, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c558c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x7c558c` | **CBRANCH** | `` | `(ram, 0x7c5674, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7c55a4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b5a740e, 4)` | Floating-point multiplication |
| 25 | `0x7c55a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 26 | `0x7c55a8` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c55a8` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7c55a8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c55a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c55a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c55a8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c55a8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7c55a8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c55a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c55a8` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c55a8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c55a8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c55ac` | **CBRANCH** | `` | `(ram, 0x7c55dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7c55b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 40 | `0x7c55b0` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c55b0` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c55b0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7c55b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c55b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c55b0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c55b0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c55b0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7c55b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7c55b0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7c55b0` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7c55b0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7c55b4` | **CBRANCH** | `` | `(ram, 0x7c55dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7c55c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x98dfec, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 54 | `0x7c55c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 55 | `0x7c55cc` | **CBRANCH** | `` | `(ram, 0x7c5604, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7c55d4` | **COPY** | `(ram, 0x98dfec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x7c55d8` | **BRANCH** | `` | `(ram, 0x7c5604, 1)` | Unconditional jump to target address |
| 58 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (ram, 0x98dfec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7c55dc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7c55e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (ram, 0x98dfec, 4)` | Floating-point addition |
| 71 | `0x7c55f4` | **CBRANCH** | `` | `(ram, 0x7c5604, 1), (unique, 0x10000148, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7c55f4` | **FLOAT_LESS** | `(unique, 0x10000148, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 73 | `0x7c55fc` | **COPY** | `(ram, 0x98dfec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 74 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0x98dfec, 4)` | `(register, 0x5000, 4), (ram, 0x98dfec, 4), (register, 0x5000, 4), (ra...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7c5604` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7c5604` | **COPY** | `(unique, 0x10000560, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 87 | `0x7c561c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x98ec24, 4), (ram, 0xe21714, 4)` | Floating-point less-than-or-equal |
| 88 | `0x7c5620` | **CBRANCH** | `` | `(ram, 0x7c566c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7c5624` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x98dfec, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 90 | `0x7c5628` | **CBRANCH** | `` | `(ram, 0x7c5674, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7c5638` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x7c5638` | **CBRANCH** | `` | `(ram, 0x7c56a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7c563c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x7c563c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7c5644` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x7c5644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7c564c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x7c564c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7c5654` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 100 | `0x7c5654` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7c565c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x7c565c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7c5664` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x7c5664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7c5668` | **BRANCH** | `` | `(ram, 0x7c56dc, 1)` | Unconditional jump to target address |
| 106 | `0x7c5670` | **COPY** | `(ram, 0x98dfec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (ram, 0x98dfec, 4), (ram, 0x98dfec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7c5674` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7c56a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x7c56a0` | **COPY** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4)` | Direct copy/assignment of a value |
| 121 | `0x7c56a0` | **COPY** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4)` | Direct copy/assignment of a value |
| 122 | `0x7c56a0` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 123 | `0x7c56a0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 124 | `0x7c56a0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 125 | `0x7c56a0` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 126 | `0x7c56a0` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 127 | `0x7c56a0` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 128 | `0x7c56a0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 129 | `0x7c56a0` | **COPY** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8)` | Direct copy/assignment of a value |
| 130 | `0x7c56a0` | **COPY** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4)` | Direct copy/assignment of a value |
| 131 | `0x7c56a0` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 132 | `0x7c56ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (ram, 0xcba8e4, 4)` | Direct function call |
| 133 | `0x7c56ac` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c56ac` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c56ac` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c56ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7c56ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c56ac` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c56ac` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7c56ac` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7c56ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c56ac` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7c56ac` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c56ac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c56b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (unique, 0x10000560, 4)` | Direct function call |
| 146 | `0x7c56b8` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7c56b8` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7c56b8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c56b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c56b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c56b8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c56b8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c56b8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c56b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c56b8` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c56b8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c56b8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c56c4` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x7c56cc` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 160 | `0x7c56d4` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x7c56d8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x7c56dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (ram, 0x98dfec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7c56dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7c56dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7c56dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7c56dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7c56dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7c56dc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7c56e0` | **CALL** | `` | `(ram, 0x324420, 8)` | Direct function call |
| 181 | `0x7c56e0` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7c56e0` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c56e0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7c56e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c56e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7c56e0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c56e0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7c56e0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7c56e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7c56e0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c56e0` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c56e0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c56e4` | **CALL** | `` | `(ram, 0x31b7c0, 8)` | Direct function call |
| 194 | `0x7c56e4` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c56e4` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c56e4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c56e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c56e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c56e4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c56e4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7c56e4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7c56e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7c56e4` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c56e4` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c56e4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c56f0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 207 | `0x7c56f0` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c56f0` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c56f0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c56f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c56f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c56f0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c56f0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c56f0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c56f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c56f0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c56f0` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c56f0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c5704` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 220 | `0x7c5704` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7c5708` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 222 | `0x7c5708` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c5708` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c5708` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c5708` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7c5708` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c5708` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c5708` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c5708` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7c5708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7c5708` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7c5708` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7c5708` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7c5714` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 235 | `0x7c5714` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7c5714` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7c5714` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7c5714` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7c5714` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c5714` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c5714` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7c5714` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7c5714` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7c5714` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7c5714` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7c5714` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7c573c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x84, 4)` | Integer addition |
| 248 | `0x7c573c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcd75f2, 2)` | Zero-extend integer to a larger bit-width |
| 249 | `0x7c5740` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x84, 4)` | Integer addition |
| 250 | `0x7c5740` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xcd75f4, 2)` | Zero-extend integer to a larger bit-width |
| 251 | `0x7c5744` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 252 | `0x7c5748` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x84, 4)` | Integer addition |
| 253 | `0x7c5748` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcd75f6, 2)` | Zero-extend integer to a larger bit-width |
| 254 | `0x7c574c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 255 | `0x7c574c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 256 | `0x7c574c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7c5750` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 258 | `0x7c5758` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7c5758` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 260 | `0x7c5758` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7c575c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 262 | `0x7c5760` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 263 | `0x7c5760` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 264 | `0x7c5760` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7c5764` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Left bit shift |
| 266 | `0x7c5764` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 267 | `0x7c576c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 268 | `0x7c5770` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x7c577c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10, 4)` | Left bit shift |
| 270 | `0x7c577c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 271 | `0x7c5784` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 272 | `0x7c5788` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 273 | `0x7c5788` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7c5788` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (ram, 0x98dfec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7c5788` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7c5788` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7c5788` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7c5788` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7c5788` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7c5788` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7c5788` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7c5788` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7c5788` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000298, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x7c578c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 296 | `0x7c578c` | **CBRANCH** | `` | `(ram, 0x7c592c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 297 | `0x7c5794` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x7c5794` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7c5794` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x100001b8, 8), (const, 0x28c, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7c5794` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000318, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x7c5798` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x7c5798` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7c5798` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x100001c8, 8), (const, 0x354, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7c5798` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000330, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x7c57b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000520, 8)` | Load value from memory address |
| 306 | `0x7c57b4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 307 | `0x7c57b4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7c57b4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7c57b4` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000188, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7c57b4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000198, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7c57b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000348, 8), (register, 0x40a8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x7c57b4` | **PTRADD** | `(unique, 0x10000418, 8)` | `(unique, 0x10000360, 8), (register, 0x40a8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x7c57b4` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7c57b4` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7c57b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000420, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7c57b4` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7c57b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 318 | `0x7c57bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xe2170c, 4)` | Floating-point multiplication |
| 319 | `0x7c57cc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x7c57cc` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7c57cc` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x100001a8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7c57cc` | **PTRADD** | `(unique, 0x10000430, 8)` | `(unique, 0x10000378, 8), (register, 0x40a8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x7c57cc` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7c57cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000438, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7c57d0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 326 | `0x7c57d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x98dfec, 4)` | Floating-point multiplication |
| 327 | `0x7c57d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 328 | `0x7c57dc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 329 | `0x7c57e0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 330 | `0x7c57e4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 331 | `0x7c57e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 332 | `0x7c57ec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 333 | `0x7c57f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point addition |
| 334 | `0x7c57f4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point addition |
| 335 | `0x7c57f8` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 336 | `0x7c57fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 337 | `0x7c5800` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 338 | `0x7c5808` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 339 | `0x7c5810` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point addition |
| 340 | `0x7c5814` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 341 | `0x7c581c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 342 | `0x7c5820` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 343 | `0x7c5828` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 344 | `0x7c582c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 345 | `0x7c5834` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 346 | `0x7c583c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 347 | `0x7c5844` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 348 | `0x7c5848` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 349 | `0x7c584c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 350 | `0x7c584c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 351 | `0x7c5854` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 352 | `0x7c5858` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 353 | `0x7c585c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point addition |
| 354 | `0x7c5864` | **COPY** | `(unique, 0x10000564, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 355 | `0x7c5868` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7c5868` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000564, 4), (unique, 0x10000568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (ram, 0x98dfec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7c5868` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7c5868` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7c5868` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7c5868` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7c5868` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7c5868` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7c586c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x7c586c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xdc63d8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7c586c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100001d8, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7c586c` | **INT_ADD** | `(unique, 0x100005d4, 8)` | `(unique, 0x100005cc, 8), (register, 0x40e0, 8)` | Integer addition |
| 378 | `0x7c586c` | **CAST** | `(unique, 0x100005cc, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 379 | `0x7c586c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005d4, 8)` | Type cast without changing bit representation |
| 380 | `0x7c5880` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 381 | `0x7c5880` | **COPY** | `(unique, 0x1000056c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 382 | `0x7c5880` | **COPY** | `(unique, 0x1000057c, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 383 | `0x7c5880` | **COPY** | `(unique, 0x10000588, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 384 | `0x7c5880` | **COPY** | `(unique, 0x1000059c, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 385 | `0x7c5880` | **COPY** | `(unique, 0x100005b0, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 386 | `0x7c588c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 387 | `0x7c5890` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 388 | `0x7c5894` | **BRANCH** | `` | `(ram, 0x7c58d4, 1)` | Unconditional jump to target address |
| 389 | `0x7c5894` | **COPY** | `(unique, 0x10000598, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 390 | `0x7c5894` | **COPY** | `(unique, 0x100005ac, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 391 | `0x7c5894` | **COPY** | `(unique, 0x100005c0, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 392 | `0x7c58a0` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 393 | `0x7c58a8` | **BRANCH** | `` | `(ram, 0x7c58d4, 1)` | Unconditional jump to target address |
| 394 | `0x7c58a8` | **COPY** | `(unique, 0x10000578, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 395 | `0x7c58a8` | **COPY** | `(unique, 0x10000594, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 396 | `0x7c58a8` | **COPY** | `(unique, 0x100005a8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 397 | `0x7c58a8` | **COPY** | `(unique, 0x100005bc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 398 | `0x7c58bc` | **BRANCH** | `` | `(ram, 0x7c58d4, 1)` | Unconditional jump to target address |
| 399 | `0x7c58bc` | **COPY** | `(unique, 0x10000574, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 400 | `0x7c58bc` | **COPY** | `(unique, 0x10000584, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 401 | `0x7c58bc` | **COPY** | `(unique, 0x10000590, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 402 | `0x7c58bc` | **COPY** | `(unique, 0x100005a4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 403 | `0x7c58bc` | **COPY** | `(unique, 0x100005b8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 404 | `0x7c58c4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 405 | `0x7c58d0` | **COPY** | `(unique, 0x10000570, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 406 | `0x7c58d0` | **COPY** | `(unique, 0x10000580, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 407 | `0x7c58d0` | **COPY** | `(unique, 0x1000058c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 408 | `0x7c58d0` | **COPY** | `(unique, 0x100005a0, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 409 | `0x7c58d0` | **COPY** | `(unique, 0x100005b4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 410 | `0x7c58d4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000056c, 4), (unique, 0x10000570, 4), (unique, 0x10000574...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7c58d4` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000057c, 4), (unique, 0x10000580, 4), (unique, 0x10000584...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7c58d4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000588, 4), (unique, 0x1000058c, 4), (unique, 0x10000590...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7c58d4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000059c, 4), (unique, 0x100005a0, 4), (unique, 0x100005a4...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7c58d4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x100005b0, 4), (unique, 0x100005b4, 4), (unique, 0x100005b8...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7c58d4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7c58d4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7c58d4` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100002d8, 8), (unique, 0x10000530, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x7c58d4` | **INT_SEXT** | `(unique, 0x10000530, 8)` | `(unique, 0x100005dc, 4)` | Sign-extend integer to a larger bit-width |
| 419 | `0x7c58d4` | **INT_SEXT** | `(unique, 0x10000538, 8)` | `(unique, 0x100005e0, 4)` | Sign-extend integer to a larger bit-width |
| 420 | `0x7c58d4` | **INT_SEXT** | `(unique, 0x10000540, 8)` | `(unique, 0x100005e4, 4)` | Sign-extend integer to a larger bit-width |
| 421 | `0x7c58d4` | **INT_SEXT** | `(unique, 0x10000548, 8)` | `(unique, 0x100005e8, 4)` | Sign-extend integer to a larger bit-width |
| 422 | `0x7c58d4` | **INT_SEXT** | `(unique, 0x10000550, 8)` | `(unique, 0x100005f0, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x7c58d4` | **INT_SEXT** | `(unique, 0x10000558, 8)` | `(unique, 0x100005f4, 4)` | Sign-extend integer to a larger bit-width |
| 424 | `0x7c58d4` | **CAST** | `(unique, 0x100005dc, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 425 | `0x7c58d4` | **CAST** | `(unique, 0x100005e0, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 426 | `0x7c58d4` | **CAST** | `(unique, 0x100005e4, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 427 | `0x7c58d4` | **CAST** | `(unique, 0x100005e8, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 428 | `0x7c58d4` | **CAST** | `(unique, 0x100005f0, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 429 | `0x7c58d4` | **CAST** | `(unique, 0x100005f4, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 430 | `0x7c58d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 431 | `0x7c58dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 432 | `0x7c58dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 433 | `0x7c58dc` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c58dc` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c58dc` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c58dc` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7c58dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7c58dc` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7c58dc` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7c58dc` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7c58dc` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7c58dc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7c58dc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7c58dc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7c58dc` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7c58dc` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7c58dc` | **PTRADD** | `(unique, 0x10000458, 8)` | `(unique, 0x100003a0, 8), (unique, 0x10000538, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x7c58dc` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7c58dc` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7c58dc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000460, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7c58e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 465 | `0x7c58e0` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7c58e0` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7c58e0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7c58e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7c58e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7c58e0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7c58e0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7c58e0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7c58e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7c58e0` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7c58e0` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7c58e0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7c58e0` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7c58e0` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7c58e0` | **PTRADD** | `(unique, 0x10000470, 8)` | `(unique, 0x100003b0, 8), (unique, 0x10000540, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x7c58e0` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7c58e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000478, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7c58e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000528, 8), (unique, 0x100005ec, 4)` | Store value to memory address |
| 483 | `0x7c58e4` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7c58e4` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7c58e4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7c58e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7c58e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7c58e4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7c58e4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7c58e4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7c58e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7c58e4` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7c58e4` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7c58e4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7c58e4` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7c58e4` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7c58e4` | **PTRADD** | `(unique, 0x10000488, 8)` | `(unique, 0x100003c0, 8), (unique, 0x10000548, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x7c58e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000488, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x7c58e4` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x7c58e4` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7c58e4` | **CAST** | `(unique, 0x100005ec, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 502 | `0x7c58e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000508, 8), (register, 0x5100, 4)` | Store value to memory address |
| 503 | `0x7c58e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 504 | `0x7c58e8` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7c58e8` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7c58e8` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7c58e8` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7c58e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7c58e8` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7c58e8` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7c58e8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7c58e8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7c58e8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7c58e8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7c58e8` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x7c58e8` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x7c58e8` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x7c58e8` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7c58e8` | **PTRADD** | `(unique, 0x10000498, 8)` | `(unique, 0x100003d0, 8), (unique, 0x10000550, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x7c58e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000498, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7c58e8` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x100003e0, 8), (unique, 0x10000558, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x7c58e8` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7c58e8` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7c58e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7c58ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100005f8, 4)` | Signed integer less-than (<) |
| 539 | `0x7c58ec` | **CBRANCH** | `` | `(ram, 0x7c591c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 540 | `0x7c58ec` | **CAST** | `(unique, 0x100005f8, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 541 | `0x7c58f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x7fe, 4)` | Integer equality comparison (==) |
| 542 | `0x7c58f4` | **CBRANCH** | `` | `(ram, 0x7c591c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 543 | `0x7c5904` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100005fc, 8), (const, 0x7fe, 4), (cons...` | Direct function call |
| 544 | `0x7c5904` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7c5904` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7c5904` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7c5904` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7c5904` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7c5904` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7c5904` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7c5904` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7c5904` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7c5904` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7c5904` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7c5904` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7c5904` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7c5904` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 558 | `0x7c5908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 559 | `0x7c5908` | **CBRANCH** | `` | `(ram, 0x7c5918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 560 | `0x7c5910` | **CALL** | `` | `(ram, 0x32f760, 8), (const, 0x3, 4)` | Direct function call |
| 561 | `0x7c5910` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7c5910` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7c5910` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7c5910` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7c5910` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7c5910` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7c5910` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7c5910` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7c5910` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7c5910` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7c5910` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7c5910` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7c5914` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 574 | `0x7c5914` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7c5914` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7c5914` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7c5914` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7c5914` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7c5914` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7c5914` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7c5914` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7c5914` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7c5914` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7c5914` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7c5914` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7c5918` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 587 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (ram, 0x98dfec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7c5918` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x7c591c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Integer addition |
| 600 | `0x7c591c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (ram, 0x98dfec, 4), (ram, 0x98dfec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7c591c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7c5920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x18, 8)` | Integer inequality comparison (!=) |
| 614 | `0x7c5928` | **CBRANCH** | `` | `(ram, 0x7c5868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 615 | `0x7c5928` | **COPY** | `(unique, 0x10000568, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 616 | `0x7c592c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 617 | `0x7c592c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (ram, 0x98dfec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7c592c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x7c592c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x7c592c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x7c592c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x7c592c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x7c592c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x7c5930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x32, 8)` | Integer inequality comparison (!=) |
| 636 | `0x7c5934` | **CBRANCH** | `` | `(ram, 0x7c5788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 637 | `0x7c593c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x10000604, 4)` | Signed integer less-than (<) |
| 638 | `0x7c593c` | **CBRANCH** | `` | `(ram, 0x7c5964, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 639 | `0x7c593c` | **CAST** | `(unique, 0x10000604, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 640 | `0x7c5950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000608, 8), (register, 0x4008, 4), (...` | Direct function call |
| 641 | `0x7c5950` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c5950` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c5950` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c5950` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c5950` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c5950` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c5950` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c5950` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c5950` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c5950` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7c5950` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7c5950` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c5950` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x7c5950` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 655 | `0x7c5954` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 656 | `0x7c5954` | **CBRANCH** | `` | `(ram, 0x7c5964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 657 | `0x7c595c` | **CALL** | `` | `(ram, 0x32f760, 8), (const, 0x3, 4)` | Direct function call |
| 658 | `0x7c595c` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7c595c` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c595c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7c595c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7c595c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7c595c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7c595c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7c595c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7c595c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7c595c` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7c595c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7c595c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7c5960` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 671 | `0x7c5960` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7c5960` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7c5960` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7c5960` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7c5960` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7c5960` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7c5960` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7c5960` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7c5960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7c5960` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7c5960` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7c5960` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7c5964` | **CALL** | `` | `(ram, 0x328940, 8)` | Direct function call |
| 684 | `0x7c5964` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (ram, 0x98dfec, 4), (ram, 0x98dfec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7c5964` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7c5964` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7c5964` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7c5964` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7c5964` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7c5964` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7c5964` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7c5964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7c5964` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7c5964` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7c5964` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7c5964` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7c5994` | **CALL** | `` | `(ram, 0x7c5384, 8)` | Direct function call |
| 709 | `0x7c5994` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 710 | `0x7c5994` | **INDIRECT** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7c5994` | **COPY** | `(ram, 0x98dfec, 4)` | `(ram, 0x98dfec, 4)` | Direct copy/assignment of a value |
| 712 | `0x7c5994` | **INDIRECT** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7c5994` | **COPY** | `(ram, 0x98ec24, 4)` | `(ram, 0x98ec24, 4)` | Direct copy/assignment of a value |
| 714 | `0x7c5994` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7c5994` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 716 | `0x7c5994` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7c5994` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 718 | `0x7c5994` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7c5994` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 720 | `0x7c5994` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7c5994` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 722 | `0x7c5994` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7c5994` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 724 | `0x7c5994` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7c5994` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 726 | `0x7c5994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7c5994` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 728 | `0x7c5994` | **INDIRECT** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7c5994` | **COPY** | `(ram, 0xdc4ce0, 8)` | `(ram, 0xdc4ce0, 8)` | Direct copy/assignment of a value |
| 730 | `0x7c5994` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7c5994` | **COPY** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4)` | Direct copy/assignment of a value |
| 732 | `0x7c5994` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7c5994` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_dc | (register, 0x5000, 4) | ? | — | 235 | 4873 | 4638 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 967 | 4873 | 3906 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 539 | 4873 | 4334 |
| local_cc | (register, 0x5000, 4) | ? | — | 251 | 4985 | 4734 |
| local_cc | (register, 0x5000, 4) | ? | — | 935 | 4985 | 4050 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 524 | 4985 | 4461 |
| local_d0 | (register, 0x5000, 4) | ? | — | 227 | 4957 | 4730 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 952 | 4957 | 4005 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 534 | 4957 | 4423 |
| local_d4 | (register, 0x5000, 4) | ? | — | 243 | 4929 | 4686 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 959 | 4929 | 3970 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 544 | 4929 | 4385 |
| local_d8 | (register, 0x5000, 4) | ? | — | 259 | 4901 | 4642 |
| local_d8 | (register, 0x5000, 4) | ? | — | 942 | 4901 | 3959 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 549 | 4901 | 4352 |
| RVar21 | (register, 0x5180, 4) | ? | — | 5838 | 6419 | 581 |
| unaff_s11 | (unique, 0x1000059c, 4) | ? | — | 5869 | 6425 | 556 |
| unaff_s11 | (unique, 0x100005a0, 4) | ? | — | 5869 | 6426 | 557 |
| unaff_s11 | (unique, 0x100005a4, 4) | ? | — | 5869 | 6427 | 558 |
| unaff_s11 | (unique, 0x100005a8, 4) | ? | — | 5869 | 6428 | 559 |
| unaff_s11 | (unique, 0x100005ac, 4) | ? | — | 5869 | 6429 | 560 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 5875 | 6425 | 550 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 5870 | 5871 | 1 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 5870 | 5875 | 5 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 730 | 5875 | 5145 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 5871 | 5871 | 0 |
| unaff_s10 | (unique, 0x10000588, 4) | ? | — | 5861 | 6420 | 559 |
| unaff_s10 | (unique, 0x1000058c, 4) | ? | — | 5861 | 6421 | 560 |
| unaff_s10 | (unique, 0x10000590, 4) | ? | — | 5861 | 6422 | 561 |
| unaff_s10 | (unique, 0x10000594, 4) | ? | — | 5861 | 6423 | 562 |
| unaff_s10 | (unique, 0x10000598, 4) | ? | — | 5861 | 6424 | 563 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 5867 | 6420 | 553 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 5862 | 5863 | 1 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 5862 | 5867 | 5 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 728 | 5867 | 5139 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 5863 | 5863 | 0 |
| RVar20 | (unique, 0x1000056c, 4) | ? | — | 5836 | 6413 | 577 |
| RVar20 | (unique, 0x10000570, 4) | ? | — | 5836 | 6414 | 578 |
| RVar20 | (unique, 0x10000574, 4) | ? | — | 5836 | 6415 | 579 |
| RVar20 | (unique, 0x10000578, 4) | ? | — | 5836 | 6416 | 580 |
| RVar20 | (register, 0x5100, 4) | ? | — | 5835 | 6413 | 578 |
| RVar20 | (register, 0x5100, 4) | ? | — | 5834 | 5846 | 12 |
| RVar20 | (register, 0x5100, 4) | ? | — | 115 | 5834 | 5719 |
| RVar20 | (register, 0x5100, 4) | ? | — | 5834 | 5846 | 12 |
| RVar20 | (register, 0x5100, 4) | ? | — | 734 | 5846 | 5112 |
| RVar20 | (register, 0x5100, 4) | ? | — | 5836 | 5837 | 1 |
| fVar23 | (register, 0x5260, 4) | ? | — | 571 | 621 | 50 |
| fVar22 | (register, 0x5200, 4) | ? | — | 544 | 668 | 124 |
| unaff_s15 | (unique, 0x1000057c, 4) | ? | — | 5839 | 6417 | 578 |
| unaff_s15 | (unique, 0x10000580, 4) | ? | — | 5839 | 6418 | 579 |
| unaff_s15 | (unique, 0x10000584, 4) | ? | — | 5839 | 6419 | 580 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 5844 | 6417 | 573 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 5840 | 5841 | 1 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 5840 | 5844 | 4 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 736 | 5844 | 5108 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 5839 | 5843 | 4 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 5839 | 5842 | 3 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 5841 | 5841 | 0 |
| unaff_s14 | (unique, 0x100005b0, 4) | ? | — | 5878 | 6430 | 552 |
| unaff_s14 | (unique, 0x100005b4, 4) | ? | — | 5878 | 6431 | 553 |
| unaff_s14 | (unique, 0x100005b8, 4) | ? | — | 5878 | 6432 | 554 |
| unaff_s14 | (unique, 0x100005bc, 4) | ? | — | 5878 | 6433 | 555 |
| unaff_s14 | (unique, 0x100005c0, 4) | ? | — | 5878 | 6434 | 556 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 5884 | 6430 | 546 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 5879 | 5880 | 1 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 5879 | 5884 | 5 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 726 | 5884 | 5158 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 5880 | 5880 | 0 |
| fVar15 | (register, 0x5060, 4) | ? | — | 566 | 609 | 43 |
| fVar14 | (register, 0x5040, 4) | ? | — | 534 | 658 | 124 |
| fVar13 | (register, 0x5020, 4) | ? | — | 561 | 600 | 39 |
| fVar12 | (register, 0x5020, 4) | ? | — | 529 | 559 | 30 |
| fVar19 | (register, 0x50e0, 4) | ? | — | 539 | 663 | 124 |
| fVar18 | (register, 0x5000, 4) | ? | — | 576 | 668 | 92 |
| fVar18 | (register, 0x50c0, 4) | ? | — | 519 | 576 | 57 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 626 | 663 | 37 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 473 | 626 | 153 |
| fVar16 | (register, 0x5080, 4) | ? | — | 614 | 658 | 44 |
| fVar16 | (register, 0x5080, 4) | ? | — | 467 | 614 | 147 |
| RVar7 | (unique, 0x10000564, 4) | ? | — | 4753 | 6411 | 1658 |
| RVar7 | (unique, 0x10000568, 4) | ? | — | 4753 | 6412 | 1659 |
| RVar7 | (register, 0x4008, 4) | ? | — | 721 | 6446 | 5725 |
| numVerts | (unique, 0x22f00, 4) | ? | — | 721 | 4736 | 4015 |
| numVerts | (register, 0x4008, 4) | ? | — | 4734 | 6411 | 1677 |
| numVerts | (register, 0x4008, 4) | ? | — | 4733 | 4734 | 1 |
| numVerts | (register, 0x4008, 4) | ? | — | 828 | 6448 | 5620 |
| numVerts | (register, 0x4008, 4) | ? | — | 4735 | 6412 | 1677 |
| numVerts | (register, 0x4008, 4) | ? | — | 4736 | 4737 | 1 |
| pvVar6 | (register, 0x4000, 8) | ? | — | 758 | 759 | 1 |
| pvVar6 | (register, 0x4000, 8) | ? | — | 828 | 829 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 93 | 6312 | 6219 |
| fVar11 | (register, 0x5000, 4) | ? | — | 478 | 554 | 76 |
| fVar10 | (unique, 0x10000560, 4) | ? | — | 942 | 6410 | 5468 |
| fVar10 | (register, 0x5000, 4) | ? | — | 554 | 4707 | 4153 |
| fVar10 | (register, 0x5000, 4) | ? | — | 267 | 4707 | 4440 |
| fVar10 | (register, 0x5000, 4) | ? | — | 4707 | 4708 | 1 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 773 | 2054 | 1281 |
| lVar9 | (register, 0x40e0, 8) | ? | — | 773 | 6353 | 5580 |
| lVar9 | (register, 0x40e0, 8) | ? | — | 652 | 2054 | 1402 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 793 | 2047 | 1254 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 793 | 6372 | 5579 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 390 | 2047 | 1657 |
| bVar4 | (register, 0x4000, 1) | ? | — | 121 | 126 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 128 | 133 | 5 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 345 | 1409 | 1064 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 395 | 1409 | 1014 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 384 | 1409 | 1025 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 328 | 1410 | 1082 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 386 | 1410 | 1024 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 369 | 1410 | 1041 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 321 | 1411 | 1090 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 387 | 1411 | 1024 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 352 | 1411 | 1059 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x7c56dc | FLOAT_MULT@0x7c57dc |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7c56dc | FLOAT_MULT@0x7c57d0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7c56dc | FLOAT_MULT@0x7c57d8 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7c56dc | FLOAT_MULT@0x7c57e0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7c56dc | FLOAT_MULT@0x7c57e4 |
| unaff_s11 | (register, 0x5160, 4) | 0x7c5868 | COPY@0x7c5880 |
| unaff_s11 | (register, 0x5160, 4) | 0x7c592c | MULTIEQUAL@0x7c5788 |
| unaff_s11 | (register, 0x5160, 4) | 0x7c5788 | MULTIEQUAL@0x7c5868, MULTIEQUAL@0x7c592c |
| unaff_s11 | (register, 0x5160, 4) | 0x7c58d4 | MULTIEQUAL@0x7c5868, STORE@0x7c58e0, MULTIEQUAL@0x7c592c |
| unaff_s10 | (register, 0x5140, 4) | 0x7c5868 | COPY@0x7c5880 |
| unaff_s10 | (register, 0x5140, 4) | 0x7c592c | MULTIEQUAL@0x7c5788 |
| unaff_s10 | (register, 0x5140, 4) | 0x7c5788 | MULTIEQUAL@0x7c5868, MULTIEQUAL@0x7c592c |
| unaff_s10 | (register, 0x5140, 4) | 0x7c58d4 | MULTIEQUAL@0x7c5868, STORE@0x7c58dc, MULTIEQUAL@0x7c592c |
| RVar20 | (register, 0x5100, 4) | 0x7c5868 | COPY@0x7c5880 |
| RVar20 | (register, 0x5100, 4) | 0x7c5788 | MULTIEQUAL@0x7c5868, MULTIEQUAL@0x7c592c |
| RVar20 | (register, 0x5100, 4) | 0x7c592c | MULTIEQUAL@0x7c5788 |
| RVar20 | (register, 0x5100, 4) | 0x7c58d4 | MULTIEQUAL@0x7c5868, STORE@0x7c58e8, MULTIEQUAL@0x7c592c |
| unaff_s15 | (register, 0x51e0, 4) | 0x7c5868 | COPY@0x7c5880 |
| unaff_s15 | (register, 0x51e0, 4) | 0x7c592c | MULTIEQUAL@0x7c5788 |
| unaff_s15 | (register, 0x51e0, 4) | 0x7c5788 | MULTIEQUAL@0x7c5868, MULTIEQUAL@0x7c592c |
| unaff_s15 | (register, 0x51e0, 4) | 0x7c58d4 | MULTIEQUAL@0x7c5868, STORE@0x7c58e8, MULTIEQUAL@0x7c592c |
| unaff_s14 | (register, 0x51c0, 4) | 0x7c5868 | COPY@0x7c5880 |
| unaff_s14 | (register, 0x51c0, 4) | 0x7c592c | MULTIEQUAL@0x7c5788 |
| unaff_s14 | (register, 0x51c0, 4) | 0x7c5788 | MULTIEQUAL@0x7c5868, MULTIEQUAL@0x7c592c |
| unaff_s14 | (register, 0x51c0, 4) | 0x7c58d4 | MULTIEQUAL@0x7c5868, STORE@0x7c58dc, MULTIEQUAL@0x7c592c |
| RVar7 | (register, 0x4008, 4) | 0x7c5868 | CAST@0x7c58d4, INT_ADD@0x7c58d8, CAST@0x7c58d4, CAST@0x7c58d4, CAST@0x7c58d4, CAST@0x7c... |
| numVerts | (register, 0x4008, 4) | 0x7c5788 | COPY@0x7c5864, MULTIEQUAL@0x7c592c |
| numVerts | (register, 0x4008, 4) | 0x7c592c | MULTIEQUAL@0x7c5788, CAST@0x7c593c, CALL@0x7c5950 |
| numVerts | (register, 0x4008, 4) | 0x7c591c | COPY@0x7c5928, MULTIEQUAL@0x7c592c |
| fVar10 | (register, 0x5000, 4) | 0x7c56dc | FLOAT_MULT@0x7c57e8 |
| lVar9 | (register, 0x40e0, 8) | 0x7c5868 | INT_ADD@0x7c586c, INT_ADD@0x7c591c |
| lVar8 | (register, 0x40a8, 8) | 0x7c5788 | PTRADD@0x7c5788, PTRADD@0x7c5794, PTRADD@0x7c5798, PTRADD@0x7c57b4, PTRADD@0x7c57b4, PT... |
| uVar3 | (unique, 0x3b200, 4) | 0x7c5760 | INT_LEFT@0x7c577c |
| uVar2 | (unique, 0x3b200, 4) | 0x7c5758 | INT_LEFT@0x7c5764 |
| uVar1 | (unique, 0x3b200, 4) | 0x7c574c | INT_OR@0x7c5764 |

### SSA Def-Use Graph

Nodes: 113 | Edges: 290

## Decompiler AST

Nodes: 1510 | Edges: 1509

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c552c | — |
| block_1 | BlockNode | B1 | 0x7c5570 | — |
| block_2 | BlockNode | B2 | 0x7c5580 | — |
| block_3 | BlockNode | B3 | 0x7c5590 | — |
| block_4 | BlockNode | B4 | 0x7c55b0 | — |
| block_5 | BlockNode | B5 | 0x7c55dc | — |
| block_6 | BlockNode | B6 | 0x7c55f8 | — |
| block_7 | BlockNode | B7 | 0x7c55b8 | — |
| block_8 | BlockNode | B8 | 0x7c55d0 | — |
| block_9 | BlockNode | B9 | 0x7c5604 | — |
| block_10 | BlockNode | B10 | 0x7c566c | — |
| block_11 | BlockNode | B11 | 0x7c5624 | — |
| block_12 | BlockNode | B12 | 0x7c562c | — |
| block_13 | BlockNode | B13 | 0x7c56a4 | — |
| block_14 | BlockNode | B14 | 0x7c563c | — |
| block_15 | BlockNode | B15 | 0x7c56dc | — |
| block_16 | BlockNode | B16 | 0x7c574c | — |
| block_17 | BlockNode | B17 | 0x7c574c | — |
| block_18 | BlockNode | B18 | 0x7c5758 | — |
| block_19 | BlockNode | B19 | 0x7c5758 | — |
| block_20 | BlockNode | B20 | 0x7c5760 | — |
| block_21 | BlockNode | B21 | 0x7c5760 | — |
| block_22 | BlockNode | B22 | 0x7c5788 | — |
| block_23 | BlockNode | B23 | 0x7c5790 | — |
| block_24 | BlockNode | B24 | 0x7c5868 | — |
| block_25 | BlockNode | B25 | 0x7c58c0 | — |
| block_26 | BlockNode | B26 | 0x7c58ac | — |
| block_27 | BlockNode | B27 | 0x7c5898 | — |
| block_28 | BlockNode | B28 | 0x7c5884 | — |
| block_29 | BlockNode | B29 | 0x7c58d4 | — |
| block_30 | BlockNode | B30 | 0x7c58f0 | — |
| block_31 | BlockNode | B31 | 0x7c58f8 | — |
| block_32 | BlockNode | B32 | 0x7c590c | — |
| block_33 | BlockNode | B33 | 0x7c5918 | — |
| block_34 | BlockNode | B34 | 0x7c591c | — |
| block_35 | BlockNode | B35 | 0x7c592c | — |
| block_36 | BlockNode | B36 | 0x7c5938 | — |
| block_37 | BlockNode | B37 | 0x7c5940 | — |
| block_38 | BlockNode | B38 | 0x7c5958 | — |
| block_39 | BlockNode | B39 | 0x7c5964 | — |
| block_40 | BlockNode | B40 | 0x7c5674 | — |
| stmt_0 | StmtNode | assignment | 0x7c5568 | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (ram, 0xe2170c, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7c556c | 1 |
| expr_3 | ExprNode | None (ram, 0x7c5674, 1), (register, 0x101, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c557c | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7c557c | 3 |
| expr_7 | ExprNode | None (ram, 0x7c5674, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7c5584 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c5584 | 5 |
| expr_11 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (const, 0x5d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c5584 | 6 |
| expr_13 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0x5d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c5584 | 7 |
| expr_15 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x5d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c5584 | 8 |
| expr_17 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c5584 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c5584 | 10 |
| expr_21 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x5d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c5584 | 11 |
| expr_23 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x5d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c5584 | 12 |
| expr_25 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x5d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c5584 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c5584 | 14 |
| expr_29 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x5d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c5584 | 15 |
| expr_31 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x5d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c5584 | 16 |
| expr_33 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x5d, 4) | — | — |
| stmt_34 | StmtNode | load | 0x7c5588 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c5588 | 18 |
| expr_37 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c5588 | 19 |
| expr_39 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c5588 | 20 |
| expr_41 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c5588 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c0, 8), (const, 0x4b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c558c | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x7c558c | 23 |
| expr_47 | ExprNode | None (ram, 0x7c5674, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c55a4 | 24 |
| expr_49 | ExprNode | (register, 0x5100, 4) (ram, 0xcdc580, 4), (const, 0x3b5a740e, 4) | — | — |
| stmt_50 | StmtNode | call | 0x7c55a8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x32d800, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c55a8 | 26 |
| expr_53 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (const, 0x79, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c55a8 | 27 |
| expr_55 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0x79, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c55a8 | 28 |
| expr_57 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x79, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c55a8 | 29 |
| expr_59 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x79, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c55a8 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x79, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c55a8 | 31 |
| expr_63 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x79, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c55a8 | 32 |
| expr_65 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x79, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c55a8 | 33 |
| expr_67 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x79, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c55a8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x79, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c55a8 | 35 |
| expr_71 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x79, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c55a8 | 36 |
| expr_73 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x79, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c55a8 | 37 |
| expr_75 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x79, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7c55ac | 38 |
| expr_77 | ExprNode | None (ram, 0x7c55dc, 1), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | call | 0x7c55b0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x31dce0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c55b0 | 40 |
| expr_81 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (const, 0x80, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c55b0 | 41 |
| expr_83 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0x80, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c55b0 | 42 |
| expr_85 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x80, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c55b0 | 43 |
| expr_87 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x80, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c55b0 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x80, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c55b0 | 45 |
| expr_91 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x80, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c55b0 | 46 |
| expr_93 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x80, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c55b0 | 47 |
| expr_95 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x80, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c55b0 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c55b0 | 49 |
| expr_99 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x80, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c55b0 | 50 |
| expr_101 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x80, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c55b0 | 51 |
| expr_103 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x80, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7c55b4 | 52 |
| expr_105 | ExprNode | None (ram, 0x7c55dc, 1), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c55c0 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (ram, 0x98dfec, 4), (register, 0x5100, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c55c4 | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7c55cc | 55 |
| expr_111 | ExprNode | None (ram, 0x7c5604, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c55d4 | 56 |
| expr_113 | ExprNode | (ram, 0x98dfec, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7c55d8 | 57 |
| expr_115 | ExprNode | None (ram, 0x7c5604, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c55dc | 58 |
| expr_117 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (ram, 0x98dfec, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c55dc | 59 |
| expr_119 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (ram, 0x98ec24, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c55dc | 60 |
| expr_121 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c55dc | 61 |
| expr_123 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c55dc | 62 |
| expr_125 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c55dc | 63 |
| expr_127 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c55dc | 64 |
| expr_129 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c55dc | 65 |
| expr_131 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c55dc | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c55dc | 67 |
| expr_135 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c55dc | 68 |
| expr_137 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c55dc | 69 |
| expr_139 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c55e8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (ram, 0x98dfec, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7c55f4 | 71 |
| expr_143 | ExprNode | None (ram, 0x7c5604, 1), (unique, 0x10000148, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c55f4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000148, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c55fc | 73 |
| expr_147 | ExprNode | (ram, 0x98dfec, 4) (const, 0x3f800000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c5604 | 74 |
| expr_149 | ExprNode | (ram, 0x98dfec, 4) (register, 0x5000, 4), (ram, 0x98dfec, 4), (register, 0x50... | — | — |
| stmt_150 | StmtNode | assignment | 0x7c5604 | 75 |
| expr_151 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4)... | — | — |
| stmt_152 | StmtNode | assignment | 0x7c5604 | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)... | — | — |
| stmt_154 | StmtNode | assignment | 0x7c5604 | 77 |
| expr_155 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_156 | StmtNode | assignment | 0x7c5604 | 78 |
| expr_157 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_158 | StmtNode | assignment | 0x7c5604 | 79 |
| expr_159 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)... | — | — |
| stmt_160 | StmtNode | assignment | 0x7c5604 | 80 |
| expr_161 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)... | — | — |
| stmt_162 | StmtNode | assignment | 0x7c5604 | 81 |
| expr_163 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)... | — | — |
| stmt_164 | StmtNode | assignment | 0x7c5604 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_166 | StmtNode | assignment | 0x7c5604 | 83 |
| expr_167 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)... | — | — |
| stmt_168 | StmtNode | assignment | 0x7c5604 | 84 |
| expr_169 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)... | — | — |
| stmt_170 | StmtNode | assignment | 0x7c5604 | 85 |
| expr_171 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)... | — | — |
| stmt_172 | StmtNode | assignment | 0x7c5604 | 86 |
| expr_173 | ExprNode | (unique, 0x10000560, 4) (ram, 0xcba8e4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c561c | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (ram, 0x98ec24, 4), (ram, 0xe21714, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x7c5620 | 88 |
| expr_177 | ExprNode | None (ram, 0x7c566c, 1), (register, 0x100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c5624 | 89 |
| expr_179 | ExprNode | (register, 0x101, 1) (ram, 0x98dfec, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x7c5628 | 90 |
| expr_181 | ExprNode | None (ram, 0x7c5674, 1), (register, 0x101, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c5638 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7c5638 | 92 |
| expr_185 | ExprNode | None (ram, 0x7c56a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | load | 0x7c563c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c563c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (ram, 0xcba8e8, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7c5644 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c5644 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (ram, 0xcba8e8, 8), (const, 0x24, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7c564c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c564c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (ram, 0xcba8e8, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7c5654 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c5654 | 100 |
| expr_201 | ExprNode | (unique, 0x10000278, 8) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7c565c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c565c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (ram, 0xcba8e8, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x7c5664 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c5664 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (ram, 0xcba8e8, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x7c5668 | 105 |
| expr_211 | ExprNode | None (ram, 0x7c56dc, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c5670 | 106 |
| expr_213 | ExprNode | (ram, 0x98dfec, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c5674 | 107 |
| expr_215 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (ram, 0x98dfec, 4), (ram, 0x98dfec, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x7c5674 | 108 |
| expr_217 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x7c5674 | 109 |
| expr_219 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)... | — | — |
| stmt_220 | StmtNode | assignment | 0x7c5674 | 110 |
| expr_221 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_222 | StmtNode | assignment | 0x7c5674 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_224 | StmtNode | assignment | 0x7c5674 | 112 |
| expr_225 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)... | — | — |
| stmt_226 | StmtNode | assignment | 0x7c5674 | 113 |
| expr_227 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)... | — | — |
| stmt_228 | StmtNode | assignment | 0x7c5674 | 114 |
| expr_229 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)... | — | — |
| stmt_230 | StmtNode | assignment | 0x7c5674 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_232 | StmtNode | assignment | 0x7c5674 | 116 |
| expr_233 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)... | — | — |
| stmt_234 | StmtNode | assignment | 0x7c5674 | 117 |
| expr_235 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)... | — | — |
| stmt_236 | StmtNode | assignment | 0x7c5674 | 118 |
| expr_237 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)... | — | — |
| stmt_238 | StmtNode | return | 0x7c56a0 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c56a0 | 120 |
| expr_241 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c56a0 | 121 |
| expr_243 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c56a0 | 122 |
| expr_245 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c56a0 | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c56a0 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c56a0 | 125 |
| expr_251 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c56a0 | 126 |
| expr_253 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c56a0 | 127 |
| expr_255 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c56a0 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c56a0 | 129 |
| expr_259 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c56a0 | 130 |
| expr_261 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c56a0 | 131 |
| expr_263 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_264 | StmtNode | call | 0x7c56ac | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (ram, 0xcba8e4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c56ac | 133 |
| expr_267 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (const, 0x3a7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c56ac | 134 |
| expr_269 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0x3a7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c56ac | 135 |
| expr_271 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x3a7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c56ac | 136 |
| expr_273 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3a7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c56ac | 137 |
| expr_275 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3a7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c56ac | 138 |
| expr_277 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x3a7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c56ac | 139 |
| expr_279 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x3a7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c56ac | 140 |
| expr_281 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x3a7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c56ac | 141 |
| expr_283 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c56ac | 142 |
| expr_285 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x3a7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c56ac | 143 |
| expr_287 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x3a7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c56ac | 144 |
| expr_289 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x3a7, 4) | — | — |
| stmt_290 | StmtNode | call | 0x7c56b8 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (unique, 0x10000560, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c56b8 | 146 |
| expr_293 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (const, 0x3ae, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c56b8 | 147 |
| expr_295 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0x3ae, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c56b8 | 148 |
| expr_297 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x3ae, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c56b8 | 149 |
| expr_299 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3ae, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c56b8 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3ae, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c56b8 | 151 |
| expr_303 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x3ae, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c56b8 | 152 |
| expr_305 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x3ae, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c56b8 | 153 |
| expr_307 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x3ae, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c56b8 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3ae, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c56b8 | 155 |
| expr_311 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x3ae, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c56b8 | 156 |
| expr_313 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x3ae, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c56b8 | 157 |
| expr_315 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x3ae, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c56c4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff30, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c56cc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff2c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c56d4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c56d8 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c56dc | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c56dc | 163 |
| expr_327 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (ram, 0x98dfec, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c56dc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x7c56dc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c56dc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff2c, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x7c56dc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x7c56dc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c56dc | 169 |
| expr_339 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (ram, 0x98ec24, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c56dc | 170 |
| expr_341 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c56dc | 171 |
| expr_343 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c56dc | 172 |
| expr_345 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c56dc | 173 |
| expr_347 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c56dc | 174 |
| expr_349 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c56dc | 175 |
| expr_351 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c56dc | 176 |
| expr_353 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c56dc | 177 |
| expr_355 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c56dc | 178 |
| expr_357 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c56dc | 179 |
| expr_359 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_360 | StmtNode | call | 0x7c56e0 | 180 |
| expr_361 | ExprNode | None (ram, 0x324420, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c56e0 | 181 |
| expr_363 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (const, 0x114, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c56e0 | 182 |
| expr_365 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0x114, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c56e0 | 183 |
| expr_367 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x114, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c56e0 | 184 |
| expr_369 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x114, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c56e0 | 185 |
| expr_371 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x114, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c56e0 | 186 |
| expr_373 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x114, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c56e0 | 187 |
| expr_375 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x114, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c56e0 | 188 |
| expr_377 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x114, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c56e0 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x114, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c56e0 | 190 |
| expr_381 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x114, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c56e0 | 191 |
| expr_383 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x114, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c56e0 | 192 |
| expr_385 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x114, 4) | — | — |
| stmt_386 | StmtNode | call | 0x7c56e4 | 193 |
| expr_387 | ExprNode | None (ram, 0x31b7c0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c56e4 | 194 |
| expr_389 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (const, 0x116, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c56e4 | 195 |
| expr_391 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0x116, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c56e4 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x116, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c56e4 | 197 |
| expr_395 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x116, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c56e4 | 198 |
| expr_397 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x116, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c56e4 | 199 |
| expr_399 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x116, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c56e4 | 200 |
| expr_401 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x116, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c56e4 | 201 |
| expr_403 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x116, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c56e4 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x116, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c56e4 | 203 |
| expr_407 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x116, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c56e4 | 204 |
| expr_409 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x116, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c56e4 | 205 |
| expr_411 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x116, 4) | — | — |
| stmt_412 | StmtNode | call | 0x7c56f0 | 206 |
| expr_413 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c56f0 | 207 |
| expr_415 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (const, 0x11c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c56f0 | 208 |
| expr_417 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0x11c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c56f0 | 209 |
| expr_419 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x11c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c56f0 | 210 |
| expr_421 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x11c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c56f0 | 211 |
| expr_423 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x11c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c56f0 | 212 |
| expr_425 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x11c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c56f0 | 213 |
| expr_427 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x11c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c56f0 | 214 |
| expr_429 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x11c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c56f0 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c56f0 | 216 |
| expr_433 | ExprNode | (ram, 0xdc4ce0, 8) (ram, 0xdc4ce0, 8), (const, 0x11c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c56f0 | 217 |
| expr_435 | ExprNode | (ram, 0xe2170c, 4) (ram, 0xe2170c, 4), (const, 0x11c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c56f0 | 218 |
| expr_437 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x11c, 4) | — | — |
| stmt_438 | StmtNode | load | 0x7c5704 | 219 |
| expr_439 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c5704 | 220 |
| expr_441 | ExprNode | (unique, 0x10000290, 8) (ram, 0xdc4ce0, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | call | 0x7c5708 | 221 |
| expr_443 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c5708 | 222 |
| expr_445 | ExprNode | (ram, 0x98dfec, 4) (ram, 0x98dfec, 4), (const, 0x126, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c5708 | 223 |
| expr_447 | ExprNode | (ram, 0x98ec24, 4) (ram, 0x98ec24, 4), (const, 0x126, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c5708 | 224 |
| expr_449 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x126, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c5708 | 225 |
| expr_451 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x126, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c5708 | 226 |
| expr_453 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x126, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c5708 | 227 |
| expr_455 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x126, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c5708 | 228 |
| expr_457 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x126, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c5568 | (register, 0x101, 1) = float_notequal((ram, 0xe2170c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xe2170c, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7c556c | if ((register, 0x101, 1)) goto (ram, 0x7c5674, 1) |  | (ram, 0x7c5674, 1), (register, 0x101, 1) | inferred |
| 2 | 0x7c557c | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 3 | 0x7c557c | if ((unique, 0x31300, 1)) goto (ram, 0x7c5674, 1) |  | (ram, 0x7c5674, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x7c5584 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x7c5584 | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x5d, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x5d, 4) | inferred |
| 6 | 0x7c5584 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x5d, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x5d, 4) | inferred |
| 7 | 0x7c5584 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x5d, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x5d, 4) | inferred |
| 8 | 0x7c5584 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5d, 4) | inferred |
| 9 | 0x7c5584 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5d, 4) | inferred |
| 10 | 0x7c5584 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x5d, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x5d, 4) | inferred |
| 11 | 0x7c5584 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x5d, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x5d, 4) | inferred |
| 12 | 0x7c5584 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x5d, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x5d, 4) | inferred |
| 13 | 0x7c5584 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5d, 4) | inferred |
| 14 | 0x7c5584 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x5d, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x5d, 4) | inferred |
| 15 | 0x7c5584 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x5d, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x5d, 4) | inferred |
| 16 | 0x7c5584 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x5d, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x5d, 4) | inferred |
| 17 | 0x7c5588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7c5588 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7c5588 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7c5588 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7c5588 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c0, 8), (const, 0x4b, 8) | inferred |
| 22 | 0x7c558c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x7c558c | if ((unique, 0x31300, 1)) goto (ram, 0x7c5674, 1) |  | (ram, 0x7c5674, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x7c55a4 | (register, 0x5100, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3b5a740e, 4)) | (register, 0x5100, 4) | (ram, 0xcdc580, 4), (const, 0x3b5a740e, 4) | inferred |
| 25 | 0x7c55a8 | (register, 0x4000, 1) = (ram, 0x32d800, 8)() | (register, 0x4000, 1) | (ram, 0x32d800, 8) | inferred |
| 26 | 0x7c55a8 | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x79, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x79, 4) | inferred |
| 27 | 0x7c55a8 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x79, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x79, 4) | inferred |
| 28 | 0x7c55a8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x79, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x79, 4) | inferred |
| 29 | 0x7c55a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x79, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x79, 4) | inferred |
| 30 | 0x7c55a8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x79, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x79, 4) | inferred |
| 31 | 0x7c55a8 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x79, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x79, 4) | inferred |
| 32 | 0x7c55a8 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x79, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x79, 4) | inferred |
| 33 | 0x7c55a8 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x79, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x79, 4) | inferred |
| 34 | 0x7c55a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x79, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x79, 4) | inferred |
| 35 | 0x7c55a8 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x79, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x79, 4) | inferred |
| 36 | 0x7c55a8 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x79, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x79, 4) | inferred |
| 37 | 0x7c55a8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x79, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x79, 4) | inferred |
| 38 | 0x7c55ac | if ((register, 0x4000, 1)) goto (ram, 0x7c55dc, 1) |  | (ram, 0x7c55dc, 1), (register, 0x4000, 1) | inferred |
| 39 | 0x7c55b0 | (register, 0x4000, 1) = (ram, 0x31dce0, 8)() | (register, 0x4000, 1) | (ram, 0x31dce0, 8) | inferred |
| 40 | 0x7c55b0 | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x80, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x80, 4) | inferred |
| 41 | 0x7c55b0 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x80, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x80, 4) | inferred |
| 42 | 0x7c55b0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x80, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x80, 4) | inferred |
| 43 | 0x7c55b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x80, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x80, 4) | inferred |
| 44 | 0x7c55b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x80, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x80, 4) | inferred |
| 45 | 0x7c55b0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x80, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x80, 4) | inferred |
| 46 | 0x7c55b0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x80, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x80, 4) | inferred |
| 47 | 0x7c55b0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x80, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x80, 4) | inferred |
| 48 | 0x7c55b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x80, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x80, 4) | inferred |
| 49 | 0x7c55b0 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x80, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x80, 4) | inferred |
| 50 | 0x7c55b0 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x80, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x80, 4) | inferred |
| 51 | 0x7c55b0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x80, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x80, 4) | inferred |
| 52 | 0x7c55b4 | if ((register, 0x4000, 1)) goto (ram, 0x7c55dc, 1) |  | (ram, 0x7c55dc, 1), (register, 0x4000, 1) | inferred |
| 53 | 0x7c55c0 | (register, 0x5000, 4) = float_sub((ram, 0x98dfec, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x98dfec, 4), (register, 0x5100, 4) | inferred |
| 54 | 0x7c55c4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 55 | 0x7c55cc | if ((register, 0x100, 1)) goto (ram, 0x7c5604, 1) |  | (ram, 0x7c5604, 1), (register, 0x100, 1) | inferred |
| 56 | 0x7c55d4 | (ram, 0x98dfec, 4) = copy((const, 0x0, 4)) | (ram, 0x98dfec, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x7c55d8 | branch((ram, 0x7c5604, 1)) |  | (ram, 0x7c5604, 1) | inferred |
| 58 | 0x7c55dc | (ram, 0x98dfec, 4) = phi((ram, 0x98dfec, 4), (ram, 0x98dfec, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (ram, 0x98dfec, 4) | inferred |
| 59 | 0x7c55dc | (ram, 0x98ec24, 4) = phi((ram, 0x98ec24, 4), (ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (ram, 0x98ec24, 4) | inferred |
| 60 | 0x7c55dc | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 61 | 0x7c55dc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 62 | 0x7c55dc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 63 | 0x7c55dc | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 64 | 0x7c55dc | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 65 | 0x7c55dc | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 66 | 0x7c55dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 67 | 0x7c55dc | (ram, 0xdc4ce0, 8) = phi((ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | inferred |
| 68 | 0x7c55dc | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | inferred |
| 69 | 0x7c55dc | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 70 | 0x7c55e8 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (ram, 0x98dfec, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (ram, 0x98dfec, 4) | inferred |
| 71 | 0x7c55f4 | if ((unique, 0x10000148, 1)) goto (ram, 0x7c5604, 1) |  | (ram, 0x7c5604, 1), (unique, 0x10000148, 1) | inferred |
| 72 | 0x7c55f4 | (unique, 0x10000148, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x10000148, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x7c55fc | (ram, 0x98dfec, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x98dfec, 4) | (const, 0x3f800000, 4) | inferred |
| 74 | 0x7c5604 | (ram, 0x98dfec, 4) = phi((register, 0x5000, 4), (ram, 0x98dfec, 4), (register, 0x5000, 4), (ram, 0x98dfec, 4)) | (ram, 0x98dfec, 4) | (register, 0x5000, 4), (ram, 0x98dfec, 4), (register, 0x5000, 4), (... | inferred |
| 75 | 0x7c5604 | (ram, 0x98ec24, 4) = phi((ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0... | inferred |
| 76 | 0x7c5604 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0... | inferred |
| 77 | 0x7c5604 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 78 | 0x7c5604 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 79 | 0x7c5604 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0... | inferred |
| 80 | 0x7c5604 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0... | inferred |
| 81 | 0x7c5604 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0... | inferred |
| 82 | 0x7c5604 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 83 | 0x7c5604 | (ram, 0xdc4ce0, 8) = phi((ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0... | inferred |
| 84 | 0x7c5604 | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0... | inferred |
| 85 | 0x7c5604 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0... | inferred |
| 86 | 0x7c5604 | (unique, 0x10000560, 4) = copy((ram, 0xcba8e4, 4)) | (unique, 0x10000560, 4) | (ram, 0xcba8e4, 4) | inferred |
| 87 | 0x7c561c | (register, 0x100, 1) = float_lessequal((ram, 0x98ec24, 4), (ram, 0xe21714, 4)) | (register, 0x100, 1) | (ram, 0x98ec24, 4), (ram, 0xe21714, 4) | inferred |
| 88 | 0x7c5620 | if ((register, 0x100, 1)) goto (ram, 0x7c566c, 1) |  | (ram, 0x7c566c, 1), (register, 0x100, 1) | inferred |
| 89 | 0x7c5624 | (register, 0x101, 1) = float_notequal((ram, 0x98dfec, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0x98dfec, 4), (const, 0x0, 4) | inferred |
| 90 | 0x7c5628 | if ((register, 0x101, 1)) goto (ram, 0x7c5674, 1) |  | (ram, 0x7c5674, 1), (register, 0x101, 1) | inferred |
| 91 | 0x7c5638 | (unique, 0x31600, 1) = int_equal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7c5638 | if ((unique, 0x31600, 1)) goto (ram, 0x7c56a4, 1) |  | (ram, 0x7c56a4, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x7c563c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x7c563c | (unique, 0xc000, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (ram, 0xcba8e8, 8), (const, 0x20, 8) | inferred |
| 95 | 0x7c5644 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x7c5644 | (unique, 0xc000, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (ram, 0xcba8e8, 8), (const, 0x24, 8) | inferred |
| 97 | 0x7c564c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x7c564c | (unique, 0xc000, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (ram, 0xcba8e8, 8), (const, 0x28, 8) | inferred |
| 99 | 0x7c5654 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 100 | 0x7c5654 | (unique, 0x10000278, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7c565c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x7c565c | (unique, 0xc000, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0xcba8e8, 8), (const, 0x4, 8) | inferred |
| 103 | 0x7c5664 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x7c5664 | (unique, 0xc000, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xcba8e8, 8), (const, 0x8, 8) | inferred |
| 105 | 0x7c5668 | branch((ram, 0x7c56dc, 1)) |  | (ram, 0x7c56dc, 1) | inferred |
| 106 | 0x7c5670 | (ram, 0x98dfec, 4) = copy((const, 0x0, 4)) | (ram, 0x98dfec, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x7c5674 | (ram, 0x98dfec, 4) = phi((ram, 0x98dfec, 4), (ram, 0x98dfec, 4), (ram, 0x98dfec, 4), (ram, 0x98dfec, 4), (ram, 0x98dfec, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (ram, 0x98dfec, 4), (ram, 0x98dfec, 4), (ram, 0... | inferred |
| 108 | 0x7c5674 | (ram, 0x98ec24, 4) = phi((ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0x98ec24, 4), (ram, 0... | inferred |
| 109 | 0x7c5674 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0... | inferred |
| 110 | 0x7c5674 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 111 | 0x7c5674 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 112 | 0x7c5674 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0... | inferred |
| 113 | 0x7c5674 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0... | inferred |
| 114 | 0x7c5674 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0... | inferred |
| 115 | 0x7c5674 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 116 | 0x7c5674 | (ram, 0xdc4ce0, 8) = phi((ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8), (ram, 0... | inferred |
| 117 | 0x7c5674 | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0... | inferred |
| 118 | 0x7c5674 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0... | inferred |
| 119 | 0x7c56a0 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x7c56a0 | (ram, 0x98dfec, 4) = copy((ram, 0x98dfec, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4) | inferred |
| 121 | 0x7c56a0 | (ram, 0x98ec24, 4) = copy((ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4) | inferred |
| 122 | 0x7c56a0 | (ram, 0xcba8e4, 4) = copy((ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4) | inferred |
| 123 | 0x7c56a0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 124 | 0x7c56a0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 125 | 0x7c56a0 | (ram, 0xcd75f2, 2) = copy((ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2) | inferred |
| 126 | 0x7c56a0 | (ram, 0xcd75f4, 2) = copy((ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2) | inferred |
| 127 | 0x7c56a0 | (ram, 0xcd75f6, 2) = copy((ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2) | inferred |
| 128 | 0x7c56a0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 129 | 0x7c56a0 | (ram, 0xdc4ce0, 8) = copy((ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8) | inferred |
| 130 | 0x7c56a0 | (ram, 0xe2170c, 4) = copy((ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4) | inferred |
| 131 | 0x7c56a0 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 132 | 0x7c56ac | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((ram, 0xcba8e4, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (ram, 0xcba8e4, 4) | inferred |
| 133 | 0x7c56ac | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x3a7, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x3a7, 4) | inferred |
| 134 | 0x7c56ac | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x3a7, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x3a7, 4) | inferred |
| 135 | 0x7c56ac | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x3a7, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x3a7, 4) | inferred |
| 136 | 0x7c56ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a7, 4) | inferred |
| 137 | 0x7c56ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3a7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3a7, 4) | inferred |
| 138 | 0x7c56ac | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x3a7, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x3a7, 4) | inferred |
| 139 | 0x7c56ac | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x3a7, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x3a7, 4) | inferred |
| 140 | 0x7c56ac | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x3a7, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x3a7, 4) | inferred |
| 141 | 0x7c56ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a7, 4) | inferred |
| 142 | 0x7c56ac | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x3a7, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x3a7, 4) | inferred |
| 143 | 0x7c56ac | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x3a7, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x3a7, 4) | inferred |
| 144 | 0x7c56ac | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x3a7, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x3a7, 4) | inferred |
| 145 | 0x7c56b8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((unique, 0x10000560, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (unique, 0x10000560, 4) | inferred |
| 146 | 0x7c56b8 | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x3ae, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x3ae, 4) | inferred |
| 147 | 0x7c56b8 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x3ae, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x3ae, 4) | inferred |
| 148 | 0x7c56b8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x3ae, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x3ae, 4) | inferred |
| 149 | 0x7c56b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3ae, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3ae, 4) | inferred |
| 150 | 0x7c56b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3ae, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3ae, 4) | inferred |
| 151 | 0x7c56b8 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x3ae, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x3ae, 4) | inferred |
| 152 | 0x7c56b8 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x3ae, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x3ae, 4) | inferred |
| 153 | 0x7c56b8 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x3ae, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x3ae, 4) | inferred |
| 154 | 0x7c56b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3ae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3ae, 4) | inferred |
| 155 | 0x7c56b8 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x3ae, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x3ae, 4) | inferred |
| 156 | 0x7c56b8 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x3ae, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x3ae, 4) | inferred |
| 157 | 0x7c56b8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x3ae, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x3ae, 4) | inferred |
| 158 | 0x7c56c4 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x7c56cc | (stack, 0xffffffffffffff2c, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0x3f800000, 4) | inferred |
| 160 | 0x7c56d4 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x7c56d8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x7c56dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x7c56dc | (ram, 0x98dfec, 4) = phi((ram, 0x98dfec, 4), (ram, 0x98dfec, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (ram, 0x98dfec, 4) | inferred |
| 164 | 0x7c56dc | (stack, 0xffffffffffffff24, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 165 | 0x7c56dc | (stack, 0xffffffffffffff28, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x7c56dc | (stack, 0xffffffffffffff2c, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 167 | 0x7c56dc | (stack, 0xffffffffffffff30, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 168 | 0x7c56dc | (stack, 0xffffffffffffff34, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x7c56dc | (ram, 0x98ec24, 4) = phi((ram, 0x98ec24, 4), (ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (ram, 0x98ec24, 4) | inferred |
| 170 | 0x7c56dc | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 171 | 0x7c56dc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 172 | 0x7c56dc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 173 | 0x7c56dc | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 174 | 0x7c56dc | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 175 | 0x7c56dc | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 176 | 0x7c56dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 177 | 0x7c56dc | (ram, 0xdc4ce0, 8) = phi((ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | inferred |
| 178 | 0x7c56dc | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | inferred |
| 179 | 0x7c56dc | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 180 | 0x7c56e0 | (ram, 0x324420, 8)() |  | (ram, 0x324420, 8) | inferred |
| 181 | 0x7c56e0 | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x114, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x114, 4) | inferred |
| 182 | 0x7c56e0 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x114, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x114, 4) | inferred |
| 183 | 0x7c56e0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x114, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x114, 4) | inferred |
| 184 | 0x7c56e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x114, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x114, 4) | inferred |
| 185 | 0x7c56e0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x114, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x114, 4) | inferred |
| 186 | 0x7c56e0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x114, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x114, 4) | inferred |
| 187 | 0x7c56e0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x114, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x114, 4) | inferred |
| 188 | 0x7c56e0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x114, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x114, 4) | inferred |
| 189 | 0x7c56e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x114, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x114, 4) | inferred |
| 190 | 0x7c56e0 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x114, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x114, 4) | inferred |
| 191 | 0x7c56e0 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x114, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x114, 4) | inferred |
| 192 | 0x7c56e0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x114, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x114, 4) | inferred |
| 193 | 0x7c56e4 | (ram, 0x31b7c0, 8)() |  | (ram, 0x31b7c0, 8) | inferred |
| 194 | 0x7c56e4 | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x116, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x116, 4) | inferred |
| 195 | 0x7c56e4 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x116, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x116, 4) | inferred |
| 196 | 0x7c56e4 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x116, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x116, 4) | inferred |
| 197 | 0x7c56e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x116, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x116, 4) | inferred |
| 198 | 0x7c56e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x116, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x116, 4) | inferred |
| 199 | 0x7c56e4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x116, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x116, 4) | inferred |
| 200 | 0x7c56e4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x116, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x116, 4) | inferred |
| 201 | 0x7c56e4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x116, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x116, 4) | inferred |
| 202 | 0x7c56e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x116, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x116, 4) | inferred |
| 203 | 0x7c56e4 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x116, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x116, 4) | inferred |
| 204 | 0x7c56e4 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x116, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x116, 4) | inferred |
| 205 | 0x7c56e4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x116, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x116, 4) | inferred |
| 206 | 0x7c56f0 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 207 | 0x7c56f0 | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x11c, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x11c, 4) | inferred |
| 208 | 0x7c56f0 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x11c, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x11c, 4) | inferred |
| 209 | 0x7c56f0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x11c, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x11c, 4) | inferred |
| 210 | 0x7c56f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11c, 4) | inferred |
| 211 | 0x7c56f0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x11c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x11c, 4) | inferred |
| 212 | 0x7c56f0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x11c, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x11c, 4) | inferred |
| 213 | 0x7c56f0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x11c, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x11c, 4) | inferred |
| 214 | 0x7c56f0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x11c, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x11c, 4) | inferred |
| 215 | 0x7c56f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11c, 4) | inferred |
| 216 | 0x7c56f0 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x11c, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x11c, 4) | inferred |
| 217 | 0x7c56f0 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x11c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x11c, 4) | inferred |
| 218 | 0x7c56f0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x11c, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x11c, 4) | inferred |
| 219 | 0x7c5704 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 220 | 0x7c5704 | (unique, 0x10000290, 8) = ptrsub((ram, 0xdc4ce0, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (ram, 0xdc4ce0, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7c5708 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 222 | 0x7c5708 | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x126, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x126, 4) | inferred |
| 223 | 0x7c5708 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x126, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x126, 4) | inferred |
| 224 | 0x7c5708 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x126, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x126, 4) | inferred |
| 225 | 0x7c5708 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x126, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x126, 4) | inferred |
| 226 | 0x7c5708 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x126, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x126, 4) | inferred |
| 227 | 0x7c5708 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x126, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x126, 4) | inferred |
| 228 | 0x7c5708 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x126, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x126, 4) | inferred |
| 229 | 0x7c5708 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x126, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x126, 4) | inferred |
| 230 | 0x7c5708 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x126, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x126, 4) | inferred |
| 231 | 0x7c5708 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x126, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x126, 4) | inferred |
| 232 | 0x7c5708 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x126, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x126, 4) | inferred |
| 233 | 0x7c5708 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x126, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x126, 4) | inferred |
| 234 | 0x7c5714 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 235 | 0x7c5714 | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x12a, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x12a, 4) | inferred |
| 236 | 0x7c5714 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x12a, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x12a, 4) | inferred |
| 237 | 0x7c5714 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x12a, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x12a, 4) | inferred |
| 238 | 0x7c5714 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12a, 4) | inferred |
| 239 | 0x7c5714 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x12a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x12a, 4) | inferred |
| 240 | 0x7c5714 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x12a, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x12a, 4) | inferred |
| 241 | 0x7c5714 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x12a, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x12a, 4) | inferred |
| 242 | 0x7c5714 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x12a, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x12a, 4) | inferred |
| 243 | 0x7c5714 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12a, 4) | inferred |
| 244 | 0x7c5714 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x12a, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x12a, 4) | inferred |
| 245 | 0x7c5714 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x12a, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x12a, 4) | inferred |
| 246 | 0x7c5714 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x12a, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x12a, 4) | inferred |
| 247 | 0x7c573c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x84, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x84, 4) | exact |
| 248 | 0x7c573c | (register, 0x4050, 4) = int_zext((ram, 0xcd75f2, 2)) | (register, 0x4050, 4) | (ram, 0xcd75f2, 2) | inferred |
| 249 | 0x7c5740 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x84, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x84, 4) | exact |
| 250 | 0x7c5740 | (register, 0x4058, 4) = int_zext((ram, 0xcd75f4, 2)) | (register, 0x4058, 4) | (ram, 0xcd75f4, 2) | inferred |
| 251 | 0x7c5744 | (register, 0x105, 1) = int_less((const, 0xfe, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0xfe, 4), (unique, 0x22f00, 4) | inferred |
| 252 | 0x7c5748 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x84, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x84, 4) | exact |
| 253 | 0x7c5748 | (register, 0x4040, 4) = int_zext((ram, 0xcd75f6, 2)) | (register, 0x4040, 4) | (ram, 0xcd75f6, 2) | inferred |
| 254 | 0x7c574c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 255 | 0x7c574c | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 256 | 0x7c574c | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 257 | 0x7c5750 | (register, 0x105, 1) = int_less((const, 0xfe, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0xfe, 4), (unique, 0x22f00, 4) | inferred |
| 258 | 0x7c5758 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 259 | 0x7c5758 | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 260 | 0x7c5758 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 261 | 0x7c575c | (register, 0x105, 1) = int_less((const, 0xfe, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0xfe, 4), (unique, 0x22f00, 4) | inferred |
| 262 | 0x7c5760 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 263 | 0x7c5760 | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 264 | 0x7c5760 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 265 | 0x7c5764 | (unique, 0x7d00, 4) = int_left((unique, 0x3b200, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x3b200, 4), (const, 0x8, 4) | inferred |
| 266 | 0x7c5764 | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x7d00, 4) | inferred |
| 267 | 0x7c576c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 268 | 0x7c5770 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 269 | 0x7c577c | (unique, 0x7d00, 4) = int_left((unique, 0x3b200, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x3b200, 4), (const, 0x10, 4) | inferred |
| 270 | 0x7c577c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 271 | 0x7c5784 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 272 | 0x7c5788 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 273 | 0x7c5788 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 274 | 0x7c5788 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 275 | 0x7c5788 | (ram, 0x98dfec, 4) = phi((ram, 0x98dfec, 4), (ram, 0x98dfec, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (ram, 0x98dfec, 4) | inferred |
| 276 | 0x7c5788 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 277 | 0x7c5788 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 278 | 0x7c5788 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 279 | 0x7c5788 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 280 | 0x7c5788 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 281 | 0x7c5788 | (ram, 0x98ec24, 4) = phi((ram, 0x98ec24, 4), (ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (ram, 0x98ec24, 4) | inferred |
| 282 | 0x7c5788 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 283 | 0x7c5788 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 284 | 0x7c5788 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 285 | 0x7c5788 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 286 | 0x7c5788 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 287 | 0x7c5788 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 288 | 0x7c5788 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 289 | 0x7c5788 | (ram, 0xdc4ce0, 8) = phi((ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | inferred |
| 290 | 0x7c5788 | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | inferred |
| 291 | 0x7c5788 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 292 | 0x7c5788 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 293 | 0x7c5788 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7c5788 | (unique, 0xe300, 8) = ptradd((unique, 0x10000298, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000298, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 295 | 0x7c578c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 296 | 0x7c578c | if ((unique, 0x31500, 1)) goto (ram, 0x7c592c, 1) |  | (ram, 0x7c592c, 1), (unique, 0x31500, 1) | inferred |
| 297 | 0x7c5794 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x7c5794 | (unique, 0x100001b8, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x100001b8, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 299 | 0x7c5794 | (unique, 0x10000318, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x28c, 8)) | (unique, 0x10000318, 8) | (unique, 0x100001b8, 8), (const, 0x28c, 8) | inferred |
| 300 | 0x7c5794 | (unique, 0xc000, 8) = ptradd((unique, 0x10000318, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000318, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 301 | 0x7c5798 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x7c5798 | (unique, 0x100001c8, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x100001c8, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 303 | 0x7c5798 | (unique, 0x10000330, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x354, 8)) | (unique, 0x10000330, 8) | (unique, 0x100001c8, 8), (const, 0x354, 8) | inferred |
| 304 | 0x7c5798 | (unique, 0xc000, 8) = ptradd((unique, 0x10000330, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000330, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 305 | 0x7c57b4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000520, 8) | exact |
| 306 | 0x7c57b4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 307 | 0x7c57b4 | (unique, 0x10000188, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x10000188, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 308 | 0x7c57b4 | (unique, 0x10000198, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x10000198, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 309 | 0x7c57b4 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x34, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000188, 8), (const, 0x34, 8) | inferred |
| 310 | 0x7c57b4 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x34, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000198, 8), (const, 0x34, 8) | inferred |
| 311 | 0x7c57b4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000348, 8), (register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000348, 8), (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 312 | 0x7c57b4 | (unique, 0x10000418, 8) = ptradd((unique, 0x10000360, 8), (register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000360, 8), (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 313 | 0x7c57b4 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 314 | 0x7c57b4 | (unique, 0x100004d0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7c57b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000420, 8), (const, 0x4, 8) | inferred |
| 316 | 0x7c57b4 | (unique, 0x10000520, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x100004d0, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7c57b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 318 | 0x7c57bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0xe2170c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xe2170c, 4) | inferred |
| 319 | 0x7c57cc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x7c57cc | (unique, 0x100001a8, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x100001a8, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 321 | 0x7c57cc | (unique, 0x10000378, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x34, 8)) | (unique, 0x10000378, 8) | (unique, 0x100001a8, 8), (const, 0x34, 8) | inferred |
| 322 | 0x7c57cc | (unique, 0x10000430, 8) = ptradd((unique, 0x10000378, 8), (register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000378, 8), (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 323 | 0x7c57cc | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 324 | 0x7c57cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000438, 8), (const, 0x8, 8) | inferred |
| 325 | 0x7c57d0 | (register, 0x5220, 4) = float_mult((stack, 0xffffffffffffff34, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (stack, 0xffffffffffffff34, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x7c57d4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0x98dfec, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x98dfec, 4) | inferred |
| 327 | 0x7c57d8 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff30, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x5000, 4) | inferred |
| 328 | 0x7c57dc | (register, 0x50e0, 4) = float_mult((stack, 0xffffffffffffff24, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffff24, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x7c57e0 | (register, 0x5200, 4) = float_mult((stack, 0xffffffffffffff2c, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffff2c, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x7c57e4 | (register, 0x5240, 4) = float_mult((stack, 0xffffffffffffff28, 4), (register, 0x5000, 4)) | (register, 0x5240, 4) | (stack, 0xffffffffffffff28, 4), (register, 0x5000, 4) | inferred |
| 331 | 0x7c57e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x7c57ec | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 333 | 0x7c57f0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 334 | 0x7c57f4 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x5240, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5240, 4) | inferred |
| 335 | 0x7c57f8 | (register, 0x5260, 4) = float_add((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 336 | 0x7c57fc | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 337 | 0x7c5800 | (register, 0x50c0, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 338 | 0x7c5808 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 339 | 0x7c5810 | (register, 0x50c0, 4) = float_add((register, 0x5200, 4), (register, 0x5260, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x5260, 4) | inferred |
| 340 | 0x7c5814 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 341 | 0x7c581c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 342 | 0x7c5820 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 343 | 0x7c5828 | (register, 0x5020, 4) = float_sub((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 344 | 0x7c582c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5240, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5240, 4) | inferred |
| 345 | 0x7c5834 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 346 | 0x7c583c | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 347 | 0x7c5844 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 348 | 0x7c5848 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 349 | 0x7c584c | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 350 | 0x7c584c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 351 | 0x7c5854 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 352 | 0x7c5858 | (register, 0x5120, 4) = float_add((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 353 | 0x7c585c | (register, 0x51a0, 4) = float_add((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x7c5864 | (unique, 0x10000564, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000564, 4) | (register, 0x4008, 4) | inferred |
| 355 | 0x7c5868 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 356 | 0x7c5868 | (register, 0x4008, 4) = phi((unique, 0x10000564, 4), (unique, 0x10000568, 4)) | (register, 0x4008, 4) | (unique, 0x10000564, 4), (unique, 0x10000568, 4) | inferred |
| 357 | 0x7c5868 | (ram, 0x98dfec, 4) = phi((ram, 0x98dfec, 4), (ram, 0x98dfec, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (ram, 0x98dfec, 4) | inferred |
| 358 | 0x7c5868 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 359 | 0x7c5868 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 360 | 0x7c5868 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 361 | 0x7c5868 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 362 | 0x7c5868 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 363 | 0x7c5868 | (ram, 0x98ec24, 4) = phi((ram, 0x98ec24, 4), (ram, 0x98ec24, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (ram, 0x98ec24, 4) | inferred |
| 364 | 0x7c5868 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 365 | 0x7c5868 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 366 | 0x7c5868 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 367 | 0x7c5868 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 368 | 0x7c5868 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 369 | 0x7c5868 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 370 | 0x7c5868 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 371 | 0x7c5868 | (ram, 0xdc4ce0, 8) = phi((ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (ram, 0xdc4ce0, 8) | inferred |
| 372 | 0x7c5868 | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4) | inferred |
| 373 | 0x7c5868 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 374 | 0x7c586c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x7c586c | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0xdc63d8, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0xdc63d8, 8) | inferred |
| 376 | 0x7c586c | (unique, 0x10000390, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x5e8, 8)) | (unique, 0x10000390, 8) | (unique, 0x100001d8, 8), (const, 0x5e8, 8) | inferred |
| 377 | 0x7c586c | (unique, 0x100005d4, 8) = (unique, 0x100005cc, 8) + (register, 0x40e0, 8) | (unique, 0x100005d4, 8) | (unique, 0x100005cc, 8), (register, 0x40e0, 8) | exact |
| 378 | 0x7c586c | (unique, 0x100005cc, 8) = cast((unique, 0x10000390, 8)) | (unique, 0x100005cc, 8) | (unique, 0x10000390, 8) | inferred |
| 379 | 0x7c586c | (unique, 0xc000, 8) = cast((unique, 0x100005d4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d4, 8) | inferred |
| 380 | 0x7c5880 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 381 | 0x7c5880 | (unique, 0x1000056c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000056c, 4) | (register, 0x5100, 4) | inferred |
| 382 | 0x7c5880 | (unique, 0x1000057c, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000057c, 4) | (register, 0x51e0, 4) | inferred |
| 383 | 0x7c5880 | (unique, 0x10000588, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000588, 4) | (register, 0x5140, 4) | inferred |
| 384 | 0x7c5880 | (unique, 0x1000059c, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000059c, 4) | (register, 0x5160, 4) | inferred |
| 385 | 0x7c5880 | (unique, 0x100005b0, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100005b0, 4) | (register, 0x51c0, 4) | inferred |
| 386 | 0x7c588c | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 387 | 0x7c5890 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 388 | 0x7c5894 | branch((ram, 0x7c58d4, 1)) |  | (ram, 0x7c58d4, 1) | inferred |
| 389 | 0x7c5894 | (unique, 0x10000598, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000598, 4) | (register, 0x50c0, 4) | inferred |
| 390 | 0x7c5894 | (unique, 0x100005ac, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100005ac, 4) | (register, 0x50c0, 4) | inferred |
| 391 | 0x7c5894 | (unique, 0x100005c0, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100005c0, 4) | (register, 0x50c0, 4) | inferred |
| 392 | 0x7c58a0 | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 393 | 0x7c58a8 | branch((ram, 0x7c58d4, 1)) |  | (ram, 0x7c58d4, 1) | inferred |
| 394 | 0x7c58a8 | (unique, 0x10000578, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000578, 4) | (register, 0x5180, 4) | inferred |
| 395 | 0x7c58a8 | (unique, 0x10000594, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000594, 4) | (register, 0x5020, 4) | inferred |
| 396 | 0x7c58a8 | (unique, 0x100005a8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005a8, 4) | (register, 0x5020, 4) | inferred |
| 397 | 0x7c58a8 | (unique, 0x100005bc, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005bc, 4) | (register, 0x5020, 4) | inferred |
| 398 | 0x7c58bc | branch((ram, 0x7c58d4, 1)) |  | (ram, 0x7c58d4, 1) | inferred |
| 399 | 0x7c58bc | (unique, 0x10000574, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000574, 4) | (register, 0x5180, 4) | inferred |
| 400 | 0x7c58bc | (unique, 0x10000584, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000584, 4) | (register, 0x5180, 4) | inferred |
| 401 | 0x7c58bc | (unique, 0x10000590, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000590, 4) | (register, 0x5020, 4) | inferred |
| 402 | 0x7c58bc | (unique, 0x100005a4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005a4, 4) | (register, 0x5020, 4) | inferred |
| 403 | 0x7c58bc | (unique, 0x100005b8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005b8, 4) | (register, 0x5020, 4) | inferred |
| 404 | 0x7c58c4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 405 | 0x7c58d0 | (unique, 0x10000570, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000570, 4) | (register, 0x5100, 4) | inferred |
| 406 | 0x7c58d0 | (unique, 0x10000580, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000580, 4) | (register, 0x5180, 4) | inferred |
| 407 | 0x7c58d0 | (unique, 0x1000058c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000058c, 4) | (register, 0x5120, 4) | inferred |
| 408 | 0x7c58d0 | (unique, 0x100005a0, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100005a0, 4) | (register, 0x51a0, 4) | inferred |
| 409 | 0x7c58d0 | (unique, 0x100005b4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005b4, 4) | (register, 0x5020, 4) | inferred |
| 410 | 0x7c58d4 | (register, 0x5100, 4) = phi((unique, 0x1000056c, 4), (unique, 0x10000570, 4), (unique, 0x10000574, 4), (unique, 0x10000578, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000056c, 4), (unique, 0x10000570, 4), (unique, 0x100005... | inferred |
| 411 | 0x7c58d4 | (register, 0x51e0, 4) = phi((unique, 0x1000057c, 4), (unique, 0x10000580, 4), (unique, 0x10000584, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (unique, 0x1000057c, 4), (unique, 0x10000580, 4), (unique, 0x100005... | inferred |
| 412 | 0x7c58d4 | (register, 0x5140, 4) = phi((unique, 0x10000588, 4), (unique, 0x1000058c, 4), (unique, 0x10000590, 4), (unique, 0x10000594, 4), (unique, 0x10000598, 4)) | (register, 0x5140, 4) | (unique, 0x10000588, 4), (unique, 0x1000058c, 4), (unique, 0x100005... | inferred |
| 413 | 0x7c58d4 | (register, 0x5160, 4) = phi((unique, 0x1000059c, 4), (unique, 0x100005a0, 4), (unique, 0x100005a4, 4), (unique, 0x100005a8, 4), (unique, 0x100005ac, 4)) | (register, 0x5160, 4) | (unique, 0x1000059c, 4), (unique, 0x100005a0, 4), (unique, 0x100005... | inferred |
| 414 | 0x7c58d4 | (register, 0x51c0, 4) = phi((unique, 0x100005b0, 4), (unique, 0x100005b4, 4), (unique, 0x100005b8, 4), (unique, 0x100005bc, 4), (unique, 0x100005c0, 4)) | (register, 0x51c0, 4) | (unique, 0x100005b0, 4), (unique, 0x100005b4, 4), (unique, 0x100005... | inferred |
| 415 | 0x7c58d4 | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 416 | 0x7c58d4 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 417 | 0x7c58d4 | (register, 0x4048, 8) = ptradd((unique, 0x100002d8, 8), (unique, 0x10000530, 8), (const, 0x24, 8)) | (register, 0x4048, 8) | (unique, 0x100002d8, 8), (unique, 0x10000530, 8), (const, 0x24, 8) | inferred |
| 418 | 0x7c58d4 | (unique, 0x10000530, 8) = int_sext((unique, 0x100005dc, 4)) | (unique, 0x10000530, 8) | (unique, 0x100005dc, 4) | inferred |
| 419 | 0x7c58d4 | (unique, 0x10000538, 8) = int_sext((unique, 0x100005e0, 4)) | (unique, 0x10000538, 8) | (unique, 0x100005e0, 4) | inferred |
| 420 | 0x7c58d4 | (unique, 0x10000540, 8) = int_sext((unique, 0x100005e4, 4)) | (unique, 0x10000540, 8) | (unique, 0x100005e4, 4) | inferred |
| 421 | 0x7c58d4 | (unique, 0x10000548, 8) = int_sext((unique, 0x100005e8, 4)) | (unique, 0x10000548, 8) | (unique, 0x100005e8, 4) | inferred |
| 422 | 0x7c58d4 | (unique, 0x10000550, 8) = int_sext((unique, 0x100005f0, 4)) | (unique, 0x10000550, 8) | (unique, 0x100005f0, 4) | inferred |
| 423 | 0x7c58d4 | (unique, 0x10000558, 8) = int_sext((unique, 0x100005f4, 4)) | (unique, 0x10000558, 8) | (unique, 0x100005f4, 4) | inferred |
| 424 | 0x7c58d4 | (unique, 0x100005dc, 4) = cast((register, 0x4008, 4)) | (unique, 0x100005dc, 4) | (register, 0x4008, 4) | inferred |
| 425 | 0x7c58d4 | (unique, 0x100005e0, 4) = cast((register, 0x4008, 4)) | (unique, 0x100005e0, 4) | (register, 0x4008, 4) | inferred |
| 426 | 0x7c58d4 | (unique, 0x100005e4, 4) = cast((register, 0x4008, 4)) | (unique, 0x100005e4, 4) | (register, 0x4008, 4) | inferred |
| 427 | 0x7c58d4 | (unique, 0x100005e8, 4) = cast((register, 0x4008, 4)) | (unique, 0x100005e8, 4) | (register, 0x4008, 4) | inferred |
| 428 | 0x7c58d4 | (unique, 0x100005f0, 4) = cast((register, 0x4008, 4)) | (unique, 0x100005f0, 4) | (register, 0x4008, 4) | inferred |
| 429 | 0x7c58d4 | (unique, 0x100005f4, 4) = cast((register, 0x4008, 4)) | (unique, 0x100005f4, 4) | (register, 0x4008, 4) | inferred |
| 430 | 0x7c58d8 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 431 | 0x7c58dc | *((unique, 0x100004e8, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e8, 8), (register, 0x51c0, 4) | exact |
| 432 | 0x7c58dc | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 433 | 0x7c58dc | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x2d6, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x2d6, 4) | inferred |
| 434 | 0x7c58dc | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x2d8, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x2d8, 4) | inferred |
| 435 | 0x7c58dc | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x2d6, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x2d6, 4) | inferred |
| 436 | 0x7c58dc | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x2d8, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x2d8, 4) | inferred |
| 437 | 0x7c58dc | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x2d6, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x2d6, 4) | inferred |
| 438 | 0x7c58dc | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x2d8, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x2d8, 4) | inferred |
| 439 | 0x7c58dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d6, 4) | inferred |
| 440 | 0x7c58dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d8, 4) | inferred |
| 441 | 0x7c58dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2d6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2d6, 4) | inferred |
| 442 | 0x7c58dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2d8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2d8, 4) | inferred |
| 443 | 0x7c58dc | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x2d6, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x2d6, 4) | inferred |
| 444 | 0x7c58dc | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x2d8, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x2d8, 4) | inferred |
| 445 | 0x7c58dc | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x2d6, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x2d6, 4) | inferred |
| 446 | 0x7c58dc | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x2d8, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x2d8, 4) | inferred |
| 447 | 0x7c58dc | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x2d6, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x2d6, 4) | inferred |
| 448 | 0x7c58dc | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x2d8, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x2d8, 4) | inferred |
| 449 | 0x7c58dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d6, 4) | inferred |
| 450 | 0x7c58dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d8, 4) | inferred |
| 451 | 0x7c58dc | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x2d6, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x2d6, 4) | inferred |
| 452 | 0x7c58dc | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x2d8, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x2d8, 4) | inferred |
| 453 | 0x7c58dc | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x2d6, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x2d6, 4) | inferred |
| 454 | 0x7c58dc | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x2d8, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x2d8, 4) | inferred |
| 455 | 0x7c58dc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2d6, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2d6, 4) | inferred |
| 456 | 0x7c58dc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2d8, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2d8, 4) | inferred |
| 457 | 0x7c58dc | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 458 | 0x7c58dc | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7c58dc | (unique, 0x10000450, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7c58dc | (unique, 0x10000458, 8) = ptradd((unique, 0x100003a0, 8), (unique, 0x10000538, 8), (const, 0x24, 8)) | (unique, 0x10000458, 8) | (unique, 0x100003a0, 8), (unique, 0x10000538, 8), (const, 0x24, 8) | inferred |
| 461 | 0x7c58dc | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 462 | 0x7c58dc | (unique, 0x100004e8, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 463 | 0x7c58dc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000460, 8), (const, 0x4, 8) | inferred |
| 464 | 0x7c58e0 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 465 | 0x7c58e0 | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x2da, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x2da, 4) | inferred |
| 466 | 0x7c58e0 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x2da, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x2da, 4) | inferred |
| 467 | 0x7c58e0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x2da, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x2da, 4) | inferred |
| 468 | 0x7c58e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2da, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2da, 4) | inferred |
| 469 | 0x7c58e0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2da, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2da, 4) | inferred |
| 470 | 0x7c58e0 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x2da, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x2da, 4) | inferred |
| 471 | 0x7c58e0 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x2da, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x2da, 4) | inferred |
| 472 | 0x7c58e0 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x2da, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x2da, 4) | inferred |
| 473 | 0x7c58e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2da, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2da, 4) | inferred |
| 474 | 0x7c58e0 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x2da, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x2da, 4) | inferred |
| 475 | 0x7c58e0 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x2da, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x2da, 4) | inferred |
| 476 | 0x7c58e0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2da, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2da, 4) | inferred |
| 477 | 0x7c58e0 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 478 | 0x7c58e0 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7c58e0 | (unique, 0x10000470, 8) = ptradd((unique, 0x100003b0, 8), (unique, 0x10000540, 8), (const, 0x24, 8)) | (unique, 0x10000470, 8) | (unique, 0x100003b0, 8), (unique, 0x10000540, 8), (const, 0x24, 8) | inferred |
| 480 | 0x7c58e0 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 481 | 0x7c58e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000478, 8), (const, 0x8, 8) | inferred |
| 482 | 0x7c58e4 | *((unique, 0x10000528, 8)) = (unique, 0x100005ec, 4) |  | (const, 0x1b1, 4), (unique, 0x10000528, 8), (unique, 0x100005ec, 4) | exact |
| 483 | 0x7c58e4 | (ram, 0x98dfec, 4) = indirect((ram, 0x98dfec, 4), (const, 0x2dc, 4)) | (ram, 0x98dfec, 4) | (ram, 0x98dfec, 4), (const, 0x2dc, 4) | inferred |
| 484 | 0x7c58e4 | (ram, 0x98ec24, 4) = indirect((ram, 0x98ec24, 4), (const, 0x2dc, 4)) | (ram, 0x98ec24, 4) | (ram, 0x98ec24, 4), (const, 0x2dc, 4) | inferred |
| 485 | 0x7c58e4 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x2dc, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x2dc, 4) | inferred |
| 486 | 0x7c58e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2dc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2dc, 4) | inferred |
| 487 | 0x7c58e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2dc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2dc, 4) | inferred |
| 488 | 0x7c58e4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x2dc, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x2dc, 4) | inferred |
| 489 | 0x7c58e4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x2dc, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x2dc, 4) | inferred |
| 490 | 0x7c58e4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x2dc, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x2dc, 4) | inferred |
| 491 | 0x7c58e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2dc, 4) | inferred |
| 492 | 0x7c58e4 | (ram, 0xdc4ce0, 8) = indirect((ram, 0xdc4ce0, 8), (const, 0x2dc, 4)) | (ram, 0xdc4ce0, 8) | (ram, 0xdc4ce0, 8), (const, 0x2dc, 4) | inferred |
| 493 | 0x7c58e4 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x2dc, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x2dc, 4) | inferred |
| 494 | 0x7c58e4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2dc, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2dc, 4) | inferred |
| 495 | 0x7c58e4 | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 496 | 0x7c58e4 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 497 | 0x7c58e4 | (unique, 0x10000488, 8) = ptradd((unique, 0x100003c0, 8), (unique, 0x10000548, 8), (const, 0x24, 8)) | (unique, 0x10000488, 8) | (unique, 0x100003c0, 8), (unique, 0x10000548, 8), (const, 0x24, 8) | inferred |
| 498 | 0x7c58e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000488, 8), (const, 0x18, 8) | inferred |
| 499 | 0x7c58e4 | (unique, 0x10000500, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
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

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x7c552c\n0x7c556c"]
    BB1["Block 1\n0x7c5570\n0x7c557c"]
    BB2["Block 2\n0x7c5580\n0x7c558c"]
    BB3["Block 3\n0x7c5590\n0x7c55ac"]
    BB4["Block 4\n0x7c55b0\n0x7c55b4"]
    BB5["Block 5\n0x7c55dc\n0x7c55f4"]
    BB6["Block 6\n0x7c55f8\n0x7c5600"]
    BB7["Block 7\n0x7c55b8\n0x7c55cc"]
    BB8["Block 8\n0x7c55d0\n0x7c55d8"]
    BB9["Block 9\n0x7c5604\n0x7c5620"]
    BB10["Block 10\n0x7c566c\n0x7c5670"]
    BB11["Block 11\n0x7c5624\n0x7c5628"]
    BB12["Block 12\n0x7c562c\n0x7c5638"]
    BB13["Block 13\n0x7c56a4\n0x7c56d8"]
    BB14["Block 14\n0x7c563c\n0x7c5668"]
    BB15["Block 15\n0x7c56dc\n0x7c574c"]
    BB16["Block 16\n0x7c574c\n0x7c574c"]
    BB17["Block 17\n0x7c574c\n0x7c5758"]
    BB18["Block 18\n0x7c5758\n0x7c5758"]
    BB19["Block 19\n0x7c5758\n0x7c5760"]
    BB20["Block 20\n0x7c5760\n0x7c5760"]
    BB21["Block 21\n0x7c5760\n0x7c5784"]
    BB22["Block 22\n0x7c5788\n0x7c578c"]
    BB23["Block 23\n0x7c5790\n0x7c5864"]
    BB24["Block 24\n0x7c5868\n0x7c5880"]
    BB25["Block 25\n0x7c58c0\n0x7c58d0"]
    BB26["Block 26\n0x7c58ac\n0x7c58bc"]
    BB27["Block 27\n0x7c5898\n0x7c58a8"]
    BB28["Block 28\n0x7c5884\n0x7c5894"]
    BB29["Block 29\n0x7c58d4\n0x7c58ec"]
    BB30["Block 30\n0x7c58f0\n0x7c58f4"]
    BB31["Block 31\n0x7c58f8\n0x7c5908"]
    BB32["Block 32\n0x7c590c\n0x7c5914"]
    BB33["Block 33\n0x7c5918\n0x7c5918"]
    BB34["Block 34\n0x7c591c\n0x7c5928"]
    BB35["Block 35\n0x7c592c\n0x7c5934"]
    BB36["Block 36\n0x7c5938\n0x7c593c"]
    BB37["Block 37\n0x7c5940\n0x7c5954"]
    BB38["Block 38\n0x7c5958\n0x7c5960"]
    BB39["Block 39\n0x7c5964\n0x7c5994"]
    BB40["Block 40\n0x7c5674\n0x7c56a0"]
    BB0 -->|"branch false"| BB40
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB40
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB40
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB40
    BB11 -->|"branch false"| BB40
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"switch case"| BB28
    BB24 -->|"switch case"| BB27
    BB24 -->|"switch case"| BB26
    BB24 -->|"switch case"| BB25
    BB24 -->|"switch case"| BB29
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB24
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB22
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c552c | 0x7c556c | 0 | 2 |
| 1 | 0x7c5570 | 0x7c557c | 1 | 2 |
| 2 | 0x7c5580 | 0x7c558c | 1 | 2 |
| 3 | 0x7c5590 | 0x7c55ac | 1 | 2 |
| 4 | 0x7c55b0 | 0x7c55b4 | 1 | 2 |
| 5 | 0x7c55dc | 0x7c55f4 | 2 | 2 |
| 6 | 0x7c55f8 | 0x7c5600 | 1 | 1 |
| 7 | 0x7c55b8 | 0x7c55cc | 1 | 2 |
| 8 | 0x7c55d0 | 0x7c55d8 | 1 | 1 |
| 9 | 0x7c5604 | 0x7c5620 | 4 | 2 |
| 10 | 0x7c566c | 0x7c5670 | 1 | 1 |
| 11 | 0x7c5624 | 0x7c5628 | 1 | 2 |
| 12 | 0x7c562c | 0x7c5638 | 1 | 2 |
| 13 | 0x7c56a4 | 0x7c56d8 | 1 | 1 |
| 14 | 0x7c563c | 0x7c5668 | 1 | 1 |
| 15 | 0x7c56dc | 0x7c574c | 2 | 2 |
| 16 | 0x7c574c | 0x7c574c | 1 | 1 |
| 17 | 0x7c574c | 0x7c5758 | 2 | 2 |
| 18 | 0x7c5758 | 0x7c5758 | 1 | 1 |
| 19 | 0x7c5758 | 0x7c5760 | 2 | 2 |
| 20 | 0x7c5760 | 0x7c5760 | 1 | 1 |
| 21 | 0x7c5760 | 0x7c5784 | 2 | 1 |
| 22 | 0x7c5788 | 0x7c578c | 2 | 2 |
| 23 | 0x7c5790 | 0x7c5864 | 1 | 1 |
| 24 | 0x7c5868 | 0x7c5880 | 2 | 5 |
| 25 | 0x7c58c0 | 0x7c58d0 | 1 | 1 |
| 26 | 0x7c58ac | 0x7c58bc | 1 | 1 |
| 27 | 0x7c5898 | 0x7c58a8 | 1 | 1 |
| 28 | 0x7c5884 | 0x7c5894 | 1 | 1 |
| 29 | 0x7c58d4 | 0x7c58ec | 5 | 2 |
| 30 | 0x7c58f0 | 0x7c58f4 | 1 | 2 |
| 31 | 0x7c58f8 | 0x7c5908 | 1 | 2 |
| 32 | 0x7c590c | 0x7c5914 | 1 | 1 |
| 33 | 0x7c5918 | 0x7c5918 | 2 | 1 |
| 34 | 0x7c591c | 0x7c5928 | 3 | 2 |
| 35 | 0x7c592c | 0x7c5934 | 2 | 2 |
| 36 | 0x7c5938 | 0x7c593c | 1 | 2 |
| 37 | 0x7c5940 | 0x7c5954 | 1 | 2 |
| 38 | 0x7c5958 | 0x7c5960 | 1 | 1 |
| 39 | 0x7c5964 | 0x7c5994 | 3 | 0 |
| 40 | 0x7c5674 | 0x7c56a0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x7c552c\n0x7c556f"]
    BB1["Block 1\n0x7c5570\n0x7c557f"]
    BB2["Block 2\n0x7c5580\n0x7c558f"]
    BB3["Block 3\n0x7c5590\n0x7c55af"]
    BB4["Block 4\n0x7c55b0\n0x7c55b7"]
    BB5["Block 5\n0x7c55b8\n0x7c55cf"]
    BB6["Block 6\n0x7c55d0\n0x7c55db"]
    BB7["Block 7\n0x7c55dc\n0x7c55f7"]
    BB8["Block 8\n0x7c55f8\n0x7c5603"]
    BB9["Block 9\n0x7c5604\n0x7c5623"]
    BB10["Block 10\n0x7c5624\n0x7c562b"]
    BB11["Block 11\n0x7c562c\n0x7c563b"]
    BB12["Block 12\n0x7c563c\n0x7c566b"]
    BB13["Block 13\n0x7c566c\n0x7c5673"]
    BB14["Block 14\n0x7c5674\n0x7c56a3"]
    BB15["Block 15\n0x7c56a4\n0x7c56db"]
    BB16["Block 16\n0x7c56dc\n0x7c5787"]
    BB17["Block 17\n0x7c5788\n0x7c578f"]
    BB18["Block 18\n0x7c5790\n0x7c5867"]
    BB19["Block 19\n0x7c5868\n0x7c5877"]
    BB20["Block 20\n0x7c5878\n0x7c587f"]
    BB21["Block 21\n0x7c5880\n0x7c5883"]
    BB22["Block 22\n0x7c5884\n0x7c5897"]
    BB23["Block 23\n0x7c5898\n0x7c58ab"]
    BB24["Block 24\n0x7c58ac\n0x7c58bf"]
    BB25["Block 25\n0x7c58c0\n0x7c58d3"]
    BB26["Block 26\n0x7c58d4\n0x7c58ef"]
    BB27["Block 27\n0x7c58f0\n0x7c58f7"]
    BB28["Block 28\n0x7c58f8\n0x7c590b"]
    BB29["Block 29\n0x7c590c\n0x7c5917"]
    BB30["Block 30\n0x7c5918\n0x7c591b"]
    BB31["Block 31\n0x7c591c\n0x7c592b"]
    BB32["Block 32\n0x7c592c\n0x7c5937"]
    BB33["Block 33\n0x7c5938\n0x7c593f"]
    BB34["Block 34\n0x7c5940\n0x7c5957"]
    BB35["Block 35\n0x7c5958\n0x7c5963"]
    BB36["Block 36\n0x7c5964\n0x7c5997"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"COMPUTED JUMP"| BB22
    BB21 -->|"COMPUTED JUMP"| BB23
    BB21 -->|"COMPUTED JUMP"| BB24
    BB21 -->|"COMPUTED JUMP"| BB25
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB19
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB17
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c552c | 0x7c556f | 17 |
| 1 | 0x7c5570 | 0x7c557f | 4 |
| 2 | 0x7c5580 | 0x7c558f | 4 |
| 3 | 0x7c5590 | 0x7c55af | 8 |
| 4 | 0x7c55b0 | 0x7c55b7 | 2 |
| 5 | 0x7c55b8 | 0x7c55cf | 6 |
| 6 | 0x7c55d0 | 0x7c55db | 3 |
| 7 | 0x7c55dc | 0x7c55f7 | 7 |
| 8 | 0x7c55f8 | 0x7c5603 | 3 |
| 9 | 0x7c5604 | 0x7c5623 | 8 |
| 10 | 0x7c5624 | 0x7c562b | 2 |
| 11 | 0x7c562c | 0x7c563b | 4 |
| 12 | 0x7c563c | 0x7c566b | 12 |
| 13 | 0x7c566c | 0x7c5673 | 2 |
| 14 | 0x7c5674 | 0x7c56a3 | 12 |
| 15 | 0x7c56a4 | 0x7c56db | 14 |
| 16 | 0x7c56dc | 0x7c5787 | 43 |
| 17 | 0x7c5788 | 0x7c578f | 2 |
| 18 | 0x7c5790 | 0x7c5867 | 54 |
| 19 | 0x7c5868 | 0x7c5877 | 4 |
| 20 | 0x7c5878 | 0x7c587f | 2 |
| 21 | 0x7c5880 | 0x7c5883 | 1 |
| 22 | 0x7c5884 | 0x7c5897 | 5 |
| 23 | 0x7c5898 | 0x7c58ab | 5 |
| 24 | 0x7c58ac | 0x7c58bf | 5 |
| 25 | 0x7c58c0 | 0x7c58d3 | 5 |
| 26 | 0x7c58d4 | 0x7c58ef | 7 |
| 27 | 0x7c58f0 | 0x7c58f7 | 2 |
| 28 | 0x7c58f8 | 0x7c590b | 5 |
| 29 | 0x7c590c | 0x7c5917 | 3 |
| 30 | 0x7c5918 | 0x7c591b | 1 |
| 31 | 0x7c591c | 0x7c592b | 4 |
| 32 | 0x7c592c | 0x7c5937 | 3 |
| 33 | 0x7c5938 | 0x7c593f | 2 |
| 34 | 0x7c5940 | 0x7c5957 | 6 |
| 35 | 0x7c5958 | 0x7c5963 | 3 |
| 36 | 0x7c5964 | 0x7c5997 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 24 | 28 |
| 24 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 29 | 34 |
| 22 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 0 | 40 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 24 | — | 5 | 0..4 | 28, 27, 26, 25, 29 | out_edges=5 |
| jump_table_candidate | 24 | 0x7c5880 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32d800, 8) |
| call_arg | callee: (ram, 0x31dce0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x324420, 8) |
| call_arg | callee: (ram, 0x31b7c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0x100004e8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000528, 8) |
| global_write | addr: (unique, 0x10000508, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x32f760, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x32f760, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x328940, 8) |
| call_arg | callee: (ram, 0x7c5384, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MovingFogRender["MovingFogRender"]
    FindPlayerPed_callee["FindPlayerPed"]
    MovingFogRender -->|"call"| FindPlayerPed_callee
    CamNoRain_callee["CamNoRain"]
    MovingFogRender -->|"call"| CamNoRain_callee
    PlayerNoRain_callee["PlayerNoRain"]
    MovingFogRender -->|"call"| PlayerNoRain_callee
    cosf_callee["cosf"]
    MovingFogRender -->|"call"| cosf_callee
    sinf_callee["sinf"]
    MovingFogRender -->|"call"| sinf_callee
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    MovingFogRender -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    MovingFogRender -->|"call"| ImmediateModeRenderStatesSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MovingFogRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MovingFogRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    MovingFogRender -->|"call"| RwRenderStateSet_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    MovingFogRender -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderPrimitive_callee["RwIm3DRenderPrimitive"]
    MovingFogRender -->|"call"| RwIm3DRenderPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    MovingFogRender -->|"call"| RwIm3DEnd_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    MovingFogRender -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderPrimitive_callee["RwIm3DRenderPrimitive"]
    MovingFogRender -->|"call"| RwIm3DRenderPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    MovingFogRender -->|"call"| RwIm3DEnd_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    MovingFogRender -->|"call"| ImmediateModeRenderStatesReStore_callee
    MovingFog_Update_callee["MovingFog_Update"]
    MovingFogRender -->|"call"| MovingFog_Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7c5584` | No | Yes | FindPlayerPed |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x7c55a8` | No | Yes | CamNoRain |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x7c55b0` | No | Yes | PlayerNoRain |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7c56ac` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c56b8` | No | Yes | sinf |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x324420` | `0x7c56e0` | No | Yes | ImmediateModeRenderStatesStore |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x31b7c0` | `0x7c56e4` | No | Yes | ImmediateModeRenderStatesSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c56f0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c5708` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c5714` | No | Yes | RwRenderStateSet |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7c5904` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderPrimitive` | `—` | `0x32f760` | `0x7c5910` | No | Yes | RwIm3DRenderPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7c5914` | No | Yes | RwIm3DEnd |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7c5950` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderPrimitive` | `—` | `0x32f760` | `0x7c595c` | No | Yes | RwIm3DRenderPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7c5960` | No | Yes | RwIm3DEnd |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x328940` | `0x7c5964` | No | Yes | ImmediateModeRenderStatesReStore |
| `MovingFog_Update` | `CClouds` | `0x7c5384` | `0x7c5994` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8860f0` | — | — | INDIRECTION | No | Yes |
| `0x909158` | — | — | DATA | No | Yes |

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

