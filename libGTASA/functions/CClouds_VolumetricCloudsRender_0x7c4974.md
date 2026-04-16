# Function: `VolumetricCloudsRender`

> **Qualified Name:** `CClouds::VolumetricCloudsRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c4974` |
| **Signature** | `void VolumetricCloudsRender(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 531 |
| **Body Range** | `0x7c4974` .. `0x7c51bf` |

## Function Metadata

**Comment:**

clouds.cpp:1703
DWARF DIE: 11fa698
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c4974
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void VolumetricCloudsRender(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetFxQuality @ 0x31c770 | Fx_c
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: ImmediateModeRenderStatesStore @ 0x324420 | CPostEffects
 * CALLEE: ImmediateModeRenderStatesSet @ 0x31b7c0 | CPostEffects
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: VolumetricClouds_Create @ 0x7c45ac | CClouds
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderPrimitive @ 0x32f760 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: ImmediateModeRenderStatesReStore @ 0x328940 | CPostEffects
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: CMatrix * | CMatrix
 * TYPE: void * | void
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: FxQuality_e | FxQuality_e
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clouds.cpp:1703
   DWARF DIE: 11fa698
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClouds::VolumetricCloudsRender(void)

{
  long lVar1;
  uint uVar2;
  RwUInt32 RVar3;
  CSimpleTransform *pCVar4;
  ulong uVar5;
  int iVar6;
  RwReal RVar7;
  RwReal RVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  FxQuality_e FVar16;
  int iVar17;
  CPlayerPed *pCVar18;
  CVehicle *pCVar19;
  void *pvVar20;
  UInt8 red;
  CMatrix *pCVar21;
  uint uVar22;
  uint uVar23;
  RwUInt32 numVerts;
  int iVar24;
  int iVar25;
  long lVar26;
  ulong uVar27;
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
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar39;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  CVector CVar45;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_b0;
  float local_ac;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_a8 [2];
  
                    /* Unresolved local var: FxQuality_e fxq@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: RwUInt32 transformFlags@[???]
                       Unresolved local var: bool bCreateCloud@[???]
                       Unresolved local var: Int32 n@[???]
                       Unresolved local var: Int32 maxImmediateModeVerticesAvailable@[???]
                       Unresolved local var: Int32 intensity@[???]
                       Unresolved local var: int32 rgb@[???]
                       Unresolved local var: int32 r@[???]
                       Unresolved local var: int32 g@[???]
                       Unresolved local var: int32 b@[???]
                       Unresolved local var: RwReal x@[???]
                       Unresolved local var: RwReal y@[???]
                       Unresolved local var: RwReal z@[???]
                       Unresolved local var: RwReal sx@[???]
                       Unresolved local var: RwReal sy@[???]
                       Unresolved local var: RwReal sz@[???]
                       Unresolved local var: CVector posCamera@[???]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: CVector posPlayer@[???] */
  if (CGame::currArea != AREA_MAIN_MAP) {
    return;
  }
  pCVar18 = FindPlayerPed(-1);
  if ((pCVar18->super_CPed).super_CPhysical.super_CEntity.m_areaCode != '\0') {
    return;
  }
  FVar16 = Fx_c::GetFxQuality(&g_fx);
  fVar28 = 0.66;
  if (FVar16 != FX_QUALITY_MEDIUM) {
    fVar28 = 1.0;
  }
  m_fVolumetricCloudDensity = 0.5;
  if (FVar16 != FX_QUALITY_LOW) {
    m_fVolumetricCloudDensity = fVar28;
  }
  m_VolumetricCloudsUsedNum = (Int32)(m_fVolumetricCloudDensity * 180.0);
  if (m_VolumetricCloudsUsedNum < 1) {
    return;
  }
  if (0xb4 < m_VolumetricCloudsUsedNum) {
    m_VolumetricCloudsUsedNum = 0xb4;
  }
                    /* Begin: inline float VolumetricCloudsGetMaxDistance(void)
                       Unresolved local var: float maxDistance@[???]
                       Unresolved local var: float farPlane@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  m_fVolumetricCloudMaxDistance = (float)NEON_fminnm((Scene.camera)->farPlane,0x44160000);
  pCVar4 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar28 = (pCVar4->m_translate).super_RwV3d.x;
  fVar41 = (pCVar4->m_translate).super_RwV3d.y;
  fVar42 = (pCVar4->m_translate).super_RwV3d.z;
  if (((VolumetricCloudsRender()::gPosLastCamera & 1) == 0) &&
     (iVar17 = __cxa_guard_acquire(&VolumetricCloudsRender()::gPosLastCamera), iVar17 != 0)) {
    __cxa_guard_release(&VolumetricCloudsRender()::gPosLastCamera);
  }
  if (m_bVolumetricCloudHeightSwitch != false) {
                    /* Begin: inline float GetTimeStep(void) */
    if (fVar42 < 220.0) {
      VolumetricCloudsRender::gfVolumetricCloudFader =
           VolumetricCloudsRender::gfVolumetricCloudFader + CTimer::ms_fTimeStep * 4.0;
      if (255.0 <= VolumetricCloudsRender::gfVolumetricCloudFader) {
        VolumetricCloudsRender::gfVolumetricCloudFader = 255.0;
        return;
      }
      goto LAB_007c4b30;
    }
    VolumetricCloudsRender::gfVolumetricCloudFader =
         VolumetricCloudsRender::gfVolumetricCloudFader + CTimer::ms_fTimeStep * -4.0;
    if (0.0 <= VolumetricCloudsRender::gfVolumetricCloudFader) goto LAB_007c4b30;
  }
  VolumetricCloudsRender::gfVolumetricCloudFader = 0.0;
LAB_007c4b30:
  CPostEffects::ImmediateModeRenderStatesStore();
  CPostEffects::ImmediateModeRenderStatesSet();
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,ms_vc.pTexture[0]->raster);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
  pCVar19 = FindPlayerVehicle(-1,false);
  CVar45 = FindPlayerCoors(-1);
  fVar36 = CVar45.super_RwV3d.z;
  fVar32 = CVar45.super_RwV3d.y;
  fVar37 = CVar45.super_RwV3d.x;
  if (((VolumetricCloudsRender()::gPosLastPlayer & 1) == 0) &&
     (iVar17 = __cxa_guard_acquire(&VolumetricCloudsRender()::gPosLastPlayer), iVar17 != 0)) {
    __cxa_guard_release(&VolumetricCloudsRender()::gPosLastPlayer);
  }
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if (((((fVar28 != VolumetricCloudsRender::gPosLastCamera.super_RwV3d.x) ||
        (fVar41 != VolumetricCloudsRender::gPosLastCamera.super_RwV3d.y)) ||
       (fVar42 != VolumetricCloudsRender::gPosLastCamera.super_RwV3d.z)) ||
      ((fVar37 != VolumetricCloudsRender::gPosLastPlayer.super_RwV3d.x ||
       (fVar32 != VolumetricCloudsRender::gPosLastPlayer.super_RwV3d.y)))) ||
     (bVar13 = fVar36 != VolumetricCloudsRender::gPosLastPlayer.super_RwV3d.z,
     VolumetricCloudsRender::gPosLastCamera.super_RwV3d.x = fVar28,
     VolumetricCloudsRender::gPosLastCamera.super_RwV3d.y = fVar41,
     VolumetricCloudsRender::gPosLastCamera.super_RwV3d.z = fVar42,
     VolumetricCloudsRender::gPosLastPlayer.super_RwV3d.x = fVar37,
     VolumetricCloudsRender::gPosLastPlayer.super_RwV3d.y = fVar32,
     VolumetricCloudsRender::gPosLastPlayer.super_RwV3d.z = fVar36, bVar13)) {
                    /* Begin: lexical_block_6
                       Unresolved local var: float createRandomZ@[???]
                       Unresolved local var: float createRandomY@[???]
                       Unresolved local var: float createRandomX@[???]
                       Unresolved local var: CVector posCreate@[???] */
    if (pCVar19 == (CVehicle *)0x0) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar31 = m_fVolumetricCloudMaxDistance + 200.0;
      fVar29 = fVar31 * TheCamera.m_cameraMatrix.zy;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      aVar39 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
               (fVar28 + fVar31 * TheCamera.m_cameraMatrix.xy);
      fVar38 = fVar41 + TheCamera.m_cameraMatrix.yy * fVar31;
      fVar31 = fVar42;
    }
    else {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar21 = (pCVar19->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      fVar31 = m_fVolumetricCloudMaxDistance + 200.0;
      fVar29 = fVar31 * pCVar21->zy;
      pCVar4 = &(pCVar19->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar21 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar21->tx;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      aVar39 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
               ((pCVar4->m_translate).super_RwV3d.x + fVar31 * pCVar21->xy);
      fVar38 = (pCVar4->m_translate).super_RwV3d.y + pCVar21->yy * fVar31;
      fVar31 = (pCVar4->m_translate).super_RwV3d.z;
    }
    VolumetricCloudsRender::gPosLastCamera.super_RwV3d.x = fVar28;
    VolumetricCloudsRender::gPosLastCamera.super_RwV3d.y = fVar41;
    VolumetricCloudsRender::gPosLastCamera.super_RwV3d.z = fVar42;
    VolumetricCloudsRender::gPosLastPlayer.super_RwV3d.x = fVar37;
    VolumetricCloudsRender::gPosLastPlayer.super_RwV3d.y = fVar32;
    VolumetricCloudsRender::gPosLastPlayer.super_RwV3d.z = fVar36;
    local_b0 = aVar39;
    local_ac = fVar38;
    local_a8[0] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar31 + fVar29);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar17 = rand();
    local_b0.field_0 =
         (anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0)
         (aVar39.field_0 + (float)iVar17 * 4.656613e-10 * 400.0 + -200.0);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar17 = rand();
    local_ac = fVar38 + (float)iVar17 * 4.656613e-10 * 400.0 + -200.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar17 = rand();
    local_a8[0] = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                  (fVar31 + fVar29 + (float)iVar17 * 4.656613e-10 * 100.0 + -50.0);
    VolumetricClouds_Create((CVector *)&local_b0.field_0);
  }
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: Int32 c@[???] */
  if (0 < m_VolumetricCloudsUsedNum) {
                    /* Begin: inline uint16 GetSkyTopRed(void) */
    uVar2 = ((uint)CTimeCycle::m_CurrentColours.m_nSkyTopGreen +
             (uint)CTimeCycle::m_CurrentColours.m_nSkyTopRed +
             (uint)CTimeCycle::m_CurrentColours.m_nSkyTopBlue +
             (uint)CTimeCycle::m_CurrentColours.m_nSkyBottomRed +
             (uint)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen +
            (uint)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue) / 6 + 0x40;
    uVar27 = 0;
    numVerts = 0;
    iVar17 = m_VolumetricCloudsUsedNum;
    if (0xfe < uVar2) {
      uVar2 = 0xff;
    }
    do {
      if (ms_vc.bUsed[uVar27] != false) {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: CRGBA[3] color@[DW_OP_breg31(sp): +48]
                       Unresolved local var: float fCloudDistance@[???]
                       Unresolved local var: Int32 alphaCloud@[???]
                       Unresolved local var: Int32 colorIndexCount@[???]
                       Unresolved local var: Int32 colorIndex@[???]
                       Unresolved local var: CVector cloudPos@[???]
                       Unresolved local var: Int32[3] alpha@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar36 = ms_vc.pos[uVar27].super_RwV3d.x;
        fVar29 = ms_vc.pos[uVar27].super_RwV3d.y;
        fVar38 = ms_vc.pos[uVar27].super_RwV3d.z;
        fVar37 = CWeather::WindDir.super_RwV3d.y * m_fVolumetricCloudWindMoveFactor;
        fVar32 = fVar36 - fVar28;
        fVar31 = fVar29 - fVar41;
        ms_vc.pos[uVar27].super_RwV3d.x =
             fVar36 + m_fVolumetricCloudWindMoveFactor * CWeather::WindDir.super_RwV3d.x;
        ms_vc.pos[uVar27].super_RwV3d.y = fVar29 + fVar37;
        fVar37 = m_fVolumetricCloudMaxDistance;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar38 = fVar38 - fVar42;
        fVar32 = SQRT(fVar31 * fVar31 + fVar32 * fVar32 + fVar38 * fVar38);
        if ((ms_vc.bJustCreated[uVar27] != false) || (fVar32 <= m_fVolumetricCloudMaxDistance)) {
          if ((fVar32 < m_fVolumetricCloudMaxDistance) ||
             (m_fVolumetricCloudMaxDistance + 200.0 < fVar32)) {
            ms_vc.bJustCreated[uVar27] = false;
          }
          uVar23 = ms_vc.alpha[uVar27] - (int)VolumetricCloudsRender::gfVolumetricCloudFader;
          fVar36 = fVar37 + -100.0;
          uVar22 = uVar23 & ((int)uVar23 >> 0x1f ^ 0xffffffffU);
          if (fVar32 <= fVar36) {
LAB_007c4ef0:
            fVar44 = ms_vc.pos[uVar27].super_RwV3d.x;
            fVar32 = ms_vc.pos[uVar27].super_RwV3d.y;
            fVar36 = ms_vc.pos[uVar27].super_RwV3d.z;
            aVar39 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar44 - fVar28);
            fVar38 = fVar32 - fVar41;
            bVar13 = (float)aVar39 != 0.0;
            aVar40 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fVar36 - fVar42);
            bVar14 = fVar38 != 0.0;
            fVar31 = ms_vc.size[uVar27].super_RwV3d.x;
            fVar43 = ms_vc.size[uVar27].super_RwV3d.y;
            fVar29 = ms_vc.size[uVar27].super_RwV3d.z;
            bVar15 = (float)aVar40 != 0.0;
            fVar37 = (float)(int)uVar22;
            local_ac = fVar38;
            local_a8[0] = aVar40;
            local_b0 = aVar39;
                    /* Begin: lexical_block_7_0_4 - Disjoint
                       Unresolved local var: Int32 a@[???]
                       Begin: lexical_block_7_0_4_0 - Disjoint
                       Unresolved local var: CVector vect@[???]
                       Unresolved local var: float dot@[???]
                       Unresolved local var: CVector norm@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if ((bVar13 || bVar14) || bVar15) {
              CVector::Normalise((CVector *)&local_b0.field_0);
            }
            fVar33 = ms_vc.quadNormal[0].super_RwV3d.y * local_ac;
            fVar35 = (float)local_b0 * ms_vc.quadNormal[0].super_RwV3d.x;
            fVar9 = (float)local_a8[0] * ms_vc.quadNormal[0].super_RwV3d.z;
                    /* Begin: inline float Abs(float f) */
            local_ac = fVar38;
            local_a8[0] = aVar40;
            local_b0 = aVar39;
            if ((bVar13 || bVar14) || bVar15) {
              CVector::Normalise((CVector *)&local_b0.field_0);
            }
            fVar34 = ms_vc.quadNormal[1].super_RwV3d.y * local_ac;
            fVar10 = (float)local_b0 * ms_vc.quadNormal[1].super_RwV3d.x;
            fVar11 = (float)local_a8[0] * ms_vc.quadNormal[1].super_RwV3d.z;
            local_b0 = aVar39;
            local_ac = fVar38;
            local_a8[0] = aVar40;
            if ((bVar13 || bVar14) || bVar15) {
              CVector::Normalise((CVector *)&local_b0.field_0);
            }
            fVar30 = ms_vc.quadNormal[2].super_RwV3d.y * local_ac;
            fVar38 = (float)local_b0 * ms_vc.quadNormal[2].super_RwV3d.x;
            fVar12 = (float)local_a8[0] * ms_vc.quadNormal[2].super_RwV3d.z;
            red = (UInt8)uVar2;
            CRGBA::CRGBA((CRGBA *)&local_b0.field_0,red,red,red,
                         (UInt8)(int)(ABS(fVar33 + fVar35 + fVar9) * fVar37));
            CRGBA::CRGBA((CRGBA *)((ulong)&local_b0 | 4),red,red,red,
                         (UInt8)(int)(ABS(fVar34 + fVar10 + fVar11) * fVar37));
            CRGBA::CRGBA((CRGBA *)&local_a8[0].field_0,red,red,red,
                         (UInt8)(int)(ABS(fVar30 + fVar38 + fVar12) * fVar37));
            iVar25 = 0;
            lVar26 = -0x48;
            iVar24 = 0;
            do {
                    /* Begin: lexical_block_7_0_5
                       Unresolved local var: Int32 i@[???]
                       Begin: lexical_block_7_0_5_0 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
              fVar37 = *(float *)((long)ms_vc.modelY + lVar26);
              fVar38 = *(float *)((long)ms_vc.modelZ + lVar26);
              fVar35 = *(float *)((long)ms_vc.modelU + lVar26);
                    /* Begin: lexical_block_7_0_5_1 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
              lVar1 = (long)iVar25;
              RVar7 = *(RwReal *)((long)ms_vc.modelV + lVar26);
              RVar8 = *(RwReal *)((long)ms_vc.modelV + lVar26 + 0x48);
              if (iVar24 == 5) {
                iVar25 = iVar25 + 1;
              }
              iVar6 = 0;
              if (iVar24 != 5) {
                iVar6 = iVar24 + 1;
              }
              RVar3 = numVerts + 1;
              TempVertexBuffer.m_3d[(int)numVerts].color.super_RwRGBA_Base.field_0 =
                   (&local_b0)[lVar1];
              TempVertexBuffer.m_3d[(int)numVerts].texCoords.u = RVar7;
              TempVertexBuffer.m_3d[(int)numVerts].texCoords.v = RVar8;
              TempVertexBuffer.m_3d[(int)numVerts].position.x = fVar44 + fVar37 * fVar31;
              TempVertexBuffer.m_3d[(int)numVerts].position.y = fVar32 + fVar38 * fVar43;
              TempVertexBuffer.m_3d[(int)numVerts].position.z = fVar36 + fVar35 * fVar29;
              bVar13 = -1 < (int)numVerts;
              numVerts = RVar3;
              if ((bVar13) && (RVar3 == 0x7f2)) {
                pvVar20 = RwIm3DTransform(TempVertexBuffer.m_3d,0x7f2,(RwMatrix *)0x0,9);
                if (pvVar20 != (void *)0x0) {
                  RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
                  RwIm3DEnd();
                }
                numVerts = 0;
              }
              lVar26 = lVar26 + 4;
              iVar17 = m_VolumetricCloudsUsedNum;
              iVar24 = iVar6;
            } while (lVar26 != 0);
          }
          else {
                    /* Begin: lexical_block_7_0_3
                       Unresolved local var: float fDist@[???]
                       Unresolved local var: Int32 iAlphaOriginal@[???]
                       Unresolved local var: float fAlpha@[???] */
            if ((fVar32 <= fVar37) && (0 < (int)uVar23)) {
                    /* Begin: lexical_block_7_0_3_0 - Disjoint
                       Unresolved local var: float fTemp@[???] */
              uVar23 = (uint)(float)(int)((((fVar37 - fVar36) - (fVar32 - fVar36)) *
                                          (float)(int)uVar22) / (fVar37 - fVar36));
              uVar23 = uVar23 & ((int)uVar23 >> 0x1f ^ 0xffffffffU);
              if ((int)uVar23 <= (int)uVar22) {
                uVar22 = uVar23;
              }
              if (uVar22 != 0) goto LAB_007c4ef0;
            }
          }
        }
        else {
                    /* Begin: inline void VolumetricClouds_Delete(Int32 id) */
          uVar5 = uVar27;
          if (0xb2 < (long)uVar27) {
            uVar5 = 0xb3;
          }
          ms_vc.bUsed[uVar5 & 0xffffffff] = false;
          ms_vc.bJustCreated[uVar5 & 0xffffffff] = false;
        }
      }
      uVar27 = uVar27 + 1;
    } while ((long)uVar27 < (long)iVar17);
    if ((0 < (int)numVerts) &&
       (pvVar20 = RwIm3DTransform(TempVertexBuffer.m_3d,numVerts,(RwMatrix *)0x0,9),
       pvVar20 != (void *)0x0)) {
      RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
      RwIm3DEnd();
    }
  }
  CPostEffects::ImmediateModeRenderStatesReStore();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c49b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7c49b0` | **CBRANCH** | `` | `(ram, 0x7c5190, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c49b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c49b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c49b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c49b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c49b8` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c49b8` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c49b8` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c49b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c49b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c49b8` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7c49b8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c49b8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c49bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x7c49bc` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7c49bc` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7c49bc` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000856, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7c49bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a28, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7c49c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x7c49c0` | **CBRANCH** | `` | `(ram, 0x7c5190, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7c49cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000286, 8)` | Direct function call |
| 53 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c49cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7c49cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7c49cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7c49cc` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c49cc` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7c49cc` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c49cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c49cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c49cc` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c49cc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c49cc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7c49cc` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7c49d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f28f5c3, 4)` | Direct copy/assignment of a value |
| 97 | `0x7c49d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 98 | `0x7c49e4` | **CBRANCH** | `` | `(ram, 0x7c49e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7c49e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 100 | `0x7c49e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7c49f4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 102 | `0x7c49f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x7c49fc` | **CBRANCH** | `` | `(ram, 0x7c4a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7c49fc` | **COPY** | `(unique, 0x10000bdf, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 105 | `0x7c49fc` | **COPY** | `(unique, 0x10000be3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 106 | `0x7c4a00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000bdf, 4), (unique, 0x10000be3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7c4a0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 108 | `0x7c4a10` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 109 | `0x7c4a1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 110 | `0x7c4a1c` | **CBRANCH** | `` | `(ram, 0x7c5190, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7c4a24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xb4, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 112 | `0x7c4a24` | **CBRANCH** | `` | `(ram, 0x7c4a38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7c4a34` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(const, 0xb4, 4)` | Direct copy/assignment of a value |
| 114 | `0x7c4a38` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(register, 0x4040, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7c4a60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x7c4a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7c4a68` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7c4a68` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7c4a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000476, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7c4a6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x7c4a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7c4a74` | **CALLOTHER** | `(unique, 0x10000cbf, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x44160000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x7c4a74` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000cbf, 4)` | Type cast without changing bit representation |
| 124 | `0x7c4a7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7c4a7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bcf, 8), (unique, 0x10000bd7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7c4a7c` | **COPY** | `(unique, 0x10000bcf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 127 | `0x7c4a7c` | **COPY** | `(unique, 0x10000bd7, 8)` | `(unique, 0x10000cc3, 8)` | Direct copy/assignment of a value |
| 128 | `0x7c4a7c` | **CAST** | `(unique, 0x10000cc3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x7c4a84` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b28, 8)` | Load value from memory address |
| 130 | `0x7c4a84` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 131 | `0x7c4a84` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7c4a84` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7c4a84` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(unique, 0x1000086e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7c4a84` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(unique, 0x10000876, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7c4a84` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000a38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7c4a84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a40, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7c4a88` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x7c4a88` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7c4a88` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(unique, 0x10000886, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7c4a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a50, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7c4a90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 142 | `0x7c4a90` | **CBRANCH** | `` | `(ram, 0x7c4ab0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7c4a90` | **INT_AND** | `(unique, 0x100001e1, 1)` | `(ram, 0xdc69e8, 1), (const, 0x1, 1)` | Bitwise AND |
| 144 | `0x7c4a9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100003d6, 8)` | Direct function call |
| 145 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c4a9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c4a9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c4a9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c4a9c` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(register, 0x5000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c4a9c` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c4a9c` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(register, 0x5000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7c4a9c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c4a9c` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(const, 0x0, 8), (const, 0xdc69e8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7c4aa0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x7c4aa0` | **CBRANCH** | `` | `(ram, 0x7c4ab0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 190 | `0x7c4aac` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100003de, 8)` | Direct function call |
| 191 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c4aac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7c4aac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7c4aac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7c4aac` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c4aac` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c4aac` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c4aac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c4aac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7c4aac` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7c4aac` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7c4aac` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7c4aac` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(const, 0x0, 8), (const, 0xdc69e8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7c4ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7c4ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7c4ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(register, 0x5000, 4), (ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(register, 0x5000, 4), (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4), (ram, 0xdc6248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4), (ram, 0xdc624c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4), (ram, 0xdc6250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4), (ram, 0xdc6254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4), (ram, 0xdc6258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4), (ram, 0xdc625c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4), (ram, 0xdc6260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4), (ram, 0xdc6264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4), (ram, 0xdc6268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7c4ab0` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7c4abc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x98dfe0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 277 | `0x7c4abc` | **CBRANCH** | `` | `(ram, 0x7c4b0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 278 | `0x7c4ad0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (const, 0x435c0000, 4)` | Floating-point less-than |
| 279 | `0x7c4adc` | **CBRANCH** | `` | `(ram, 0x7c4b14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 280 | `0x7c4af0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 281 | `0x7c4af0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdc69f0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 282 | `0x7c4af8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437f0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 283 | `0x7c4afc` | **CBRANCH** | `` | `(ram, 0x7c4b30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7c4b1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 285 | `0x7c4b1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdc69f0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 286 | `0x7c4b20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 287 | `0x7c4b28` | **CBRANCH** | `` | `(ram, 0x7c4b30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 288 | `0x7c4b2c` | **COPY** | `(ram, 0xdc69f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 289 | `0x7c4b30` | **CALL** | `` | `(ram, 0x324420, 8)` | Direct function call |
| 290 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7c4b30` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7c4b30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7c4b30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7c4b30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7c4b30` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7c4b30` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7c4b30` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7c4b30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7c4b30` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7c4b30` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7c4b30` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7c4b30` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7c4b34` | **CALL** | `` | `(ram, 0x31b7c0, 8)` | Direct function call |
| 334 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7c4b34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7c4b34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7c4b34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7c4b34` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c4b34` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7c4b34` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7c4b34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7c4b34` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7c4b34` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c4b34` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c4b34` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7c4b40` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 377 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7c4b40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7c4b40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7c4b40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7c4b40` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7c4b40` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7c4b40` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c4b40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c4b40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c4b40` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c4b40` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c4b40` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7c4b54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8)` | Load value from memory address |
| 420 | `0x7c4b54` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(ram, 0xdc6240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7c4b58` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 422 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7c4b58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c4b58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c4b58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7c4b58` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7c4b58` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7c4b58` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7c4b58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7c4b58` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7c4b58` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7c4b58` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7c4b58` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7c4b64` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 465 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7c4b64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7c4b64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7c4b64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7c4b64` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7c4b64` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7c4b64` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7c4b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7c4b64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7c4b64` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7c4b64` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7c4b64` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7c4b70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 508 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7c4b70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7c4b70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7c4b70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c4b70` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7c4b70` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7c4b70` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7c4b70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7c4b70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7c4b70` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7c4b70` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7c4b70` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7c4b7c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 551 | `0x7c4b7c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 552 | `0x7c4b7c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x7c4b7c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 554 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7c4b7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7c4b7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7c4b7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7c4b7c` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7c4b7c` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7c4b7c` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7c4b7c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7c4b98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 597 | `0x7c4b98` | **CBRANCH** | `` | `(ram, 0x7c4bb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 598 | `0x7c4b98` | **INT_AND** | `(unique, 0x100001e2, 1)` | `(ram, 0xdc6a00, 1), (const, 0x1, 1)` | Bitwise AND |
| 599 | `0x7c4ba4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100003e6, 8)` | Direct function call |
| 600 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7c4ba4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7c4ba4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7c4ba4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7c4ba4` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7c4ba4` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7c4ba4` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c4ba4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c4ba4` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(const, 0x0, 8), (const, 0xdc6a00, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7c4ba8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 644 | `0x7c4ba8` | **CBRANCH** | `` | `(ram, 0x7c4bb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 645 | `0x7c4bb4` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100003ee, 8)` | Direct function call |
| 646 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7c4bb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7c4bb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7c4bb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7c4bb4` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7c4bb4` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7c4bb4` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7c4bb4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7c4bb4` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(const, 0x0, 8), (const, 0xdc6a00, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7c4bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7c4bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7c4bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4), (ram, 0xdc6248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4), (ram, 0xdc624c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4), (ram, 0xdc6250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4), (ram, 0xdc6254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4), (ram, 0xdc6258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4), (ram, 0xdc625c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4), (ram, 0xdc6260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4), (ram, 0xdc6264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4), (ram, 0xdc6268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7c4bb8` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x7c4bd8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5160, 4), (ram, 0xdc69dc, 4)` | Floating-point inequality comparison |
| 732 | `0x7c4bf0` | **CBRANCH** | `` | `(ram, 0x7c4c1c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 733 | `0x7c4bf4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51a0, 4), (ram, 0xdc69e0, 4)` | Floating-point inequality comparison |
| 734 | `0x7c4bf8` | **CBRANCH** | `` | `(ram, 0x7c4c1c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 735 | `0x7c4bfc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51c0, 4), (ram, 0xdc69e4, 4)` | Floating-point inequality comparison |
| 736 | `0x7c4c00` | **CBRANCH** | `` | `(ram, 0x7c4c1c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 737 | `0x7c4c04` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (ram, 0xdc69f4, 4)` | Floating-point inequality comparison |
| 738 | `0x7c4c08` | **CBRANCH** | `` | `(ram, 0x7c4c1c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 739 | `0x7c4c0c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (ram, 0xdc69f8, 4)` | Floating-point inequality comparison |
| 740 | `0x7c4c10` | **CBRANCH** | `` | `(ram, 0x7c4c1c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 741 | `0x7c4c14` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (ram, 0xdc69fc, 4)` | Floating-point inequality comparison |
| 742 | `0x7c4c18` | **CBRANCH** | `` | `(ram, 0x7c4d28, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 743 | `0x7c4c18` | **COPY** | `(unique, 0x10000c3f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 744 | `0x7c4c18` | **COPY** | `(unique, 0x10000c47, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 745 | `0x7c4c18` | **COPY** | `(unique, 0x10000c4f, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 746 | `0x7c4c18` | **COPY** | `(unique, 0x10000c57, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 747 | `0x7c4c18` | **COPY** | `(unique, 0x10000c5f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 748 | `0x7c4c18` | **COPY** | `(unique, 0x10000c67, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 749 | `0x7c4c1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 750 | `0x7c4c1c` | **CBRANCH** | `` | `(ram, 0x7c4c70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 751 | `0x7c4c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 752 | `0x7c4c20` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7c4c20` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7c4c20` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(unique, 0x10000896, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x7c4c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a60, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x7c4c30` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 757 | `0x7c4c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x7c4c34` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x7c4c34` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x7c4c34` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(unique, 0x100008a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x7c4c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a70, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7c4c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x7c4c3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xdc4d20, 4), (const, 0x43480000, 4)` | Floating-point addition |
| 764 | `0x7c4c40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 765 | `0x7c4c44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 766 | `0x7c4c48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 767 | `0x7c4c48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 768 | `0x7c4c48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x7c4c48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7c4c50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 771 | `0x7c4c50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bbf, 8), (unique, 0x10000bc7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7c4c50` | **COPY** | `(unique, 0x10000bbf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 773 | `0x7c4c50` | **COPY** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000ccf, 8)` | Direct copy/assignment of a value |
| 774 | `0x7c4c50` | **CAST** | `(unique, 0x10000ccf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 775 | `0x7c4c54` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a80, 8)` | Load value from memory address |
| 776 | `0x7c4c54` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x7c4c54` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x7c4c54` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x7c4c58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 780 | `0x7c4c58` | **FLOAT_ADD** | `(unique, 0x10000cd7, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 781 | `0x7c4c58` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000cd7, 4)` | Type cast without changing bit representation |
| 782 | `0x7c4c5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 783 | `0x7c4c5c` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x7c4c5c` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x7c4c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x7c4c60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 787 | `0x7c4c60` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 788 | `0x7c4c68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 789 | `0x7c4c68` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x7c4c68` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7c4c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7c4c6c` | **BRANCH** | `` | `(ram, 0x7c4ca4, 1)` | Unconditional jump to target address |
| 793 | `0x7c4c6c` | **COPY** | `(unique, 0x10000be7, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 794 | `0x7c4c88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xdc4d20, 4), (const, 0x43480000, 4)` | Floating-point addition |
| 795 | `0x7c4c8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcbb258, 4)` | Floating-point multiplication |
| 796 | `0x7c4c90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcbb250, 4)` | Floating-point multiplication |
| 797 | `0x7c4c90` | **FLOAT_ADD** | `(unique, 0x10000ccb, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 798 | `0x7c4c90` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000ccb, 4)` | Type cast without changing bit representation |
| 799 | `0x7c4c94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb254, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 800 | `0x7c4c94` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 801 | `0x7c4ca0` | **COPY** | `(unique, 0x10000beb, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 802 | `0x7c4ca4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 803 | `0x7c4ca4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000be7, 4), (unique, 0x10000beb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7c4ca4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7c4ca4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7c4ca4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7c4cac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 808 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(unique, 0x10000c3b, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(unique, 0x10000c43, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(unique, 0x10000c4b, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(unique, 0x10000c53, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(unique, 0x10000c5b, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(unique, 0x10000c63, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7c4cac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000c6b, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7c4cac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000c7f, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7c4cac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000c93, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7c4cac` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7c4cac` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7c4cac` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7c4cac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7c4cac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7c4cac` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7c4cac` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7c4cac` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7c4cac` | **COPY** | `(unique, 0x10000c3b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 851 | `0x7c4cac` | **COPY** | `(unique, 0x10000c43, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 852 | `0x7c4cac` | **COPY** | `(unique, 0x10000c4b, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 853 | `0x7c4cac` | **COPY** | `(unique, 0x10000c53, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 854 | `0x7c4cac` | **COPY** | `(unique, 0x10000c5b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 855 | `0x7c4cac` | **COPY** | `(unique, 0x10000c63, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 856 | `0x7c4cac` | **COPY** | `(unique, 0x10000c6b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 857 | `0x7c4cac` | **COPY** | `(unique, 0x10000c7f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 858 | `0x7c4cac` | **COPY** | `(unique, 0x10000c93, 4)` | `(unique, 0x10000cdb, 4)` | Direct copy/assignment of a value |
| 859 | `0x7c4cac` | **CAST** | `(unique, 0x10000cdb, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 860 | `0x7c4cc8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 861 | `0x7c4ccc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 862 | `0x7c4cd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point multiplication |
| 863 | `0x7c4cd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 864 | `0x7c4cd4` | **FLOAT_ADD** | `(unique, 0x10000cdf, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 865 | `0x7c4cd4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000cdf, 4)` | Type cast without changing bit representation |
| 866 | `0x7c4cdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 867 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7c4cdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7c4cdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7c4cdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7c4cdc` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7c4cdc` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7c4cdc` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7c4cdc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7c4ce0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 910 | `0x7c4ce4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 911 | `0x7c4ce8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point multiplication |
| 912 | `0x7c4ce8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 913 | `0x7c4cec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 914 | `0x7c4cf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 915 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7c4cf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7c4cf4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7c4cf4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7c4cf4` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7c4cf4` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7c4cf4` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7c4cf4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7c4d08` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 958 | `0x7c4d0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 959 | `0x7c4d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x7c4d14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 961 | `0x7c4d14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 962 | `0x7c4d18` | **FLOAT_ADD** | `(unique, 0x10000ce3, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 963 | `0x7c4d18` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000ce3, 4)` | Type cast without changing bit representation |
| 964 | `0x7c4d20` | **CALL** | `` | `(ram, 0x7c45ac, 8), (unique, 0x10000cef, 8)` | Direct function call |
| 965 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7c4d20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7c4d20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7c4d20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7c4d20` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7c4d20` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7c4d20` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7c4d20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7c4d20` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7c4d20` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7c4d20` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7c4d20` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7c4d20` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1008 | `0x7c4d20` | **CAST** | `(unique, 0x10000cef, 8)` | `(unique, 0x10000ce7, 8)` | Type cast without changing bit representation |
| 1009 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(unique, 0x10000c3f, 4), (ram, 0xdc69dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(unique, 0x10000c47, 4), (ram, 0xdc69e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(unique, 0x10000c4f, 4), (ram, 0xdc69e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(unique, 0x10000c57, 4), (ram, 0xdc69f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(unique, 0x10000c5f, 4), (ram, 0xdc69f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(unique, 0x10000c67, 4), (ram, 0xdc69fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x7c4d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7c4d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x7c4d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x7c4d28` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x7c4d38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdc4d1c, 4)` | Signed integer less-than (<) |
| 1052 | `0x7c4d38` | **CBRANCH** | `` | `(ram, 0x7c518c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x7c4d78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4078, 4), (register, 0x4070, 4)` | Integer addition |
| 1054 | `0x7c4d78` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(ram, 0xcd75ec, 2)` | Zero-extend integer to a larger bit-width |
| 1055 | `0x7c4d78` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(ram, 0xcd75ee, 2)` | Zero-extend integer to a larger bit-width |
| 1056 | `0x7c4d80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer addition |
| 1057 | `0x7c4d80` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(ram, 0xcd75f0, 2)` | Zero-extend integer to a larger bit-width |
| 1058 | `0x7c4d8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4070, 4)` | Integer addition |
| 1059 | `0x7c4d8c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(ram, 0xcd75f2, 2)` | Zero-extend integer to a larger bit-width |
| 1060 | `0x7c4d94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer addition |
| 1061 | `0x7c4d94` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(ram, 0xcd75f4, 2)` | Zero-extend integer to a larger bit-width |
| 1062 | `0x7c4d98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 1063 | `0x7c4d98` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcd75f6, 2)` | Zero-extend integer to a larger bit-width |
| 1064 | `0x7c4db0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x40, 4)` | Integer addition |
| 1065 | `0x7c4db0` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Unsigned integer division |
| 1066 | `0x7c4db8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x7c4dbc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1068 | `0x7c4dc0` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1069 | `0x7c4dc4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1070 | `0x7c4dcc` | **INT_OR** | `(unique, 0x10000cff, 8)` | `(unique, 0x10000cf7, 8), (const, 0x4, 8)` | Bitwise OR |
| 1071 | `0x7c4dcc` | **CAST** | `(unique, 0x10000cf7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1072 | `0x7c4dcc` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000cff, 8)` | Type cast without changing bit representation |
| 1073 | `0x7c4dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x7c4dd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1075 | `0x7c4dd4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1076 | `0x7c4dd4` | **COPY** | `(unique, 0x10000bf3, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |
| 1077 | `0x7c4de4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1078 | `0x7c4de4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x7c4de4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000bef, 4), (unique, 0x10000bf3, 4), (unique, 0x10000bf3...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x7c4de4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x7c4de4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x7c4de4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x7c4de4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4), (ram, 0xdc6248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4), (ram, 0xdc624c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4), (ram, 0xdc6250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4), (ram, 0xdc6254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4), (ram, 0xdc6258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4), (ram, 0xdc625c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4), (ram, 0xdc6260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4), (ram, 0xdc6264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4), (ram, 0xdc6268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x7c4de4` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7c4de4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x7c4de4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x7c4de4` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x7c4de4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000526, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1127 | `0x7c4de8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1128 | `0x7c4de8` | **CBRANCH** | `` | `(ram, 0x7c5150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1129 | `0x7c4de8` | **COPY** | `(unique, 0x10000bfb, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1130 | `0x7c4df8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b50, 8)` | Load value from memory address |
| 1131 | `0x7c4df8` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x7c4df8` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x100002c6, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x7c4df8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000646, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1134 | `0x7c4df8` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x7c4df8` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(unique, 0x10000a98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x7c4dfc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1137 | `0x7c4dfc` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x7c4dfc` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x100002f6, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x7c4dfc` | **PTRADD** | `(unique, 0x100008e6, 8)` | `(unique, 0x1000065e, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1140 | `0x7c4dfc` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100008e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x7c4dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x7c4e00` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1143 | `0x7c4e00` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x7c4e00` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x10000326, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x7c4e00` | **PTRADD** | `(unique, 0x100008fe, 8)` | `(unique, 0x10000676, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x7c4e00` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x7c4e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000906, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x7c4e08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98dfe4, 4), (ram, 0xe2172c, 4)` | Floating-point multiplication |
| 1149 | `0x7c4e08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1150 | `0x7c4e0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xe21730, 4), (ram, 0x98dfe4, 4)` | Floating-point multiplication |
| 1151 | `0x7c4e0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1152 | `0x7c4e10` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1153 | `0x7c4e14` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 1154 | `0x7c4e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b58, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1155 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7c4e18` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7c4e18` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7c4e18` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7c4e18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7c4e18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7c4e18` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7c4e18` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7c4e18` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7c4e18` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x7c4e18` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x100002d6, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x7c4e18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000068e, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1197 | `0x7c4e18` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x7c4e18` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(unique, 0x10000ab0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x7c4e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1200 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7c4e1c` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7c4e1c` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7c4e1c` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7c4e1c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7c4e1c` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x7c4e1c` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x10000306, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x7c4e1c` | **PTRADD** | `(unique, 0x1000091e, 8)` | `(unique, 0x100006a6, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1242 | `0x7c4e1c` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(unique, 0x1000091e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x7c4e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000926, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x7c4e1c` | **COPY** | `(unique, 0x10000bab, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 1245 | `0x7c4e20` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1246 | `0x7c4e24` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1247 | `0x7c4e24` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x7c4e24` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100002a6, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x7c4e24` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100006be, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x7c4e2c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 1251 | `0x7c4e30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1252 | `0x7c4e30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1253 | `0x7c4e34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1254 | `0x7c4e34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1255 | `0x7c4e38` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 1256 | `0x7c4e3c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1257 | `0x7c4e3c` | **CBRANCH** | `` | `(ram, 0x7c4e64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x7c4e44` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (ram, 0xdc4d20, 4)` | Floating-point less-than-or-equal |
| 1259 | `0x7c4e44` | **CBRANCH** | `` | `(ram, 0x7c4e64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x7c4e50` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xb2, 8), (unique, 0x10000e0f, 8)` | Signed integer less-than (<) |
| 1261 | `0x7c4e50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1262 | `0x7c4e50` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xb3, 8)` | Direct copy/assignment of a value |
| 1263 | `0x7c4e50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bb7, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x7c4e50` | **COPY** | `(unique, 0x10000bb7, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 1265 | `0x7c4e50` | **CAST** | `(unique, 0x10000e0f, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1266 | `0x7c4e54` | **INT_AND** | `(unique, 0xab00, 8)` | `(unique, 0x3b500, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1267 | `0x7c4e54` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x7c4e54` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x7c4e54` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000566, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1270 | `0x7c4e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 1)` | Store value to memory address |
| 1271 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7c4e58` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7c4e58` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7c4e58` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7c4e58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7c4e58` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7c4e58` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7c4e58` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7c4e58` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7c4e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1311 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7c4e5c` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7c4e5c` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7c4e5c` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7c4e5c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7c4e5c` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x7c4e5c` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x100002b6, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x7c4e5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d6, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1353 | `0x7c4e60` | **BRANCH** | `` | `(ram, 0x7c5150, 1)` | Unconditional jump to target address |
| 1354 | `0x7c4e60` | **COPY** | `(unique, 0x10000bff, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1355 | `0x7c4e64` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (ram, 0xdc4d20, 4)` | Floating-point less-than |
| 1356 | `0x7c4e68` | **CBRANCH** | `` | `(ram, 0x7c4e7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1357 | `0x7c4e70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xdc4d20, 4), (const, 0x43480000, 4)` | Floating-point addition |
| 1358 | `0x7c4e78` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1359 | `0x7c4e78` | **CBRANCH** | `` | `(ram, 0x7c4e80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x7c4e7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1)` | Store value to memory address |
| 1361 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7c4e7c` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7c4e7c` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7c4e7c` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7c4e7c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x7c4e80` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x7c4e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1440 | `0x7c4e8c` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x7c4e8c` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x10000376, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x7c4e8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006ee, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1443 | `0x7c4e94` | **TRUNC** | `(register, 0x4058, 4)` | `(ram, 0xdc69f0, 4)` | P-code operation |
| 1444 | `0x7c4e98` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 1445 | `0x7c4e9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000bab, 4), (const, 0xc2c80000, 4)` | Floating-point addition |
| 1446 | `0x7c4ea4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d07, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1447 | `0x7c4ea4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1448 | `0x7c4ea4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x79a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1449 | `0x7c4ea4` | **CAST** | `(unique, 0x10000d07, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1450 | `0x7c4ea8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1451 | `0x7c4ea8` | **CBRANCH** | `` | `(ram, 0x7c4ef0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1452 | `0x7c4eb0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (unique, 0x10000bab, 4)` | Floating-point less-than-or-equal |
| 1453 | `0x7c4eb0` | **CBRANCH** | `` | `(ram, 0x7c5150, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1454 | `0x7c4eb0` | **COPY** | `(unique, 0x10000c03, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1455 | `0x7c4eb8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000d0b, 4)` | Signed integer less-than (<) |
| 1456 | `0x7c4eb8` | **CBRANCH** | `` | `(ram, 0x7c5150, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1457 | `0x7c4eb8` | **COPY** | `(unique, 0x10000c07, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1458 | `0x7c4eb8` | **CAST** | `(unique, 0x10000d0b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1459 | `0x7c4ebc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1460 | `0x7c4ec0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000bab, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1461 | `0x7c4ec4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000d0f, 4)` | P-code operation |
| 1462 | `0x7c4ec4` | **CAST** | `(unique, 0x10000d0f, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1463 | `0x7c4ec8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1464 | `0x7c4ecc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1465 | `0x7c4ed0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1466 | `0x7c4ed4` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1467 | `0x7c4ed8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 1468 | `0x7c4edc` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1469 | `0x7c4ee0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d13, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1470 | `0x7c4ee0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1471 | `0x7c4ee0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4058, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1472 | `0x7c4ee0` | **CAST** | `(unique, 0x10000d13, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 1473 | `0x7c4ee8` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10000d17, 4), (unique, 0x10000d1b, 4)` | Signed integer less-than-or-equal (<=) |
| 1474 | `0x7c4ee8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1475 | `0x7c4ee8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000baf, 4), (unique, 0x10000bb3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x7c4ee8` | **COPY** | `(unique, 0x10000baf, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 1477 | `0x7c4ee8` | **COPY** | `(unique, 0x10000bb3, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 1478 | `0x7c4ee8` | **CAST** | `(unique, 0x10000d17, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1479 | `0x7c4ee8` | **CAST** | `(unique, 0x10000d1b, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1480 | `0x7c4eec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1481 | `0x7c4eec` | **CBRANCH** | `` | `(ram, 0x7c5150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1482 | `0x7c4eec` | **COPY** | `(unique, 0x10000c0b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1483 | `0x7c4ef0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x7c4ef0` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x7c4ef0` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x100002e6, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x7c4ef0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000706, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1487 | `0x7c4ef4` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x7c4ef4` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000316, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x7c4ef4` | **PTRADD** | `(unique, 0x10000946, 8)` | `(unique, 0x1000071e, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1490 | `0x7c4ef4` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000946, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x7c4ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000094e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x7c4ef8` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b60, 8)` | Load value from memory address |
| 1493 | `0x7c4ef8` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x7c4ef8` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000ac8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x7c4efc` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x7c4efc` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x10000336, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x7c4efc` | **PTRADD** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000736, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1498 | `0x7c4efc` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(unique, 0x1000095e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x7c4efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000966, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x7c4f00` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1501 | `0x7c4f04` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1502 | `0x7c4f08` | **FLOAT_SUB** | `(unique, 0x10000d1f, 4)` | `(register, 0x51e0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1503 | `0x7c4f08` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x10000d1f, 4)` | Type cast without changing bit representation |
| 1504 | `0x7c4f10` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5100, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 1505 | `0x7c4f14` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000d23, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1506 | `0x7c4f14` | **CAST** | `(unique, 0x10000d23, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 1507 | `0x7c4f1c` | **FLOAT_SUB** | `(unique, 0x10000d27, 4)` | `(register, 0x5120, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 1508 | `0x7c4f1c` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000d27, 4)` | Type cast without changing bit representation |
| 1509 | `0x7c4f24` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1510 | `0x7c4f28` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b68, 8)` | Load value from memory address |
| 1511 | `0x7c4f28` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x7c4f28` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000346, 8), (const, 0x9d8, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x7c4f28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000074e, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1514 | `0x7c4f28` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x7c4f28` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000ad8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x7c4f2c` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1517 | `0x7c4f2c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x7c4f2c` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(unique, 0x10000356, 8), (const, 0x9d8, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x7c4f2c` | **PTRADD** | `(unique, 0x1000097e, 8)` | `(unique, 0x10000766, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1520 | `0x7c4f2c` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x1000097e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x7c4f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000986, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x7c4f30` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1523 | `0x7c4f30` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x7c4f30` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x10000366, 8), (const, 0x9d8, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x7c4f30` | **PTRADD** | `(unique, 0x10000996, 8)` | `(unique, 0x1000077e, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1526 | `0x7c4f30` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x10000996, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x7c4f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x7c4f38` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000d2b, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1529 | `0x7c4f38` | **CAST** | `(unique, 0x10000d2b, 4)` | `(register, 0x5160, 4)` | Type cast without changing bit representation |
| 1530 | `0x7c4f48` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10000d2f, 4)` | P-code operation |
| 1531 | `0x7c4f48` | **CAST** | `(unique, 0x10000d2f, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 1532 | `0x7c4f68` | **CBRANCH** | `` | `(ram, 0x7c4f80, 1), (unique, 0x10000270, 1)` | Conditional branch based on boolean condition |
| 1533 | `0x7c4f68` | **BOOL_OR** | `(unique, 0x10000270, 1)` | `(unique, 0x10000271, 1), (register, 0x101, 1)` | Boolean OR |
| 1534 | `0x7c4f68` | **BOOL_OR** | `(unique, 0x10000271, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean OR |
| 1535 | `0x7c4f68` | **COPY** | `(unique, 0x10000c1f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1536 | `0x7c4f68` | **COPY** | `(unique, 0x10000c27, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1537 | `0x7c4f68` | **COPY** | `(unique, 0x10000c2b, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1538 | `0x7c4f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x7c4f70` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000d3b, 8)` | Direct function call |
| 1540 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7c4f70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000c2b, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7c4f70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000c1f, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7c4f70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000c27, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7c4f70` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7c4f70` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7c4f70` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7c4f70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7c4f70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7c4f70` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7c4f70` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7c4f70` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7c4f70` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1583 | `0x7c4f70` | **CAST** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000d33, 8)` | Type cast without changing bit representation |
| 1584 | `0x7c4f80` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000c1f, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x7c4f80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000c27, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x7c4f80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000c2b, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x7c4f80` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x7c4f90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xdc624c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1627 | `0x7c4f94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000d43, 4), (ram, 0xdc6248, 4)` | Floating-point multiplication |
| 1628 | `0x7c4f94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1629 | `0x7c4f94` | **CAST** | `(unique, 0x10000d43, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1630 | `0x7c4f98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000d47, 4), (ram, 0xdc6250, 4)` | Floating-point multiplication |
| 1631 | `0x7c4f98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1632 | `0x7c4f98` | **CAST** | `(unique, 0x10000d47, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1633 | `0x7c4f9c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1634 | `0x7c4fa0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1635 | `0x7c4fa4` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1636 | `0x7c4fb8` | **CBRANCH** | `` | `(ram, 0x7c4fd0, 1), (unique, 0x10000275, 1)` | Conditional branch based on boolean condition |
| 1637 | `0x7c4fb8` | **BOOL_OR** | `(unique, 0x10000275, 1)` | `(unique, 0x10000276, 1), (register, 0x101, 1)` | Boolean OR |
| 1638 | `0x7c4fb8` | **BOOL_OR** | `(unique, 0x10000276, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean OR |
| 1639 | `0x7c4fb8` | **COPY** | `(unique, 0x10000c1b, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1640 | `0x7c4fb8` | **COPY** | `(unique, 0x10000c23, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1641 | `0x7c4fb8` | **COPY** | `(unique, 0x10000c2f, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1642 | `0x7c4fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x7c4fc0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000d53, 8)` | Direct function call |
| 1644 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7c4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000c73, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7c4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000c87, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7c4fc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000c9b, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7c4fc0` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7c4fc0` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7c4fc0` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7c4fc0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7c4fc0` | **COPY** | `(unique, 0x10000c73, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1687 | `0x7c4fc0` | **COPY** | `(unique, 0x10000c87, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1688 | `0x7c4fc0` | **COPY** | `(unique, 0x10000c9b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1689 | `0x7c4fc0` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1690 | `0x7c4fc0` | **CAST** | `(unique, 0x10000d53, 8)` | `(unique, 0x10000d4b, 8)` | Type cast without changing bit representation |
| 1691 | `0x7c4fd0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000c1b, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x7c4fd0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000c23, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x7c4fd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000c2f, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x7c4fd0` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x7c4fe0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xdc6258, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1734 | `0x7c4fe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000d5b, 4), (ram, 0xdc6254, 4)` | Floating-point multiplication |
| 1735 | `0x7c4fe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1736 | `0x7c4fe4` | **CAST** | `(unique, 0x10000d5b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1737 | `0x7c4fe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000d5f, 4), (ram, 0xdc625c, 4)` | Floating-point multiplication |
| 1738 | `0x7c4fe8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1739 | `0x7c4fe8` | **CAST** | `(unique, 0x10000d5f, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1740 | `0x7c4fec` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1741 | `0x7c4ff0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1742 | `0x7c4ff4` | **TRUNC** | `(register, 0x40c8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1743 | `0x7c4ffc` | **CBRANCH** | `` | `(ram, 0x7c5018, 1), (unique, 0x1000027a, 1)` | Conditional branch based on boolean condition |
| 1744 | `0x7c4ffc` | **BOOL_OR** | `(unique, 0x1000027a, 1)` | `(unique, 0x1000027b, 1), (register, 0x101, 1)` | Boolean OR |
| 1745 | `0x7c4ffc` | **BOOL_OR** | `(unique, 0x1000027b, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean OR |
| 1746 | `0x7c4ffc` | **COPY** | `(unique, 0x10000c7b, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1747 | `0x7c4ffc` | **COPY** | `(unique, 0x10000c8f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1748 | `0x7c4ffc` | **COPY** | `(unique, 0x10000ca3, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1749 | `0x7c5000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x7c5008` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000d6b, 8)` | Direct function call |
| 1751 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7c5008` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000c77, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7c5008` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000c8b, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7c5008` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000c9f, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7c5008` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7c5008` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7c5008` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x7c5008` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7c5008` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7c5008` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7c5008` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7c5008` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7c5008` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7c5008` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7c5008` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7c5008` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x7c5008` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x7c5008` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x7c5008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x7c5008` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x7c5008` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7c5008` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x7c5008` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7c5008` | **COPY** | `(unique, 0x10000c77, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1794 | `0x7c5008` | **COPY** | `(unique, 0x10000c8b, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1795 | `0x7c5008` | **COPY** | `(unique, 0x10000c9f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1796 | `0x7c5008` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1797 | `0x7c5008` | **CAST** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000d63, 8)` | Type cast without changing bit representation |
| 1798 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x7c5018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000c7b, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x7c5018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000c8f, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x7c5018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000ca3, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x7c5018` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x7c5024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x7c5028` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xdc6264, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 1842 | `0x7c502c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000d73, 4), (ram, 0xdc6260, 4)` | Floating-point multiplication |
| 1843 | `0x7c502c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1844 | `0x7c502c` | **CAST** | `(unique, 0x10000d73, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 1845 | `0x7c5030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000d77, 4), (ram, 0xdc6268, 4)` | Floating-point multiplication |
| 1846 | `0x7c5030` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1847 | `0x7c5030` | **CAST** | `(unique, 0x10000d77, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 1848 | `0x7c5034` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1849 | `0x7c5038` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1850 | `0x7c504c` | **TRUNC** | `(register, 0x40d0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1851 | `0x7c5050` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d83, 8), (register, 0x4008, 1), (...` | Direct function call |
| 1852 | `0x7c5050` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1853 | `0x7c5050` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1854 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7c5050` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7c5050` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7c5050` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7c5050` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7c5050` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7c5050` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7c5050` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7c5050` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7c5050` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7c5050` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7c5050` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7c5050` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7c5050` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7c5050` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7c5050` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7c5050` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7c5050` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7c5050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7c5050` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7c5050` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7c5050` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7c5050` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7c5050` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1897 | `0x7c5050` | **CAST** | `(unique, 0x10000d83, 8)` | `(unique, 0x10000d7b, 8)` | Type cast without changing bit representation |
| 1898 | `0x7c5068` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4060, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1899 | `0x7c5068` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1900 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x7c5068` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x7c5068` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x7c5068` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x7c5068` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x7c5068` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7c5068` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7c5068` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7c5068` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x7c5068` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x7c5068` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x7c5068` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x7c5068` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x7c5068` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7c5068` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x7c5068` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x7c5068` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x7c5068` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x7c5068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x7c5068` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x7c5068` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x7c5068` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x7c5068` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x7c5080` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d93, 8), (register, 0x4008, 1), (...` | Direct function call |
| 1943 | `0x7c5080` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1944 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x7c5080` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x7c5080` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x7c5080` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x7c5080` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7c5080` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7c5080` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x7c5080` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7c5080` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7c5080` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7c5080` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7c5080` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7c5080` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7c5080` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7c5080` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7c5080` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7c5080` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7c5080` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7c5080` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7c5080` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7c5080` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7c5080` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7c5080` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7c5080` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1987 | `0x7c5080` | **CAST** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000d8b, 8)` | Type cast without changing bit representation |
| 1988 | `0x7c5088` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1989 | `0x7c508c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1990 | `0x7c5090` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 1991 | `0x7c5090` | **COPY** | `(unique, 0x10000c33, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 1992 | `0x7c5094` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x7c5094` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x7c5094` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000c33, 4), (unique, 0x10000c37, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x7c5094` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x7c5094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x7c5094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x7c5094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x7c5094` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x7c509c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2039 | `0x7c509c` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x7c509c` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x10000386, 8), (const, 0x158c, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x7c509c` | **INT_ADD** | `(unique, 0x10000da3, 8)` | `(unique, 0x10000d9b, 8), (register, 0x40d0, 8)` | Integer addition |
| 2042 | `0x7c509c` | **CAST** | `(unique, 0x10000d9b, 8)` | `(unique, 0x10000796, 8)` | Type cast without changing bit representation |
| 2043 | `0x7c509c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000da3, 8)` | Type cast without changing bit representation |
| 2044 | `0x7c50a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2045 | `0x7c50a0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 2046 | `0x7c50a0` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x10000396, 8), (const, 0x15d4, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x7c50a0` | **INT_ADD** | `(unique, 0x10000db3, 8)` | `(unique, 0x10000dab, 8), (register, 0x40d0, 8)` | Integer addition |
| 2048 | `0x7c50a0` | **CAST** | `(unique, 0x10000dab, 8)` | `(unique, 0x100007ae, 8)` | Type cast without changing bit representation |
| 2049 | `0x7c50a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000db3, 8)` | Type cast without changing bit representation |
| 2050 | `0x7c50a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2051 | `0x7c50a4` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x7c50a4` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x100003a6, 8), (const, 0x161c, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x7c50a4` | **INT_ADD** | `(unique, 0x10000dc3, 8)` | `(unique, 0x10000dbb, 8), (register, 0x40d0, 8)` | Integer addition |
| 2054 | `0x7c50a4` | **CAST** | `(unique, 0x10000dbb, 8)` | `(unique, 0x100007c6, 8)` | Type cast without changing bit representation |
| 2055 | `0x7c50a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000dc3, 8)` | Type cast without changing bit representation |
| 2056 | `0x7c50a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 2057 | `0x7c50a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2058 | `0x7c50a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2059 | `0x7c50ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 2060 | `0x7c50b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2061 | `0x7c50b0` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x7c50b0` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x100003b6, 8), (const, 0x1664, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x7c50b0` | **INT_ADD** | `(unique, 0x10000dd3, 8)` | `(unique, 0x10000dcb, 8), (register, 0x40d0, 8)` | Integer addition |
| 2064 | `0x7c50b0` | **CAST** | `(unique, 0x10000dcb, 8)` | `(unique, 0x100007de, 8)` | Type cast without changing bit representation |
| 2065 | `0x7c50b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd3, 8)` | Type cast without changing bit representation |
| 2066 | `0x7c50b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2067 | `0x7c50b4` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x7c50b4` | **INT_ADD** | `(unique, 0x100007ee, 8)` | `(register, 0x40d0, 8), (const, 0x48, 8)` | Integer addition |
| 2069 | `0x7c50b4` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x100003c6, 8), (const, 0x1664, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x7c50b4` | **INT_ADD** | `(unique, 0x10000de3, 8)` | `(unique, 0x10000ddb, 8), (unique, 0x100007ee, 8)` | Integer addition |
| 2071 | `0x7c50b4` | **CAST** | `(unique, 0x10000ddb, 8)` | `(unique, 0x100007f6, 8)` | Type cast without changing bit representation |
| 2072 | `0x7c50b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000de3, 8)` | Type cast without changing bit representation |
| 2073 | `0x7c50bc` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x7c50bc` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x7c50bc` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000606, 8), (unique, 0x10000b7b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2076 | `0x7c50bc` | **INT_SEXT** | `(unique, 0x10000b7b, 8)` | `(unique, 0x10000deb, 4)` | Sign-extend integer to a larger bit-width |
| 2077 | `0x7c50bc` | **INT_SEXT** | `(unique, 0x10000b83, 8)` | `(unique, 0x10000def, 4)` | Sign-extend integer to a larger bit-width |
| 2078 | `0x7c50bc` | **INT_SEXT** | `(unique, 0x10000b8b, 8)` | `(unique, 0x10000df3, 4)` | Sign-extend integer to a larger bit-width |
| 2079 | `0x7c50bc` | **INT_SEXT** | `(unique, 0x10000b93, 8)` | `(unique, 0x10000df7, 4)` | Sign-extend integer to a larger bit-width |
| 2080 | `0x7c50bc` | **INT_SEXT** | `(unique, 0x10000b9b, 8)` | `(unique, 0x10000dfb, 4)` | Sign-extend integer to a larger bit-width |
| 2081 | `0x7c50bc` | **INT_SEXT** | `(unique, 0x10000ba3, 8)` | `(unique, 0x10000dff, 4)` | Sign-extend integer to a larger bit-width |
| 2082 | `0x7c50bc` | **CAST** | `(unique, 0x10000deb, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 2083 | `0x7c50bc` | **CAST** | `(unique, 0x10000def, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 2084 | `0x7c50bc` | **CAST** | `(unique, 0x10000df3, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 2085 | `0x7c50bc` | **CAST** | `(unique, 0x10000df7, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 2086 | `0x7c50bc` | **CAST** | `(unique, 0x10000dfb, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 2087 | `0x7c50bc` | **CAST** | `(unique, 0x10000dff, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 2088 | `0x7c50c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2089 | `0x7c50c0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 2090 | `0x7c50c0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40c8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x7c50c4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2092 | `0x7c50c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000280, 1)` | Conditional branch based on boolean condition |
| 2093 | `0x7c50c4` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 2094 | `0x7c50c4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x7c50c4` | **BOOL_NEGATE** | `(unique, 0x10000280, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 2096 | `0x7c50c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2097 | `0x7c50c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2098 | `0x7c50cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 2099 | `0x7c50cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2100 | `0x7c50d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2101 | `0x7c50d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2102 | `0x7c50d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 2103 | `0x7c50d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b70, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 2104 | `0x7c50d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2105 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x7c50d8` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x7c50d8` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x7c50d8` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x7c50d8` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x7c50d8` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x7c50d8` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x7c50d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x7c50d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x7c50d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x7c50d8` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x7c50d8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x7c50d8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x7c50d8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x7c50d8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x7c50d8` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x7c50d8` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2185 | `0x7c50d8` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2186 | `0x7c50d8` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2187 | `0x7c50d8` | **PTRADD** | `(unique, 0x100009b6, 8)` | `(unique, 0x10000806, 8), (unique, 0x10000b83, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2188 | `0x7c50d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2189 | `0x7c50d8` | **PTRADD** | `(unique, 0x100009c6, 8)` | `(unique, 0x10000816, 8), (unique, 0x10000b8b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2190 | `0x7c50d8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100009c6, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x7c50d8` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x7c50d8` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2193 | `0x7c50d8` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000af0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x7c50dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2195 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x7c50dc` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x7c50dc` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x7c50dc` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x7c50dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x7c50dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x7c50dc` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x7c50dc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x7c50dc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x7c50dc` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2235 | `0x7c50dc` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x7c50dc` | **PTRADD** | `(unique, 0x100009d6, 8)` | `(unique, 0x10000826, 8), (unique, 0x10000b93, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2237 | `0x7c50dc` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x100009d6, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x7c50dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x7c50e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b08, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2240 | `0x7c50e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2241 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x7c50e0` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x7c50e0` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x7c50e0` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x7c50e0` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x7c50e0` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x7c50e0` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x7c50e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x7c50e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x7c50e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x7c50e0` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x7c50e0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x7c50e0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x7c50e0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x7c50e0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x7c50e0` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x7c50e0` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x7c50e0` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x7c50e0` | **PTRADD** | `(unique, 0x100009f6, 8)` | `(unique, 0x10000836, 8), (unique, 0x10000b9b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2323 | `0x7c50e0` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x100009f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2324 | `0x7c50e0` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(unique, 0x100009ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x7c50e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100009fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x7c50e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2327 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x7c50e4` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x7c50e4` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x7c50e4` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x7c50e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x7c50e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x7c50e4` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x7c50e4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x7c50e4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x7c50e4` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2367 | `0x7c50e4` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2368 | `0x7c50e4` | **PTRADD** | `(unique, 0x10000a0e, 8)` | `(unique, 0x10000846, 8), (unique, 0x10000ba3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 2369 | `0x7c50e4` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(unique, 0x10000a0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2370 | `0x7c50e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a16, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x7c50e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000e03, 4)` | Signed integer less-than (<) |
| 2372 | `0x7c50e8` | **CBRANCH** | `` | `(ram, 0x7c511c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2373 | `0x7c50e8` | **COPY** | `(unique, 0x10000c13, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2374 | `0x7c50e8` | **CAST** | `(unique, 0x10000e03, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 2375 | `0x7c50ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x7f2, 4)` | Integer equality comparison (==) |
| 2376 | `0x7c50f0` | **CBRANCH** | `` | `(ram, 0x7c511c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2377 | `0x7c5104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000e07, 8), (const, 0x7f2, 4), (cons...` | Direct function call |
| 2378 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x7c5104` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x7c5104` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x7c5104` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x7c5104` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x7c5104` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x7c5104` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x7c5104` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x7c5104` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x7c5104` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x7c5104` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x7c5104` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x7c5104` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x7c5104` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x7c5104` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x7c5104` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x7c5104` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x7c5104` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x7c5104` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x7c5104` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x7c5104` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x7c5104` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x7c5104` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x7c5104` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2421 | `0x7c5104` | **PTRSUB** | `(unique, 0x10000e07, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2422 | `0x7c5108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2423 | `0x7c5108` | **CBRANCH** | `` | `(ram, 0x7c5118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2424 | `0x7c5110` | **CALL** | `` | `(ram, 0x32f760, 8), (const, 0x3, 4)` | Direct function call |
| 2425 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x7c5110` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x7c5110` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x7c5110` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x7c5110` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x7c5110` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x7c5110` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x7c5110` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x7c5110` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x7c5110` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x7c5110` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x7c5110` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x7c5110` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x7c5110` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x7c5110` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x7c5110` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x7c5110` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x7c5110` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x7c5110` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x7c5110` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x7c5110` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x7c5110` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x7c5110` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x7c5114` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 2468 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x7c5114` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x7c5114` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x7c5114` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x7c5114` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x7c5114` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x7c5114` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x7c5114` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x7c5114` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x7c5114` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x7c5114` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x7c5114` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x7c5114` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x7c5114` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x7c5114` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x7c5114` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x7c5114` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x7c5114` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x7c5114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x7c5114` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x7c5114` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x7c5114` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x7c5114` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x7c5118` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2511 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x7c5118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x7c5118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x7c5118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x7c5118` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x7c511c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Integer addition |
| 2554 | `0x7c511c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000c13, 4), (unique, 0x10000c13, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x7c511c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x7c511c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x7c511c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8), (ram, 0xdc6240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4), (ram, 0xdc6248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4), (ram, 0xdc624c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4), (ram, 0xdc6250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4), (ram, 0xdc6254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4), (ram, 0xdc6258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4), (ram, 0xdc625c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4), (ram, 0xdc6260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4), (ram, 0xdc6264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4), (ram, 0xdc6268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x7c511c` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x7c5120` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2598 | `0x7c5120` | **CBRANCH** | `` | `(ram, 0x7c5094, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2599 | `0x7c5120` | **COPY** | `(unique, 0x10000c0f, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |
| 2600 | `0x7c5120` | **COPY** | `(unique, 0x10000c37, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 2601 | `0x7c5150` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 2602 | `0x7c5150` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000bfb, 4), (unique, 0x10000bff, 4), (unique, 0x10000c03...` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x7c5150` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x7c5150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x7c5150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x7c5150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8), (ram, 0xdc6240, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4), (ram, 0xdc6248, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4), (ram, 0xdc624c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4), (ram, 0xdc6250, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4), (ram, 0xdc6254, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4), (ram, 0xdc6258, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4), (ram, 0xdc625c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4), (ram, 0xdc6260, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4), (ram, 0xdc6264, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4), (ram, 0xdc6268, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x7c5150` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x7c5154` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 2647 | `0x7c5158` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000e17, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 2648 | `0x7c5158` | **CBRANCH** | `` | `(ram, 0x7c4de4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2649 | `0x7c5158` | **COPY** | `(unique, 0x10000bef, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2650 | `0x7c5158` | **CAST** | `(unique, 0x10000e17, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2651 | `0x7c5160` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000e1f, 4)` | Signed integer less-than (<) |
| 2652 | `0x7c5160` | **CBRANCH** | `` | `(ram, 0x7c518c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2653 | `0x7c5160` | **CAST** | `(unique, 0x10000e1f, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 2654 | `0x7c5178` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000e23, 8), (register, 0x4098, 4), (...` | Direct function call |
| 2655 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x7c5178` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x7c5178` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x7c5178` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x7c5178` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x7c5178` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x7c5178` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x7c5178` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x7c5178` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x7c5178` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x7c5178` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x7c5178` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x7c5178` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x7c5178` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x7c5178` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x7c5178` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x7c5178` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x7c5178` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x7c5178` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x7c5178` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x7c5178` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x7c5178` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x7c5178` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x7c5178` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2698 | `0x7c5178` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2699 | `0x7c517c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2700 | `0x7c517c` | **CBRANCH** | `` | `(ram, 0x7c518c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2701 | `0x7c5184` | **CALL** | `` | `(ram, 0x32f760, 8), (const, 0x3, 4)` | Direct function call |
| 2702 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x7c5184` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x7c5184` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x7c5184` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x7c5184` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x7c5184` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x7c5184` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x7c5184` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x7c5184` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x7c5184` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x7c5184` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x7c5184` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x7c5184` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x7c5184` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x7c5184` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x7c5184` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x7c5184` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x7c5184` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x7c5184` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x7c5184` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x7c5184` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x7c5184` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x7c5184` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x7c5188` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 2745 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x7c5188` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x7c5188` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x7c5188` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x7c5188` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x7c5188` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x7c5188` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x7c5188` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x7c5188` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x7c5188` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x7c5188` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x7c5188` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x7c5188` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x7c5188` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x7c5188` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x7c5188` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x7c5188` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x7c5188` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x7c5188` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x7c5188` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x7c5188` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x7c5188` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x7c5188` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x7c518c` | **CALL** | `` | `(ram, 0x328940, 8)` | Direct function call |
| 2788 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x7c518c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x7c518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x7c518c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x7c518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x7c518c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x7c518c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x7c518c` | **INDIRECT** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x7c518c` | **INDIRECT** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x7c518c` | **INDIRECT** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x7c518c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x7c518c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x7c518c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x7c518c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x7c518c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x7c518c` | **INDIRECT** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x7c518c` | **INDIRECT** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x7c518c` | **INDIRECT** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x7c518c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x7c518c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x7c518c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x7c518c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x7c518c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8), (ram, 0xdc6240, 8), (ram, 0xdc6240, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4), (ram, 0xdc6248, 4), (ram, 0xdc6248, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4), (ram, 0xdc624c, 4), (ram, 0xdc624c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4), (ram, 0xdc6250, 4), (ram, 0xdc6250, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4), (ram, 0xdc6254, 4), (ram, 0xdc6254, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4), (ram, 0xdc6258, 4), (ram, 0xdc6258, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4), (ram, 0xdc625c, 4), (ram, 0xdc625c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4), (ram, 0xdc6260, 4), (ram, 0xdc6260, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4), (ram, 0xdc6264, 4), (ram, 0xdc6264, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x7c518c` | **INDIRECT** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4), (ram, 0xdc6268, 4), (ram, 0xdc6268, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x7c518c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x7c518c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x7c518c` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x7c5190` | **COPY** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4)` | Direct copy/assignment of a value |
| 2873 | `0x7c5190` | **COPY** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4)` | Direct copy/assignment of a value |
| 2874 | `0x7c5190` | **COPY** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4)` | Direct copy/assignment of a value |
| 2875 | `0x7c5190` | **COPY** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1)` | Direct copy/assignment of a value |
| 2876 | `0x7c5190` | **COPY** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4)` | Direct copy/assignment of a value |
| 2877 | `0x7c5190` | **COPY** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4)` | Direct copy/assignment of a value |
| 2878 | `0x7c5190` | **COPY** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4)` | Direct copy/assignment of a value |
| 2879 | `0x7c5190` | **COPY** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4)` | Direct copy/assignment of a value |
| 2880 | `0x7c5190` | **COPY** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1)` | Direct copy/assignment of a value |
| 2881 | `0x7c5190` | **COPY** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4)` | Direct copy/assignment of a value |
| 2882 | `0x7c5190` | **COPY** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1)` | Direct copy/assignment of a value |
| 2883 | `0x7c5190` | **COPY** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4)` | Direct copy/assignment of a value |
| 2884 | `0x7c5190` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2885 | `0x7c5190` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 2886 | `0x7c5190` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 2887 | `0x7c5190` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 2888 | `0x7c5190` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2889 | `0x7c5190` | **COPY** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2)` | Direct copy/assignment of a value |
| 2890 | `0x7c5190` | **COPY** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2)` | Direct copy/assignment of a value |
| 2891 | `0x7c5190` | **COPY** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2)` | Direct copy/assignment of a value |
| 2892 | `0x7c5190` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 2893 | `0x7c5190` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 2894 | `0x7c5190` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 2895 | `0x7c5190` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2896 | `0x7c5190` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2897 | `0x7c5190` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |
| 2898 | `0x7c5190` | **COPY** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 2899 | `0x7c5190` | **COPY** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8)` | Direct copy/assignment of a value |
| 2900 | `0x7c5190` | **COPY** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4)` | Direct copy/assignment of a value |
| 2901 | `0x7c5190` | **COPY** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4)` | Direct copy/assignment of a value |
| 2902 | `0x7c5190` | **COPY** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4)` | Direct copy/assignment of a value |
| 2903 | `0x7c5190` | **COPY** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4)` | Direct copy/assignment of a value |
| 2904 | `0x7c5190` | **COPY** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4)` | Direct copy/assignment of a value |
| 2905 | `0x7c5190` | **COPY** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4)` | Direct copy/assignment of a value |
| 2906 | `0x7c5190` | **COPY** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4)` | Direct copy/assignment of a value |
| 2907 | `0x7c5190` | **COPY** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4)` | Direct copy/assignment of a value |
| 2908 | `0x7c5190` | **COPY** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4)` | Direct copy/assignment of a value |
| 2909 | `0x7c5190` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 2910 | `0x7c5190` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 2911 | `0x7c51bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2912 | `0x7c51bc` | **COPY** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4)` | Direct copy/assignment of a value |
| 2913 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4)` | Direct copy/assignment of a value |
| 2914 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4)` | Direct copy/assignment of a value |
| 2915 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1)` | Direct copy/assignment of a value |
| 2916 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4)` | Direct copy/assignment of a value |
| 2917 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4)` | Direct copy/assignment of a value |
| 2918 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4)` | Direct copy/assignment of a value |
| 2919 | `0x7c51bc` | **COPY** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4)` | Direct copy/assignment of a value |
| 2920 | `0x7c51bc` | **COPY** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1)` | Direct copy/assignment of a value |
| 2921 | `0x7c51bc` | **COPY** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4)` | Direct copy/assignment of a value |
| 2922 | `0x7c51bc` | **COPY** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1)` | Direct copy/assignment of a value |
| 2923 | `0x7c51bc` | **COPY** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4)` | Direct copy/assignment of a value |
| 2924 | `0x7c51bc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2925 | `0x7c51bc` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 2926 | `0x7c51bc` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 2927 | `0x7c51bc` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 2928 | `0x7c51bc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2929 | `0x7c51bc` | **COPY** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2)` | Direct copy/assignment of a value |
| 2930 | `0x7c51bc` | **COPY** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2)` | Direct copy/assignment of a value |
| 2931 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2)` | Direct copy/assignment of a value |
| 2932 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 2933 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 2934 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 2935 | `0x7c51bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2936 | `0x7c51bc` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2937 | `0x7c51bc` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |
| 2938 | `0x7c51bc` | **COPY** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 2939 | `0x7c51bc` | **COPY** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8)` | Direct copy/assignment of a value |
| 2940 | `0x7c51bc` | **COPY** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4)` | Direct copy/assignment of a value |
| 2941 | `0x7c51bc` | **COPY** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4)` | Direct copy/assignment of a value |
| 2942 | `0x7c51bc` | **COPY** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4)` | Direct copy/assignment of a value |
| 2943 | `0x7c51bc` | **COPY** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4)` | Direct copy/assignment of a value |
| 2944 | `0x7c51bc` | **COPY** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4)` | Direct copy/assignment of a value |
| 2945 | `0x7c51bc` | **COPY** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4)` | Direct copy/assignment of a value |
| 2946 | `0x7c51bc` | **COPY** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4)` | Direct copy/assignment of a value |
| 2947 | `0x7c51bc` | **COPY** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4)` | Direct copy/assignment of a value |
| 2948 | `0x7c51bc` | **COPY** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4)` | Direct copy/assignment of a value |
| 2949 | `0x7c51bc` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 2950 | `0x7c51bc` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 2951 | `0x7c51bc` | **COPY** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4)` | Direct copy/assignment of a value |
| 2952 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4)` | Direct copy/assignment of a value |
| 2953 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4)` | Direct copy/assignment of a value |
| 2954 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1)` | Direct copy/assignment of a value |
| 2955 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f0, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 2956 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4)` | Direct copy/assignment of a value |
| 2957 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4)` | Direct copy/assignment of a value |
| 2958 | `0x7c51bc` | **COPY** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4)` | Direct copy/assignment of a value |
| 2959 | `0x7c51bc` | **COPY** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1)` | Direct copy/assignment of a value |
| 2960 | `0x7c51bc` | **COPY** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4)` | Direct copy/assignment of a value |
| 2961 | `0x7c51bc` | **COPY** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1)` | Direct copy/assignment of a value |
| 2962 | `0x7c51bc` | **COPY** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4)` | Direct copy/assignment of a value |
| 2963 | `0x7c51bc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2964 | `0x7c51bc` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 2965 | `0x7c51bc` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 2966 | `0x7c51bc` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 2967 | `0x7c51bc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2968 | `0x7c51bc` | **COPY** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2)` | Direct copy/assignment of a value |
| 2969 | `0x7c51bc` | **COPY** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2)` | Direct copy/assignment of a value |
| 2970 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2)` | Direct copy/assignment of a value |
| 2971 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 2972 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 2973 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 2974 | `0x7c51bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2975 | `0x7c51bc` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 2976 | `0x7c51bc` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |
| 2977 | `0x7c51bc` | **COPY** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 2978 | `0x7c51bc` | **COPY** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8)` | Direct copy/assignment of a value |
| 2979 | `0x7c51bc` | **COPY** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4)` | Direct copy/assignment of a value |
| 2980 | `0x7c51bc` | **COPY** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4)` | Direct copy/assignment of a value |
| 2981 | `0x7c51bc` | **COPY** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4)` | Direct copy/assignment of a value |
| 2982 | `0x7c51bc` | **COPY** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4)` | Direct copy/assignment of a value |
| 2983 | `0x7c51bc` | **COPY** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4)` | Direct copy/assignment of a value |
| 2984 | `0x7c51bc` | **COPY** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4)` | Direct copy/assignment of a value |
| 2985 | `0x7c51bc` | **COPY** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4)` | Direct copy/assignment of a value |
| 2986 | `0x7c51bc` | **COPY** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4)` | Direct copy/assignment of a value |
| 2987 | `0x7c51bc` | **COPY** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4)` | Direct copy/assignment of a value |
| 2988 | `0x7c51bc` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 2989 | `0x7c51bc` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 2990 | `0x7c51bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2991 | `0x7c51bc` | **COPY** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4)` | Direct copy/assignment of a value |
| 2992 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4)` | Direct copy/assignment of a value |
| 2993 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4)` | Direct copy/assignment of a value |
| 2994 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1)` | Direct copy/assignment of a value |
| 2995 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4)` | Direct copy/assignment of a value |
| 2996 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4)` | Direct copy/assignment of a value |
| 2997 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4)` | Direct copy/assignment of a value |
| 2998 | `0x7c51bc` | **COPY** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4)` | Direct copy/assignment of a value |
| 2999 | `0x7c51bc` | **COPY** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1)` | Direct copy/assignment of a value |
| 3000 | `0x7c51bc` | **COPY** | `(ram, 0x98dfdc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3001 | `0x7c51bc` | **COPY** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1)` | Direct copy/assignment of a value |
| 3002 | `0x7c51bc` | **COPY** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4)` | Direct copy/assignment of a value |
| 3003 | `0x7c51bc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 3004 | `0x7c51bc` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 3005 | `0x7c51bc` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 3006 | `0x7c51bc` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 3007 | `0x7c51bc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3008 | `0x7c51bc` | **COPY** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2)` | Direct copy/assignment of a value |
| 3009 | `0x7c51bc` | **COPY** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2)` | Direct copy/assignment of a value |
| 3010 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2)` | Direct copy/assignment of a value |
| 3011 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 3012 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 3013 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 3014 | `0x7c51bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3015 | `0x7c51bc` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 3016 | `0x7c51bc` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3017 | `0x7c51bc` | **COPY** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 3018 | `0x7c51bc` | **COPY** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8)` | Direct copy/assignment of a value |
| 3019 | `0x7c51bc` | **COPY** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4)` | Direct copy/assignment of a value |
| 3020 | `0x7c51bc` | **COPY** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4)` | Direct copy/assignment of a value |
| 3021 | `0x7c51bc` | **COPY** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4)` | Direct copy/assignment of a value |
| 3022 | `0x7c51bc` | **COPY** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4)` | Direct copy/assignment of a value |
| 3023 | `0x7c51bc` | **COPY** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4)` | Direct copy/assignment of a value |
| 3024 | `0x7c51bc` | **COPY** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4)` | Direct copy/assignment of a value |
| 3025 | `0x7c51bc` | **COPY** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4)` | Direct copy/assignment of a value |
| 3026 | `0x7c51bc` | **COPY** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4)` | Direct copy/assignment of a value |
| 3027 | `0x7c51bc` | **COPY** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4)` | Direct copy/assignment of a value |
| 3028 | `0x7c51bc` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 3029 | `0x7c51bc` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 3030 | `0x7c51bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3031 | `0x7c51bc` | **COPY** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4)` | Direct copy/assignment of a value |
| 3032 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4)` | Direct copy/assignment of a value |
| 3033 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4)` | Direct copy/assignment of a value |
| 3034 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1)` | Direct copy/assignment of a value |
| 3035 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4)` | Direct copy/assignment of a value |
| 3036 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4)` | Direct copy/assignment of a value |
| 3037 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4)` | Direct copy/assignment of a value |
| 3038 | `0x7c51bc` | **COPY** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4)` | Direct copy/assignment of a value |
| 3039 | `0x7c51bc` | **COPY** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1)` | Direct copy/assignment of a value |
| 3040 | `0x7c51bc` | **COPY** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4)` | Direct copy/assignment of a value |
| 3041 | `0x7c51bc` | **COPY** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1)` | Direct copy/assignment of a value |
| 3042 | `0x7c51bc` | **COPY** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4)` | Direct copy/assignment of a value |
| 3043 | `0x7c51bc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 3044 | `0x7c51bc` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 3045 | `0x7c51bc` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 3046 | `0x7c51bc` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 3047 | `0x7c51bc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3048 | `0x7c51bc` | **COPY** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2)` | Direct copy/assignment of a value |
| 3049 | `0x7c51bc` | **COPY** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2)` | Direct copy/assignment of a value |
| 3050 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2)` | Direct copy/assignment of a value |
| 3051 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 3052 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 3053 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 3054 | `0x7c51bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3055 | `0x7c51bc` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 3056 | `0x7c51bc` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |
| 3057 | `0x7c51bc` | **COPY** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 3058 | `0x7c51bc` | **COPY** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8)` | Direct copy/assignment of a value |
| 3059 | `0x7c51bc` | **COPY** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4)` | Direct copy/assignment of a value |
| 3060 | `0x7c51bc` | **COPY** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4)` | Direct copy/assignment of a value |
| 3061 | `0x7c51bc` | **COPY** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4)` | Direct copy/assignment of a value |
| 3062 | `0x7c51bc` | **COPY** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4)` | Direct copy/assignment of a value |
| 3063 | `0x7c51bc` | **COPY** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4)` | Direct copy/assignment of a value |
| 3064 | `0x7c51bc` | **COPY** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4)` | Direct copy/assignment of a value |
| 3065 | `0x7c51bc` | **COPY** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4)` | Direct copy/assignment of a value |
| 3066 | `0x7c51bc` | **COPY** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4)` | Direct copy/assignment of a value |
| 3067 | `0x7c51bc` | **COPY** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4)` | Direct copy/assignment of a value |
| 3068 | `0x7c51bc` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 3069 | `0x7c51bc` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 3070 | `0x7c51bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3071 | `0x7c51bc` | **COPY** | `(ram, 0xdc69dc, 4)` | `(ram, 0xdc69dc, 4)` | Direct copy/assignment of a value |
| 3072 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e0, 4)` | `(ram, 0xdc69e0, 4)` | Direct copy/assignment of a value |
| 3073 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e4, 4)` | `(ram, 0xdc69e4, 4)` | Direct copy/assignment of a value |
| 3074 | `0x7c51bc` | **COPY** | `(ram, 0xdc69e8, 1)` | `(ram, 0xdc69e8, 1)` | Direct copy/assignment of a value |
| 3075 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f0, 4)` | `(ram, 0xdc69f0, 4)` | Direct copy/assignment of a value |
| 3076 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f4, 4)` | `(ram, 0xdc69f4, 4)` | Direct copy/assignment of a value |
| 3077 | `0x7c51bc` | **COPY** | `(ram, 0xdc69f8, 4)` | `(ram, 0xdc69f8, 4)` | Direct copy/assignment of a value |
| 3078 | `0x7c51bc` | **COPY** | `(ram, 0xdc69fc, 4)` | `(ram, 0xdc69fc, 4)` | Direct copy/assignment of a value |
| 3079 | `0x7c51bc` | **COPY** | `(ram, 0xdc6a00, 1)` | `(ram, 0xdc6a00, 1)` | Direct copy/assignment of a value |
| 3080 | `0x7c51bc` | **COPY** | `(ram, 0x98dfdc, 4)` | `(ram, 0x98dfdc, 4)` | Direct copy/assignment of a value |
| 3081 | `0x7c51bc` | **COPY** | `(ram, 0x98dfe0, 1)` | `(ram, 0x98dfe0, 1)` | Direct copy/assignment of a value |
| 3082 | `0x7c51bc` | **COPY** | `(ram, 0x98dfe4, 4)` | `(ram, 0x98dfe4, 4)` | Direct copy/assignment of a value |
| 3083 | `0x7c51bc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 3084 | `0x7c51bc` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 3085 | `0x7c51bc` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 3086 | `0x7c51bc` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 3087 | `0x7c51bc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3088 | `0x7c51bc` | **COPY** | `(ram, 0xcd75ec, 2)` | `(ram, 0xcd75ec, 2)` | Direct copy/assignment of a value |
| 3089 | `0x7c51bc` | **COPY** | `(ram, 0xcd75ee, 2)` | `(ram, 0xcd75ee, 2)` | Direct copy/assignment of a value |
| 3090 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f0, 2)` | `(ram, 0xcd75f0, 2)` | Direct copy/assignment of a value |
| 3091 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 3092 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 3093 | `0x7c51bc` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 3094 | `0x7c51bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3095 | `0x7c51bc` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 3096 | `0x7c51bc` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |
| 3097 | `0x7c51bc` | **COPY** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 3098 | `0x7c51bc` | **COPY** | `(ram, 0xdc6240, 8)` | `(ram, 0xdc6240, 8)` | Direct copy/assignment of a value |
| 3099 | `0x7c51bc` | **COPY** | `(ram, 0xdc6248, 4)` | `(ram, 0xdc6248, 4)` | Direct copy/assignment of a value |
| 3100 | `0x7c51bc` | **COPY** | `(ram, 0xdc624c, 4)` | `(ram, 0xdc624c, 4)` | Direct copy/assignment of a value |
| 3101 | `0x7c51bc` | **COPY** | `(ram, 0xdc6250, 4)` | `(ram, 0xdc6250, 4)` | Direct copy/assignment of a value |
| 3102 | `0x7c51bc` | **COPY** | `(ram, 0xdc6254, 4)` | `(ram, 0xdc6254, 4)` | Direct copy/assignment of a value |
| 3103 | `0x7c51bc` | **COPY** | `(ram, 0xdc6258, 4)` | `(ram, 0xdc6258, 4)` | Direct copy/assignment of a value |
| 3104 | `0x7c51bc` | **COPY** | `(ram, 0xdc625c, 4)` | `(ram, 0xdc625c, 4)` | Direct copy/assignment of a value |
| 3105 | `0x7c51bc` | **COPY** | `(ram, 0xdc6260, 4)` | `(ram, 0xdc6260, 4)` | Direct copy/assignment of a value |
| 3106 | `0x7c51bc` | **COPY** | `(ram, 0xdc6264, 4)` | `(ram, 0xdc6264, 4)` | Direct copy/assignment of a value |
| 3107 | `0x7c51bc` | **COPY** | `(ram, 0xdc6268, 4)` | `(ram, 0xdc6268, 4)` | Direct copy/assignment of a value |
| 3108 | `0x7c51bc` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 3109 | `0x7c51bc` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 3110 | `0x7c51bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_SQRT | Floating-point square root |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_DIV | Floating-point division |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| FLOAT_ABS | Floating-point absolute value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar28 | (register, 0x5000, 4) | ? | — | 7745 | 12656 | 4911 |
| fVar28 | (register, 0x5000, 4) | ? | — | 83 | 7745 | 7662 |
| fVar28 | (register, 0x5000, 4) | ? | — | 7745 | 7746 | 1 |
| fVar28 | (register, 0x5160, 4) | ? | — | 262 | 12679 | 12417 |
| fVar29 | (register, 0x5000, 4) | ? | — | 804 | 7864 | 7060 |
| fVar29 | (register, 0x5000, 4) | ? | — | 754 | 7864 | 7110 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2147 | 7864 | 5717 |
| fVar29 | (register, 0x5080, 4) | ? | — | 1129 | 1156 | 27 |
| fVar29 | (register, 0x5180, 4) | ? | — | 1584 | 2021 | 437 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 2081 | 4265 | 2184 |
| lVar26 | (register, 0x40d0, 8) | ? | — | 2081 | 12207 | 10126 |
| lVar26 | (register, 0x40d0, 8) | ? | — | 1947 | 4265 | 2318 |
| uVar27 | (unique, 0x23700, 8) | ? | — | 1248 | 12769 | 11521 |
| uVar27 | (register, 0x40e0, 8) | ? | — | 1248 | 12768 | 11520 |
| uVar27 | (register, 0x40e0, 8) | ? | — | 1066 | 4271 | 3205 |
| iVar24 | (unique, 0x10000c33, 4) | ? | — | 8179 | 12676 | 4497 |
| iVar24 | (unique, 0x10000c37, 4) | ? | — | 8179 | 12677 | 4498 |
| iVar24 | (register, 0x40c0, 4) | ? | — | 1991 | 8179 | 6188 |
| iVar25 | (unique, 0x34700, 4) | ? | — | 2643 | 8182 | 5539 |
| iVar25 | (unique, 0x34700, 4) | ? | — | 2010 | 2643 | 633 |
| iVar25 | (register, 0x40c8, 4) | ? | — | 1980 | 8182 | 6202 |
| iVar25 | (register, 0x40c8, 4) | ? | — | 8181 | 8182 | 1 |
| uVar23 | (unique, 0x2b900, 4) | ? | — | 1464 | 12727 | 11263 |
| uVar23 | (unique, 0x79a00, 4) | ? | — | 1367 | 12724 | 11357 |
| uVar23 | (register, 0x4058, 4) | ? | — | 1459 | 12726 | 11267 |
| numVerts | (unique, 0x10000c13, 4) | ? | — | 7950 | 12668 | 4718 |
| numVerts | (register, 0x4098, 4) | ? | — | 2026 | 12766 | 10740 |
| numVerts | (register, 0x4098, 4) | ? | — | 7948 | 7953 | 5 |
| numVerts | (register, 0x4098, 4) | ? | — | 1285 | 12770 | 11485 |
| numVerts | (register, 0x4098, 4) | ? | — | 7947 | 7948 | 1 |
| numVerts | (register, 0x4098, 4) | ? | — | 7949 | 7953 | 4 |
| numVerts | (register, 0x4098, 4) | ? | — | 7950 | 7951 | 1 |
| fVar36 | (register, 0x5040, 4) | ? | — | 2272 | 12689 | 10417 |
| fVar36 | (register, 0x5040, 4) | ? | — | 1369 | 1427 | 58 |
| fVar36 | (register, 0x5060, 4) | ? | — | 1123 | 1151 | 28 |
| fVar36 | (register, 0x5120, 4) | ? | — | 1518 | 2022 | 504 |
| fVar37 | (unique, 0x176400, 4) | ? | — | 1149 | 1150 | 1 |
| fVar37 | (unique, 0x10000bab, 4) | ? | — | 1369 | 12647 | 11278 |
| fVar37 | (register, 0x5000, 4) | ? | — | 2275 | 12685 | 10410 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1963 | 2017 | 54 |
| fVar37 | (register, 0x50c0, 4) | ? | — | 1610 | 1902 | 292 |
| fVar34 | (register, 0x5040, 4) | ? | — | 1805 | 1811 | 6 |
| fVar35 | (unique, 0x176400, 4) | ? | — | 1712 | 1713 | 1 |
| fVar35 | (register, 0x5040, 4) | ? | — | 1975 | 2021 | 46 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2274 | 12687 | 10413 |
| fVar32 | (register, 0x5020, 4) | ? | — | 1188 | 7984 | 6796 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1151 | 1184 | 33 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1512 | 2020 | 508 |
| fVar33 | (register, 0x5040, 4) | ? | — | 1707 | 1713 | 6 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1888 | 1894 | 6 |
| fVar31 | (unique, 0x10000be7, 4) | ? | — | 7783 | 12657 | 4874 |
| fVar31 | (unique, 0x10000beb, 4) | ? | — | 7783 | 12658 | 4875 |
| fVar31 | (register, 0x5020, 4) | ? | — | 804 | 7783 | 6979 |
| fVar31 | (register, 0x5020, 4) | ? | — | 2142 | 2154 | 12 |
| fVar31 | (register, 0x5020, 4) | ? | — | 739 | 791 | 52 |
| fVar31 | (register, 0x5060, 4) | ? | — | 1156 | 1165 | 9 |
| fVar31 | (register, 0x5140, 4) | ? | — | 1572 | 2017 | 445 |
| fVar44 | (register, 0x51e0, 4) | ? | — | 1499 | 2018 | 519 |
| CVar45 | (VARIABLE, 0x0, 12) | ? | — | 504 | 2275 | 1771 |
| fVar42 | (register, 0x51c0, 4) | ? | — | 274 | 12683 | 12409 |
| fVar43 | (register, 0x51c0, 4) | ? | — | 1578 | 2019 | 441 |
| aVar40 | (register, 0x5160, 4) | ? | — | 12672 | 12732 | 60 |
| fVar41 | (register, 0x51a0, 4) | ? | — | 268 | 12681 | 12413 |
| fVar38 | (unique, 0x176400, 4) | ? | — | 1893 | 1894 | 1 |
| fVar38 | (register, 0x5020, 4) | ? | — | 1969 | 2019 | 50 |
| fVar38 | (register, 0x5080, 4) | ? | — | 1179 | 1186 | 7 |
| fVar38 | (register, 0x50a0, 4) | ? | — | 1135 | 1179 | 44 |
| fVar38 | (register, 0x5100, 4) | ? | — | 867 | 12695 | 11828 |
| fVar38 | (register, 0x5100, 4) | ? | — | 792 | 7874 | 7082 |
| fVar38 | (register, 0x5100, 4) | ? | — | 2155 | 7874 | 5719 |
| fVar38 | (register, 0x51a0, 4) | ? | — | 1531 | 12699 | 11168 |
| aVar39 | (register, 0x50e0, 4) | ? | — | 12674 | 12730 | 56 |
| aVar39 | (register, 0x5120, 4) | ? | — | 846 | 12690 | 11844 |
| aVar39 | (register, 0x5120, 4) | ? | — | 7869 | 12715 | 4846 |
| aVar39 | (register, 0x5120, 4) | ? | — | 7869 | 12713 | 4844 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 2704 | 12677 | 9973 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 2013 | 2704 | 691 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 2015 | 2704 | 689 |
| RVar7 | (unique, 0x48f00, 4) | ? | — | 1997 | 2035 | 38 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2703 | 12226 | 9523 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2699 | 12113 | 9414 |
| pCVar4 | (unique, 0x10000bbf, 8) | ? | — | 2699 | 12651 | 9952 |
| pCVar4 | (unique, 0x10000bc7, 8) | ? | — | 2699 | 12652 | 9953 |
| pCVar4 | (unique, 0x10000bcf, 8) | ? | — | 2703 | 12653 | 9950 |
| pCVar4 | (unique, 0x10000bd7, 8) | ? | — | 2703 | 12654 | 9951 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1226 | 2695 | 1469 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1224 | 2695 | 1471 |
| uVar5 | (unique, 0x10000bb7, 8) | ? | — | 2695 | 12650 | 9955 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1042 | 12033 | 10991 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 3421 | 12033 | 8612 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 1083 | 12033 | 10950 |
| RVar3 | (unique, 0x22f00, 4) | ? | — | 2026 | 12668 | 10642 |
| lVar1 | (unique, 0xb700, 8) | ? | — | 1980 | 12143 | 10163 |
| bVar14 | (register, 0x101, 1) | ? | — | 8087 | 10341 | 2254 |
| bVar15 | (register, 0x101, 1) | ? | — | 8102 | 10340 | 2238 |
| local_a8 | (unique, 0x10000c23, 4) | ? | — | 8078 | 12672 | 4594 |
| local_a8 | (unique, 0x10000c27, 4) | ? | — | 8080 | 12673 | 4593 |
| local_a8 | (unique, 0x10000c93, 4) | ? | — | 9352 | 12700 | 3348 |
| local_a8 | (unique, 0x10000c9b, 4) | ? | — | 9357 | 12702 | 3345 |
| local_a8 | (unique, 0x10000c9f, 4) | ? | — | 9358 | 12703 | 3345 |
| local_a8 | (unique, 0x10000ca3, 4) | ? | — | 9374 | 12704 | 3330 |
| local_a8 | (register, 0x5000, 4) | ? | — | 9355 | 12718 | 3363 |
| local_a8 | (register, 0x5000, 4) | ? | — | 8080 | 12737 | 4657 |
| local_a8 | (register, 0x5020, 4) | ? | — | 8078 | 12741 | 4663 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9339 | 9339 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9339 | 9340 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9340 | 9383 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9341 | 9383 | 42 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9342 | 9383 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9343 | 9383 | 40 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9343 | 9344 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9344 | 9345 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9345 | 9346 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9346 | 9347 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9347 | 9348 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9348 | 9349 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9349 | 9382 | 33 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9350 | 9382 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9351 | 9382 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9380 | 9382 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9352 | 9353 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9353 | 9354 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9354 | 9354 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9355 | 9380 | 25 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9377 | 9380 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9373 | 9378 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 8080 | 9356 | 1276 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 8078 | 9357 | 1279 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9358 | 9374 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9359 | 12745 | 3386 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9359 | 9360 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9360 | 9361 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9361 | 9372 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9362 | 9372 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9362 | 9370 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9363 | 9364 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9364 | 9370 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9370 | 9371 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9371 | 9373 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9365 | 9378 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9365 | 9377 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9366 | 9367 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9367 | 9377 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9368 | 9368 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 9368 | 9377 | 9 |
| fVar12 | (unique, 0x176400, 4) | ? | — | 1895 | 1896 | 1 |
| local_ac | (unique, 0x10000c1b, 4) | ? | — | 8064 | 12670 | 4606 |
| local_ac | (unique, 0x10000c1f, 4) | ? | — | 8066 | 12671 | 4605 |
| local_ac | (unique, 0x10000c7f, 4) | ? | — | 9307 | 12695 | 3388 |
| local_ac | (unique, 0x10000c87, 4) | ? | — | 9312 | 12697 | 3385 |
| local_ac | (unique, 0x10000c8b, 4) | ? | — | 9313 | 12698 | 3385 |
| local_ac | (unique, 0x10000c8f, 4) | ? | — | 9329 | 12699 | 3370 |
| local_ac | (register, 0x5000, 4) | ? | — | 867 | 9309 | 8442 |
| local_ac | (register, 0x5040, 4) | ? | — | 1707 | 8066 | 6359 |
| local_ac | (register, 0x5040, 4) | ? | — | 1805 | 8064 | 6259 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9294 | 9294 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9294 | 9295 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9295 | 9338 | 43 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9296 | 9338 | 42 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9297 | 9338 | 41 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9298 | 9338 | 40 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9298 | 9299 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9299 | 9300 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9300 | 9301 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9301 | 9302 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9302 | 9303 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9303 | 9304 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9304 | 9337 | 33 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9305 | 9337 | 32 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9306 | 9337 | 31 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9336 | 9337 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9307 | 9308 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9308 | 9308 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9309 | 9310 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9310 | 9336 | 26 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9332 | 9336 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9328 | 9333 | 5 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 8066 | 9311 | 1245 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 8064 | 9312 | 1248 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9313 | 9329 | 16 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1888 | 9329 | 7441 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9314 | 9315 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9315 | 9316 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9316 | 9327 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9317 | 9327 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9317 | 9325 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9318 | 9319 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9319 | 9325 | 6 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9325 | 9326 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9326 | 9328 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9320 | 9333 | 13 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9320 | 9332 | 12 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9321 | 9322 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9322 | 9332 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9323 | 9323 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 9323 | 9332 | 9 |
| bVar13 | (unique, 0x30c00, 1) | ? | — | 2046 | 2048 | 2 |
| bVar13 | (register, 0x101, 1) | ? | — | 701 | 7852 | 7151 |
| bVar13 | (register, 0x101, 1) | ? | — | 8069 | 10341 | 2272 |
| local_b0 | (unique, 0x10000c2b, 4) | ? | — | 8122 | 12674 | 4552 |
| local_b0 | (unique, 0x10000c2f, 4) | ? | — | 8141 | 12675 | 4534 |
| local_b0 | (unique, 0x10000c6b, 4) | ? | — | 9262 | 12690 | 3428 |
| local_b0 | (unique, 0x10000c73, 4) | ? | — | 9267 | 12692 | 3425 |
| local_b0 | (unique, 0x10000c77, 4) | ? | — | 9268 | 12693 | 3425 |
| local_b0 | (unique, 0x10000c7b, 4) | ? | — | 9284 | 12694 | 3410 |
| local_b0 | (register, 0x5000, 4) | ? | — | 9263 | 12717 | 3454 |
| local_b0 | (register, 0x5000, 4) | ? | — | 8141 | 12740 | 4599 |
| local_b0 | (register, 0x5020, 4) | ? | — | 8122 | 12736 | 4614 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9249 | 9249 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9249 | 9250 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9250 | 9293 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9251 | 9293 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9252 | 9293 | 41 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9253 | 9293 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9253 | 9254 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9254 | 9255 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9255 | 9256 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9256 | 9257 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9257 | 9258 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9258 | 9259 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9259 | 9292 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9260 | 9292 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9261 | 9292 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9291 | 9292 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9262 | 9262 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9263 | 9264 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9264 | 9265 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9265 | 9291 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9287 | 9291 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9283 | 9288 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8122 | 9266 | 1144 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8141 | 9267 | 1126 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9268 | 9284 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9269 | 12744 | 3475 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9269 | 9270 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9270 | 9271 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9271 | 9282 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9272 | 9282 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9272 | 9280 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9273 | 9274 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9274 | 9280 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9280 | 9281 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9281 | 9283 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9275 | 9288 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9275 | 9287 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9276 | 9277 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9277 | 9287 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9278 | 9278 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 9278 | 9287 | 9 |
| fVar10 | (unique, 0x176400, 4) | ? | — | 1810 | 1811 | 1 |
| fVar11 | (unique, 0x176400, 4) | ? | — | 1812 | 1813 | 1 |
| RVar8 | (unique, 0x48f00, 4) | ? | — | 2000 | 2037 | 37 |
| fVar9 | (unique, 0x176400, 4) | ? | — | 1714 | 1715 | 1 |
| pCVar21 | (register, 0x4040, 8) | ? | — | 705 | 12109 | 11404 |
| uVar22 | (unique, 0x2b900, 4) | ? | — | 1389 | 12728 | 11339 |
| uVar22 | (unique, 0x3b200, 4) | ? | — | 1482 | 8011 | 6529 |
| uVar22 | (unique, 0x10000baf, 4) | ? | — | 2688 | 12648 | 9960 |
| uVar22 | (unique, 0x10000bb3, 4) | ? | — | 2688 | 12649 | 9961 |
| uVar22 | (register, 0x4050, 4) | ? | — | 8011 | 12733 | 4722 |
| pvVar20 | (register, 0x4000, 8) | ? | — | 2066 | 2067 | 1 |
| pvVar20 | (register, 0x4000, 8) | ? | — | 1285 | 1286 | 1 |
| red | (register, 0x4008, 1) | ? | — | 1914 | 3421 | 1507 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 70 | 12093 | 12023 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 500 | 12105 | 11605 |
| FVar16 | (register, 0x4000, 4) | ? | — | 80 | 135 | 55 |
| iVar17 | (unique, 0x10000bef, 4) | ? | — | 7930 | 12659 | 4729 |
| iVar17 | (unique, 0x10000bf3, 4) | ? | — | 7930 | 12660 | 4730 |
| iVar17 | (unique, 0x10000bfb, 4) | ? | — | 7931 | 12662 | 4731 |
| iVar17 | (unique, 0x10000bff, 4) | ? | — | 7931 | 12663 | 4732 |
| iVar17 | (unique, 0x10000c03, 4) | ? | — | 7931 | 12664 | 4733 |
| iVar17 | (unique, 0x10000c07, 4) | ? | — | 7931 | 12665 | 4734 |
| iVar17 | (unique, 0x10000c0b, 4) | ? | — | 7931 | 12666 | 4735 |
| iVar17 | (unique, 0x10000c0f, 4) | ? | — | 7931 | 12667 | 4736 |
| iVar17 | (register, 0x4000, 4) | ? | — | 295 | 296 | 1 |
| iVar17 | (register, 0x4000, 4) | ? | — | 538 | 539 | 1 |
| iVar17 | (register, 0x4000, 4) | ? | — | 812 | 834 | 22 |
| iVar17 | (register, 0x4000, 4) | ? | — | 854 | 855 | 1 |
| iVar17 | (register, 0x4000, 4) | ? | — | 875 | 890 | 15 |
| iVar17 | (register, 0x4040, 4) | ? | — | 1252 | 12659 | 11407 |
| iVar17 | (register, 0x4040, 4) | ? | — | 7930 | 12666 | 4736 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar28 | (register, 0x5000, 4) | 0x7c49e8 | COPY@0x7c49fc |
| fVar29 | (register, 0x5000, 4) | 0x7c4ca4 | FLOAT_ADD@0x7c4ca4 |
| lVar26 | (register, 0x40d0, 8) | 0x7c5094 | INT_ADD@0x7c509c, INT_ADD@0x7c50a0, INT_ADD@0x7c50a4, INT_ADD@0x7c50b0, INT_ADD@0x7c50b... |
| uVar27 | (register, 0x40e0, 8) | 0x7c4de4 | PTRADD@0x7c4de4, PTRADD@0x7c4df8, PTRADD@0x7c4dfc, PTRADD@0x7c4e00, PTRADD@0x7c4e18, PT... |
| iVar24 | (register, 0x40c0, 4) | 0x7c5094 | INT_EQUAL@0x7c50ac, INT_ADD@0x7c50c4 |
| iVar25 | (unique, 0x34700, 4) | 0x7c50c0 | MULTIEQUAL@0x7c5094 |
| iVar25 | (register, 0x40c8, 4) | 0x7c5094 | INT_SEXT@0x7c50a8, INT_ADD@0x7c50c0, MULTIEQUAL@0x7c50c0 |
| numVerts | (register, 0x4098, 4) | 0x7c5094 | CAST@0x7c50bc, INT_ADD@0x7c50d4, CAST@0x7c50bc, CAST@0x7c50bc, CAST@0x7c50bc, CAST@0x7c... |
| numVerts | (register, 0x4098, 4) | 0x7c4de4 | MULTIEQUAL@0x7c5094, MULTIEQUAL@0x7c5150, MULTIEQUAL@0x7c5150, MULTIEQUAL@0x7c5150, MUL... |
| numVerts | (register, 0x4098, 4) | 0x7c5150 | MULTIEQUAL@0x7c4de4, CAST@0x7c5160, CALL@0x7c5178 |
| numVerts | (register, 0x4098, 4) | 0x7c511c | MULTIEQUAL@0x7c5094, MULTIEQUAL@0x7c5150 |
| fVar31 | (register, 0x5020, 4) | 0x7c4ca4 | FLOAT_ADD@0x7c4ca4 |
| fVar38 | (register, 0x5100, 4) | 0x7c4ca4 | COPY@0x7c4cac, FLOAT_ADD@0x7c4cec |
| aVar39 | (register, 0x5120, 4) | 0x7c4ca4 | COPY@0x7c4cac, FLOAT_ADD@0x7c4cd4 |
| iVar6 | (unique, 0x3c500, 4) | 0x7c50c4 | COPY@0x7c5120 |
| pCVar4 | (unique, 0x3b500, 8) | 0x7c4a7c | PTRSUB@0x7c4a84, PTRSUB@0x7c4a84, PTRSUB@0x7c4a88 |
| pCVar4 | (unique, 0x3b500, 8) | 0x7c4c50 | PTRSUB@0x7c4c54, PTRSUB@0x7c4c5c, PTRSUB@0x7c4c68 |
| uVar5 | (unique, 0x3b500, 8) | 0x7c4e50 | INT_AND@0x7c4e54 |
| uVar2 | (unique, 0x3b200, 4) | 0x7c4de4 | MULTIEQUAL@0x7c4de4, SUBPIECE@0x7c5050 |
| local_a8 | (register, 0x5000, 4) | 0x7c4f80 | CAST@0x7c4f98 |
| local_a8 | (register, 0x5020, 4) | 0x7c4fd0 | CAST@0x7c4fe8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c4ab0 | INDIRECT@0x7c4b30 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c4bb8 | MULTIEQUAL@0x7c4d28 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c4d28 | MULTIEQUAL@0x7c4de4, MULTIEQUAL@0x7c4de4, MULTIEQUAL@0x7c518c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c4de4 | MULTIEQUAL@0x7c5150, MULTIEQUAL@0x7c5150, MULTIEQUAL@0x7c5150, MULTIEQUAL@0x7c5150, MUL... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c5018 | CAST@0x7c5030, INDIRECT@0x7c5050 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c5094 | INDIRECT@0x7c5104, MULTIEQUAL@0x7c511c, MULTIEQUAL@0x7c511c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c5118 | MULTIEQUAL@0x7c511c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c511c | MULTIEQUAL@0x7c5094, MULTIEQUAL@0x7c5150 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c5150 | MULTIEQUAL@0x7c4de4, INDIRECT@0x7c5178, MULTIEQUAL@0x7c518c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7c518c | INDIRECT@0x7c518c |
| local_ac | (register, 0x5040, 4) | 0x7c4f80 | FLOAT_MULT@0x7c4f90 |
| local_ac | (register, 0x5040, 4) | 0x7c4fd0 | FLOAT_MULT@0x7c4fe0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7c4ab0 | INDIRECT@0x7c4b30 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7c4bb8 | MULTIEQUAL@0x7c4d28 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7c4d28 | MULTIEQUAL@0x7c4de4, MULTIEQUAL@0x7c4de4, MULTIEQUAL@0x7c518c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7c4de4 | MULTIEQUAL@0x7c5150, MULTIEQUAL@0x7c5150, MULTIEQUAL@0x7c5150, MULTIEQUAL@0x7c5150, MUL... |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7c5018 | FLOAT_MULT@0x7c5028, INDIRECT@0x7c5050 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7c5094 | INDIRECT@0x7c5104, MULTIEQUAL@0x7c511c, MULTIEQUAL@0x7c511c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7c5118 | MULTIEQUAL@0x7c511c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7c511c | MULTIEQUAL@0x7c5094, MULTIEQUAL@0x7c5150 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7c5150 | MULTIEQUAL@0x7c4de4, INDIRECT@0x7c5178, MULTIEQUAL@0x7c518c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7c518c | INDIRECT@0x7c518c |
| local_b0 | (register, 0x5000, 4) | 0x7c4fd0 | CAST@0x7c4fe4 |
| local_b0 | (register, 0x5020, 4) | 0x7c4f80 | CAST@0x7c4f94 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c4ab0 | INDIRECT@0x7c4b30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c4bb8 | MULTIEQUAL@0x7c4d28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c4d28 | MULTIEQUAL@0x7c4de4, MULTIEQUAL@0x7c4de4, MULTIEQUAL@0x7c518c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c4de4 | MULTIEQUAL@0x7c5150, MULTIEQUAL@0x7c5150, MULTIEQUAL@0x7c5150, MULTIEQUAL@0x7c5150, MUL... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c5018 | CAST@0x7c502c, INDIRECT@0x7c5050 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c5094 | INDIRECT@0x7c5104, MULTIEQUAL@0x7c511c, MULTIEQUAL@0x7c511c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c5118 | MULTIEQUAL@0x7c511c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c511c | MULTIEQUAL@0x7c5094, MULTIEQUAL@0x7c5150 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c5150 | MULTIEQUAL@0x7c4de4, INDIRECT@0x7c5178, MULTIEQUAL@0x7c518c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7c518c | INDIRECT@0x7c518c |
| uVar22 | (unique, 0x3b200, 4) | 0x7c4ee8 | INT_NOTEQUAL@0x7c4eec, MULTIEQUAL@0x7c4ef0 |
| uVar22 | (register, 0x4050, 4) | 0x7c4ef0 | CAST@0x7c4f48 |
| iVar17 | (register, 0x4040, 4) | 0x7c5150 | INT_SEXT@0x7c5154, COPY@0x7c5158 |
| iVar17 | (register, 0x4040, 4) | 0x7c4de4 | COPY@0x7c4de8, COPY@0x7c4eb0, COPY@0x7c4eb8, COPY@0x7c4eec, COPY@0x7c4e60 |

### SSA Def-Use Graph

Nodes: 280 | Edges: 758

## Decompiler AST

Nodes: 6301 | Edges: 6300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c4974 | — |
| block_1 | BlockNode | B1 | 0x7c5190 | — |
| block_2 | BlockNode | B2 | 0x7c49b4 | — |
| block_3 | BlockNode | B3 | 0x7c5190 | — |
| block_4 | BlockNode | B4 | 0x7c49c4 | — |
| block_5 | BlockNode | B5 | 0x7c49e4 | — |
| block_6 | BlockNode | B6 | 0x7c49e8 | — |
| block_7 | BlockNode | B7 | 0x7c49fc | — |
| block_8 | BlockNode | B8 | 0x7c4a00 | — |
| block_9 | BlockNode | B9 | 0x7c5190 | — |
| block_10 | BlockNode | B10 | 0x7c4a20 | — |
| block_11 | BlockNode | B11 | 0x7c4a28 | — |
| block_12 | BlockNode | B12 | 0x7c4a38 | — |
| block_13 | BlockNode | B13 | 0x7c4a7c | — |
| block_14 | BlockNode | B14 | 0x7c4a7c | — |
| block_15 | BlockNode | B15 | 0x7c4a94 | — |
| block_16 | BlockNode | B16 | 0x7c4aa4 | — |
| block_17 | BlockNode | B17 | 0x7c4ab0 | — |
| block_18 | BlockNode | B18 | 0x7c4ac0 | — |
| block_19 | BlockNode | B19 | 0x7c4b14 | — |
| block_20 | BlockNode | B20 | 0x7c4b2c | — |
| block_21 | BlockNode | B21 | 0x7c4ae0 | — |
| block_22 | BlockNode | B22 | 0x7c4b00 | — |
| block_23 | BlockNode | B23 | 0x7c4b30 | — |
| block_24 | BlockNode | B24 | 0x7c4b9c | — |
| block_25 | BlockNode | B25 | 0x7c4bac | — |
| block_26 | BlockNode | B26 | 0x7c4bb8 | — |
| block_27 | BlockNode | B27 | 0x7c4bf4 | — |
| block_28 | BlockNode | B28 | 0x7c4bfc | — |
| block_29 | BlockNode | B29 | 0x7c4c04 | — |
| block_30 | BlockNode | B30 | 0x7c4c0c | — |
| block_31 | BlockNode | B31 | 0x7c4c14 | — |
| block_32 | BlockNode | B32 | 0x7c4c1c | — |
| block_33 | BlockNode | B33 | 0x7c4c70 | — |
| block_34 | BlockNode | B34 | 0x7c4c20 | — |
| block_35 | BlockNode | B35 | 0x7c4c50 | — |
| block_36 | BlockNode | B36 | 0x7c4c50 | — |
| block_37 | BlockNode | B37 | 0x7c4ca4 | — |
| block_38 | BlockNode | B38 | 0x7c4d28 | — |
| block_39 | BlockNode | B39 | 0x7c4d3c | — |
| block_40 | BlockNode | B40 | 0x7c4dd4 | — |
| block_41 | BlockNode | B41 | 0x7c4de4 | — |
| block_42 | BlockNode | B42 | 0x7c4dec | — |
| block_43 | BlockNode | B43 | 0x7c4e40 | — |
| block_44 | BlockNode | B44 | 0x7c4e64 | — |
| block_45 | BlockNode | B45 | 0x7c4e6c | — |
| block_46 | BlockNode | B46 | 0x7c4e7c | — |
| block_47 | BlockNode | B47 | 0x7c4e80 | — |
| block_48 | BlockNode | B48 | 0x7c4eac | — |
| block_49 | BlockNode | B49 | 0x7c4eb4 | — |
| block_50 | BlockNode | B50 | 0x7c4ebc | — |
| block_51 | BlockNode | B51 | 0x7c4ee8 | — |
| block_52 | BlockNode | B52 | 0x7c4ee8 | — |
| block_53 | BlockNode | B53 | 0x7c4ef0 | — |
| block_54 | BlockNode | B54 | 0x7c4f6c | — |
| block_55 | BlockNode | B55 | 0x7c4f80 | — |
| block_56 | BlockNode | B56 | 0x7c4fbc | — |
| block_57 | BlockNode | B57 | 0x7c4fd0 | — |
| block_58 | BlockNode | B58 | 0x7c5000 | — |
| block_59 | BlockNode | B59 | 0x7c5018 | — |
| block_60 | BlockNode | B60 | 0x7c5094 | — |
| block_61 | BlockNode | B61 | 0x7c50c0 | — |
| block_62 | BlockNode | B62 | 0x7c50c0 | — |
| block_63 | BlockNode | B63 | 0x7c50c4 | — |
| block_64 | BlockNode | B64 | 0x7c50c4 | — |
| block_65 | BlockNode | B65 | 0x7c50ec | — |
| block_66 | BlockNode | B66 | 0x7c50f4 | — |
| block_67 | BlockNode | B67 | 0x7c510c | — |
| block_68 | BlockNode | B68 | 0x7c5118 | — |
| block_69 | BlockNode | B69 | 0x7c511c | — |
| block_70 | BlockNode | B70 | 0x7c4e48 | — |
| block_71 | BlockNode | B71 | 0x7c4e50 | — |
| block_72 | BlockNode | B72 | 0x7c4e50 | — |
| block_73 | BlockNode | B73 | 0x7c5150 | — |
| block_74 | BlockNode | B74 | 0x7c515c | — |
| block_75 | BlockNode | B75 | 0x7c5164 | — |
| block_76 | BlockNode | B76 | 0x7c5180 | — |
| block_77 | BlockNode | B77 | 0x7c518c | — |
| stmt_0 | StmtNode | assignment | 0x7c49b0 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7c49b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7c5190, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7c49b8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c49b8 | 3 |
| expr_7 | ExprNode | (ram, 0xdc69dc, 4) (ram, 0xdc69dc, 4), (const, 0x46, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c49b8 | 4 |
| expr_9 | ExprNode | (ram, 0xdc69e0, 4) (ram, 0xdc69e0, 4), (const, 0x46, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c49b8 | 5 |
| expr_11 | ExprNode | (ram, 0xdc69e4, 4) (ram, 0xdc69e4, 4), (const, 0x46, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c49b8 | 6 |
| expr_13 | ExprNode | (ram, 0xdc69e8, 1) (ram, 0xdc69e8, 1), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c49b8 | 7 |
| expr_15 | ExprNode | (ram, 0xdc69f0, 4) (ram, 0xdc69f0, 4), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c49b8 | 8 |
| expr_17 | ExprNode | (ram, 0xdc69f4, 4) (ram, 0xdc69f4, 4), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c49b8 | 9 |
| expr_19 | ExprNode | (ram, 0xdc69f8, 4) (ram, 0xdc69f8, 4), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c49b8 | 10 |
| expr_21 | ExprNode | (ram, 0xdc69fc, 4) (ram, 0xdc69fc, 4), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c49b8 | 11 |
| expr_23 | ExprNode | (ram, 0xdc6a00, 1) (ram, 0xdc6a00, 1), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c49b8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c49b8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c49b8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c49b8 | 15 |
| expr_31 | ExprNode | (ram, 0x98dfdc, 4) (ram, 0x98dfdc, 4), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c49b8 | 16 |
| expr_33 | ExprNode | (ram, 0x98dfe0, 1) (ram, 0x98dfe0, 1), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c49b8 | 17 |
| expr_35 | ExprNode | (ram, 0x98dfe4, 4) (ram, 0x98dfe4, 4), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c49b8 | 18 |
| expr_37 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c49b8 | 19 |
| expr_39 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c49b8 | 20 |
| expr_41 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c49b8 | 21 |
| expr_43 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c49b8 | 22 |
| expr_45 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c49b8 | 23 |
| expr_47 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c49b8 | 24 |
| expr_49 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c49b8 | 25 |
| expr_51 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c49b8 | 26 |
| expr_53 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c49b8 | 27 |
| expr_55 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c49b8 | 28 |
| expr_57 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c49b8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c49b8 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x46, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c49b8 | 31 |
| expr_63 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x46, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c49b8 | 32 |
| expr_65 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c49b8 | 33 |
| expr_67 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x46, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c49b8 | 34 |
| expr_69 | ExprNode | (ram, 0xdc6248, 4) (ram, 0xdc6248, 4), (const, 0x46, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c49b8 | 35 |
| expr_71 | ExprNode | (ram, 0xdc624c, 4) (ram, 0xdc624c, 4), (const, 0x46, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c49b8 | 36 |
| expr_73 | ExprNode | (ram, 0xdc6250, 4) (ram, 0xdc6250, 4), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c49b8 | 37 |
| expr_75 | ExprNode | (ram, 0xdc6254, 4) (ram, 0xdc6254, 4), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c49b8 | 38 |
| expr_77 | ExprNode | (ram, 0xdc6258, 4) (ram, 0xdc6258, 4), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c49b8 | 39 |
| expr_79 | ExprNode | (ram, 0xdc625c, 4) (ram, 0xdc625c, 4), (const, 0x46, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c49b8 | 40 |
| expr_81 | ExprNode | (ram, 0xdc6260, 4) (ram, 0xdc6260, 4), (const, 0x46, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c49b8 | 41 |
| expr_83 | ExprNode | (ram, 0xdc6264, 4) (ram, 0xdc6264, 4), (const, 0x46, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c49b8 | 42 |
| expr_85 | ExprNode | (ram, 0xdc6268, 4) (ram, 0xdc6268, 4), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c49b8 | 43 |
| expr_87 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c49b8 | 44 |
| expr_89 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x46, 4) | — | — |
| stmt_90 | StmtNode | load | 0x7c49bc | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c49bc | 46 |
| expr_93 | ExprNode | (unique, 0x1000045e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c49bc | 47 |
| expr_95 | ExprNode | (unique, 0x10000856, 8) (unique, 0x1000045e, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c49bc | 48 |
| expr_97 | ExprNode | (unique, 0x10000a28, 8) (unique, 0x10000856, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c49bc | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a28, 8), (const, 0x4b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c49c0 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x7c49c0 | 51 |
| expr_103 | ExprNode | None (ram, 0x7c5190, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | call | 0x7c49cc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x10000286, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c49cc | 53 |
| expr_107 | ExprNode | (ram, 0xdc69dc, 4) (ram, 0xdc69dc, 4), (const, 0x50, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c49cc | 54 |
| expr_109 | ExprNode | (ram, 0xdc69e0, 4) (ram, 0xdc69e0, 4), (const, 0x50, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c49cc | 55 |
| expr_111 | ExprNode | (ram, 0xdc69e4, 4) (ram, 0xdc69e4, 4), (const, 0x50, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c49cc | 56 |
| expr_113 | ExprNode | (ram, 0xdc69e8, 1) (ram, 0xdc69e8, 1), (const, 0x50, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c49cc | 57 |
| expr_115 | ExprNode | (ram, 0xdc69f0, 4) (ram, 0xdc69f0, 4), (const, 0x50, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c49cc | 58 |
| expr_117 | ExprNode | (ram, 0xdc69f4, 4) (ram, 0xdc69f4, 4), (const, 0x50, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c49cc | 59 |
| expr_119 | ExprNode | (ram, 0xdc69f8, 4) (ram, 0xdc69f8, 4), (const, 0x50, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c49cc | 60 |
| expr_121 | ExprNode | (ram, 0xdc69fc, 4) (ram, 0xdc69fc, 4), (const, 0x50, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c49cc | 61 |
| expr_123 | ExprNode | (ram, 0xdc6a00, 1) (ram, 0xdc6a00, 1), (const, 0x50, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c49cc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x50, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c49cc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x50, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c49cc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c49cc | 65 |
| expr_131 | ExprNode | (ram, 0x98dfdc, 4) (ram, 0x98dfdc, 4), (const, 0x50, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c49cc | 66 |
| expr_133 | ExprNode | (ram, 0x98dfe0, 1) (ram, 0x98dfe0, 1), (const, 0x50, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c49cc | 67 |
| expr_135 | ExprNode | (ram, 0x98dfe4, 4) (ram, 0x98dfe4, 4), (const, 0x50, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c49cc | 68 |
| expr_137 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x50, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c49cc | 69 |
| expr_139 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x50, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c49cc | 70 |
| expr_141 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x50, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c49cc | 71 |
| expr_143 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x50, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c49cc | 72 |
| expr_145 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x50, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c49cc | 73 |
| expr_147 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x50, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c49cc | 74 |
| expr_149 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x50, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c49cc | 75 |
| expr_151 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x50, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c49cc | 76 |
| expr_153 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x50, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c49cc | 77 |
| expr_155 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x50, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c49cc | 78 |
| expr_157 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x50, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c49cc | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c49cc | 80 |
| expr_161 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x50, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c49cc | 81 |
| expr_163 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x50, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c49cc | 82 |
| expr_165 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x50, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c49cc | 83 |
| expr_167 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x50, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c49cc | 84 |
| expr_169 | ExprNode | (ram, 0xdc6248, 4) (ram, 0xdc6248, 4), (const, 0x50, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c49cc | 85 |
| expr_171 | ExprNode | (ram, 0xdc624c, 4) (ram, 0xdc624c, 4), (const, 0x50, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c49cc | 86 |
| expr_173 | ExprNode | (ram, 0xdc6250, 4) (ram, 0xdc6250, 4), (const, 0x50, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c49cc | 87 |
| expr_175 | ExprNode | (ram, 0xdc6254, 4) (ram, 0xdc6254, 4), (const, 0x50, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c49cc | 88 |
| expr_177 | ExprNode | (ram, 0xdc6258, 4) (ram, 0xdc6258, 4), (const, 0x50, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c49cc | 89 |
| expr_179 | ExprNode | (ram, 0xdc625c, 4) (ram, 0xdc625c, 4), (const, 0x50, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c49cc | 90 |
| expr_181 | ExprNode | (ram, 0xdc6260, 4) (ram, 0xdc6260, 4), (const, 0x50, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c49cc | 91 |
| expr_183 | ExprNode | (ram, 0xdc6264, 4) (ram, 0xdc6264, 4), (const, 0x50, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c49cc | 92 |
| expr_185 | ExprNode | (ram, 0xdc6268, 4) (ram, 0xdc6268, 4), (const, 0x50, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c49cc | 93 |
| expr_187 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x50, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c49cc | 94 |
| expr_189 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x50, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c49cc | 95 |
| expr_191 | ExprNode | (unique, 0x10000286, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c49d4 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x3f28f5c3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c49d8 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7c49e4 | 98 |
| expr_197 | ExprNode | None (ram, 0x7c49e8, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c49e4 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c49e8 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c49f4 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (const, 0x3f000000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c49f8 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7c49fc | 103 |
| expr_207 | ExprNode | None (ram, 0x7c4a00, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c49fc | 104 |
| expr_209 | ExprNode | (unique, 0x10000bdf, 4) (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c49fc | 105 |
| expr_211 | ExprNode | (unique, 0x10000be3, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c4a00 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (unique, 0x10000bdf, 4), (unique, 0x10000be3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c4a0c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c4a10 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c4a1c | 109 |
| expr_219 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7c4a1c | 110 |
| expr_221 | ExprNode | None (ram, 0x7c5190, 1), (unique, 0x2400, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c4a24 | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (const, 0xb4, 4), (register, 0x4040, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x7c4a24 | 112 |
| expr_225 | ExprNode | None (ram, 0x7c4a38, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c4a34 | 113 |
| expr_227 | ExprNode | (ram, 0xdc4d1c, 4) (const, 0xb4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c4a38 | 114 |
| expr_229 | ExprNode | (ram, 0xdc4d1c, 4) (register, 0x4040, 4), (ram, 0xdc4d1c, 4) | — | — |
| stmt_230 | StmtNode | load | 0x7c4a60 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c4a60 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xac, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c4a68 | 117 |
| expr_235 | ExprNode | (unique, 0x1000028e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c4a68 | 118 |
| expr_237 | ExprNode | (unique, 0x10000476, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c4a68 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000476, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c4a6c | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c4a70 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | call | 0x7c4a74 | 122 |
| expr_245 | ExprNode | (unique, 0x10000cbf, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x44... | — | — |
| stmt_246 | StmtNode | assignment | 0x7c4a74 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (unique, 0x10000cbf, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x7c4a7c | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c4a7c | 125 |
| expr_251 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000bcf, 8), (unique, 0x10000bd7, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c4a7c | 126 |
| expr_253 | ExprNode | (unique, 0x10000bcf, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c4a7c | 127 |
| expr_255 | ExprNode | (unique, 0x10000bd7, 8) (unique, 0x10000cc3, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c4a7c | 128 |
| expr_257 | ExprNode | (unique, 0x10000cc3, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7c4a84 | 129 |
| expr_259 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000b28, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7c4a84 | 130 |
| expr_261 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c4a84 | 131 |
| expr_263 | ExprNode | (unique, 0x1000086e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c4a84 | 132 |
| expr_265 | ExprNode | (unique, 0x10000876, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c4a84 | 133 |
| expr_267 | ExprNode | (unique, 0x10000a38, 8) (unique, 0x1000086e, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c4a84 | 134 |
| expr_269 | ExprNode | (unique, 0x10000a40, 8) (unique, 0x10000876, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c4a84 | 135 |
| expr_271 | ExprNode | (unique, 0x10000b28, 8) (unique, 0x10000a38, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c4a84 | 136 |
| expr_273 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a40, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7c4a88 | 137 |
| expr_275 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c4a88 | 138 |
| expr_277 | ExprNode | (unique, 0x10000886, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c4a88 | 139 |
| expr_279 | ExprNode | (unique, 0x10000a50, 8) (unique, 0x10000886, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c4a88 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a50, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c4a90 | 141 |
| expr_283 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001e1, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x7c4a90 | 142 |
| expr_285 | ExprNode | None (ram, 0x7c4ab0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c4a90 | 143 |
| expr_287 | ExprNode | (unique, 0x100001e1, 1) (ram, 0xdc69e8, 1), (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | call | 0x7c4a9c | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100003d6, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c4a9c | 145 |
| expr_291 | ExprNode | (ram, 0xdc69dc, 4) (ram, 0xdc69dc, 4), (const, 0x127, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c4a9c | 146 |
| expr_293 | ExprNode | (ram, 0xdc69e0, 4) (ram, 0xdc69e0, 4), (const, 0x127, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c4a9c | 147 |
| expr_295 | ExprNode | (ram, 0xdc69e4, 4) (ram, 0xdc69e4, 4), (const, 0x127, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c4a9c | 148 |
| expr_297 | ExprNode | (ram, 0xdc69e8, 1) (ram, 0xdc69e8, 1), (const, 0x127, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c4a9c | 149 |
| expr_299 | ExprNode | (ram, 0xdc69f0, 4) (ram, 0xdc69f0, 4), (const, 0x127, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c4a9c | 150 |
| expr_301 | ExprNode | (ram, 0xdc69f4, 4) (ram, 0xdc69f4, 4), (const, 0x127, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c4a9c | 151 |
| expr_303 | ExprNode | (ram, 0xdc69f8, 4) (ram, 0xdc69f8, 4), (const, 0x127, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c4a9c | 152 |
| expr_305 | ExprNode | (ram, 0xdc69fc, 4) (ram, 0xdc69fc, 4), (const, 0x127, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c4a9c | 153 |
| expr_307 | ExprNode | (ram, 0xdc6a00, 1) (ram, 0xdc6a00, 1), (const, 0x127, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c4a9c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x127, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c4a9c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x127, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c4a9c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x127, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c4a9c | 157 |
| expr_315 | ExprNode | (ram, 0x98dfdc, 4) (register, 0x5000, 4), (const, 0x127, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c4a9c | 158 |
| expr_317 | ExprNode | (ram, 0x98dfe0, 1) (ram, 0x98dfe0, 1), (const, 0x127, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c4a9c | 159 |
| expr_319 | ExprNode | (ram, 0x98dfe4, 4) (ram, 0x98dfe4, 4), (const, 0x127, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c4a9c | 160 |
| expr_321 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x127, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c4a9c | 161 |
| expr_323 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x127, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c4a9c | 162 |
| expr_325 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x127, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c4a9c | 163 |
| expr_327 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x127, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c4a9c | 164 |
| expr_329 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x127, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c4a9c | 165 |
| expr_331 | ExprNode | (ram, 0xcd75ec, 2) (ram, 0xcd75ec, 2), (const, 0x127, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c4a9c | 166 |
| expr_333 | ExprNode | (ram, 0xcd75ee, 2) (ram, 0xcd75ee, 2), (const, 0x127, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c4a9c | 167 |
| expr_335 | ExprNode | (ram, 0xcd75f0, 2) (ram, 0xcd75f0, 2), (const, 0x127, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c4a9c | 168 |
| expr_337 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x127, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c4a9c | 169 |
| expr_339 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x127, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c4a9c | 170 |
| expr_341 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x127, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c4a9c | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x127, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c4a9c | 172 |
| expr_345 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x127, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c4a9c | 173 |
| expr_347 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x127, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c4a9c | 174 |
| expr_349 | ExprNode | (ram, 0xdc4d20, 4) (register, 0x5000, 4), (const, 0x127, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c4a9c | 175 |
| expr_351 | ExprNode | (ram, 0xdc6240, 8) (ram, 0xdc6240, 8), (const, 0x127, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c4a9c | 176 |
| expr_353 | ExprNode | (ram, 0xdc6248, 4) (ram, 0xdc6248, 4), (const, 0x127, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c4a9c | 177 |
| expr_355 | ExprNode | (ram, 0xdc624c, 4) (ram, 0xdc624c, 4), (const, 0x127, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c4a9c | 178 |
| expr_357 | ExprNode | (ram, 0xdc6250, 4) (ram, 0xdc6250, 4), (const, 0x127, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c4a9c | 179 |
| expr_359 | ExprNode | (ram, 0xdc6254, 4) (ram, 0xdc6254, 4), (const, 0x127, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c4a9c | 180 |
| expr_361 | ExprNode | (ram, 0xdc6258, 4) (ram, 0xdc6258, 4), (const, 0x127, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c4a9c | 181 |
| expr_363 | ExprNode | (ram, 0xdc625c, 4) (ram, 0xdc625c, 4), (const, 0x127, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c4a9c | 182 |
| expr_365 | ExprNode | (ram, 0xdc6260, 4) (ram, 0xdc6260, 4), (const, 0x127, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c4a9c | 183 |
| expr_367 | ExprNode | (ram, 0xdc6264, 4) (ram, 0xdc6264, 4), (const, 0x127, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c4a9c | 184 |
| expr_369 | ExprNode | (ram, 0xdc6268, 4) (ram, 0xdc6268, 4), (const, 0x127, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c4a9c | 185 |
| expr_371 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x127, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c4a9c | 186 |
| expr_373 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x127, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c4a9c | 187 |
| expr_375 | ExprNode | (unique, 0x100003d6, 8) (const, 0x0, 8), (const, 0xdc69e8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c4aa0 | 188 |
| expr_377 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x7c4aa0 | 189 |
| expr_379 | ExprNode | None (ram, 0x7c4ab0, 1), (unique, 0x31500, 1) | — | — |
| stmt_380 | StmtNode | call | 0x7c4aac | 190 |
| expr_381 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100003de, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c4aac | 191 |
| expr_383 | ExprNode | (ram, 0xdc69dc, 4) (ram, 0xdc69dc, 4), (const, 0x133, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c4aac | 192 |
| expr_385 | ExprNode | (ram, 0xdc69e0, 4) (ram, 0xdc69e0, 4), (const, 0x133, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c4aac | 193 |
| expr_387 | ExprNode | (ram, 0xdc69e4, 4) (ram, 0xdc69e4, 4), (const, 0x133, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c4aac | 194 |
| expr_389 | ExprNode | (ram, 0xdc69e8, 1) (ram, 0xdc69e8, 1), (const, 0x133, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c4aac | 195 |
| expr_391 | ExprNode | (ram, 0xdc69f0, 4) (ram, 0xdc69f0, 4), (const, 0x133, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c4aac | 196 |
| expr_393 | ExprNode | (ram, 0xdc69f4, 4) (ram, 0xdc69f4, 4), (const, 0x133, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c4aac | 197 |
| expr_395 | ExprNode | (ram, 0xdc69f8, 4) (ram, 0xdc69f8, 4), (const, 0x133, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c4aac | 198 |
| expr_397 | ExprNode | (ram, 0xdc69fc, 4) (ram, 0xdc69fc, 4), (const, 0x133, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c4aac | 199 |
| expr_399 | ExprNode | (ram, 0xdc6a00, 1) (ram, 0xdc6a00, 1), (const, 0x133, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c4aac | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x133, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c4aac | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x133, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c4aac | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x133, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c4aac | 203 |
| expr_407 | ExprNode | (ram, 0x98dfdc, 4) (ram, 0x98dfdc, 4), (const, 0x133, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c4aac | 204 |
| expr_409 | ExprNode | (ram, 0x98dfe0, 1) (ram, 0x98dfe0, 1), (const, 0x133, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c4aac | 205 |
| expr_411 | ExprNode | (ram, 0x98dfe4, 4) (ram, 0x98dfe4, 4), (const, 0x133, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c4aac | 206 |
| expr_413 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x133, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c4aac | 207 |
| expr_415 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x133, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c4aac | 208 |
| expr_417 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x133, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c4aac | 209 |
| expr_419 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x133, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c4aac | 210 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c49b0 | (unique, 0x31300, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7c49b0 | if ((unique, 0x31300, 1)) goto (ram, 0x7c5190, 1) |  | (ram, 0x7c5190, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x7c49b8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x7c49b8 | (ram, 0xdc69dc, 4) = indirect((ram, 0xdc69dc, 4), (const, 0x46, 4)) | (ram, 0xdc69dc, 4) | (ram, 0xdc69dc, 4), (const, 0x46, 4) | inferred |
| 4 | 0x7c49b8 | (ram, 0xdc69e0, 4) = indirect((ram, 0xdc69e0, 4), (const, 0x46, 4)) | (ram, 0xdc69e0, 4) | (ram, 0xdc69e0, 4), (const, 0x46, 4) | inferred |
| 5 | 0x7c49b8 | (ram, 0xdc69e4, 4) = indirect((ram, 0xdc69e4, 4), (const, 0x46, 4)) | (ram, 0xdc69e4, 4) | (ram, 0xdc69e4, 4), (const, 0x46, 4) | inferred |
| 6 | 0x7c49b8 | (ram, 0xdc69e8, 1) = indirect((ram, 0xdc69e8, 1), (const, 0x46, 4)) | (ram, 0xdc69e8, 1) | (ram, 0xdc69e8, 1), (const, 0x46, 4) | inferred |
| 7 | 0x7c49b8 | (ram, 0xdc69f0, 4) = indirect((ram, 0xdc69f0, 4), (const, 0x46, 4)) | (ram, 0xdc69f0, 4) | (ram, 0xdc69f0, 4), (const, 0x46, 4) | inferred |
| 8 | 0x7c49b8 | (ram, 0xdc69f4, 4) = indirect((ram, 0xdc69f4, 4), (const, 0x46, 4)) | (ram, 0xdc69f4, 4) | (ram, 0xdc69f4, 4), (const, 0x46, 4) | inferred |
| 9 | 0x7c49b8 | (ram, 0xdc69f8, 4) = indirect((ram, 0xdc69f8, 4), (const, 0x46, 4)) | (ram, 0xdc69f8, 4) | (ram, 0xdc69f8, 4), (const, 0x46, 4) | inferred |
| 10 | 0x7c49b8 | (ram, 0xdc69fc, 4) = indirect((ram, 0xdc69fc, 4), (const, 0x46, 4)) | (ram, 0xdc69fc, 4) | (ram, 0xdc69fc, 4), (const, 0x46, 4) | inferred |
| 11 | 0x7c49b8 | (ram, 0xdc6a00, 1) = indirect((ram, 0xdc6a00, 1), (const, 0x46, 4)) | (ram, 0xdc6a00, 1) | (ram, 0xdc6a00, 1), (const, 0x46, 4) | inferred |
| 12 | 0x7c49b8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x46, 4) | inferred |
| 13 | 0x7c49b8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x46, 4) | inferred |
| 14 | 0x7c49b8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x46, 4) | inferred |
| 15 | 0x7c49b8 | (ram, 0x98dfdc, 4) = indirect((ram, 0x98dfdc, 4), (const, 0x46, 4)) | (ram, 0x98dfdc, 4) | (ram, 0x98dfdc, 4), (const, 0x46, 4) | inferred |
| 16 | 0x7c49b8 | (ram, 0x98dfe0, 1) = indirect((ram, 0x98dfe0, 1), (const, 0x46, 4)) | (ram, 0x98dfe0, 1) | (ram, 0x98dfe0, 1), (const, 0x46, 4) | inferred |
| 17 | 0x7c49b8 | (ram, 0x98dfe4, 4) = indirect((ram, 0x98dfe4, 4), (const, 0x46, 4)) | (ram, 0x98dfe4, 4) | (ram, 0x98dfe4, 4), (const, 0x46, 4) | inferred |
| 18 | 0x7c49b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x46, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x46, 4) | inferred |
| 19 | 0x7c49b8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x46, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x46, 4) | inferred |
| 20 | 0x7c49b8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x46, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x46, 4) | inferred |
| 21 | 0x7c49b8 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x46, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x46, 4) | inferred |
| 22 | 0x7c49b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x46, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x46, 4) | inferred |
| 23 | 0x7c49b8 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x46, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x46, 4) | inferred |
| 24 | 0x7c49b8 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x46, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x46, 4) | inferred |
| 25 | 0x7c49b8 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x46, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x46, 4) | inferred |
| 26 | 0x7c49b8 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x46, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x46, 4) | inferred |
| 27 | 0x7c49b8 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x46, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x46, 4) | inferred |
| 28 | 0x7c49b8 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x46, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x46, 4) | inferred |
| 29 | 0x7c49b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x46, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x46, 4) | inferred |
| 30 | 0x7c49b8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x46, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x46, 4) | inferred |
| 31 | 0x7c49b8 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x46, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x46, 4) | inferred |
| 32 | 0x7c49b8 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x46, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x46, 4) | inferred |
| 33 | 0x7c49b8 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x46, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x46, 4) | inferred |
| 34 | 0x7c49b8 | (ram, 0xdc6248, 4) = indirect((ram, 0xdc6248, 4), (const, 0x46, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4), (const, 0x46, 4) | inferred |
| 35 | 0x7c49b8 | (ram, 0xdc624c, 4) = indirect((ram, 0xdc624c, 4), (const, 0x46, 4)) | (ram, 0xdc624c, 4) | (ram, 0xdc624c, 4), (const, 0x46, 4) | inferred |
| 36 | 0x7c49b8 | (ram, 0xdc6250, 4) = indirect((ram, 0xdc6250, 4), (const, 0x46, 4)) | (ram, 0xdc6250, 4) | (ram, 0xdc6250, 4), (const, 0x46, 4) | inferred |
| 37 | 0x7c49b8 | (ram, 0xdc6254, 4) = indirect((ram, 0xdc6254, 4), (const, 0x46, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4), (const, 0x46, 4) | inferred |
| 38 | 0x7c49b8 | (ram, 0xdc6258, 4) = indirect((ram, 0xdc6258, 4), (const, 0x46, 4)) | (ram, 0xdc6258, 4) | (ram, 0xdc6258, 4), (const, 0x46, 4) | inferred |
| 39 | 0x7c49b8 | (ram, 0xdc625c, 4) = indirect((ram, 0xdc625c, 4), (const, 0x46, 4)) | (ram, 0xdc625c, 4) | (ram, 0xdc625c, 4), (const, 0x46, 4) | inferred |
| 40 | 0x7c49b8 | (ram, 0xdc6260, 4) = indirect((ram, 0xdc6260, 4), (const, 0x46, 4)) | (ram, 0xdc6260, 4) | (ram, 0xdc6260, 4), (const, 0x46, 4) | inferred |
| 41 | 0x7c49b8 | (ram, 0xdc6264, 4) = indirect((ram, 0xdc6264, 4), (const, 0x46, 4)) | (ram, 0xdc6264, 4) | (ram, 0xdc6264, 4), (const, 0x46, 4) | inferred |
| 42 | 0x7c49b8 | (ram, 0xdc6268, 4) = indirect((ram, 0xdc6268, 4), (const, 0x46, 4)) | (ram, 0xdc6268, 4) | (ram, 0xdc6268, 4), (const, 0x46, 4) | inferred |
| 43 | 0x7c49b8 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x46, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x46, 4) | inferred |
| 44 | 0x7c49b8 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x46, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x46, 4) | inferred |
| 45 | 0x7c49bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x7c49bc | (unique, 0x1000045e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7c49bc | (unique, 0x10000856, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7c49bc | (unique, 0x10000a28, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x0, 8)) | (unique, 0x10000a28, 8) | (unique, 0x10000856, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7c49bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a28, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a28, 8), (const, 0x4b, 8) | inferred |
| 50 | 0x7c49c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 51 | 0x7c49c0 | if ((unique, 0x31300, 1)) goto (ram, 0x7c5190, 1) |  | (ram, 0x7c5190, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x7c49cc | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x10000286, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x10000286, 8) | inferred |
| 53 | 0x7c49cc | (ram, 0xdc69dc, 4) = indirect((ram, 0xdc69dc, 4), (const, 0x50, 4)) | (ram, 0xdc69dc, 4) | (ram, 0xdc69dc, 4), (const, 0x50, 4) | inferred |
| 54 | 0x7c49cc | (ram, 0xdc69e0, 4) = indirect((ram, 0xdc69e0, 4), (const, 0x50, 4)) | (ram, 0xdc69e0, 4) | (ram, 0xdc69e0, 4), (const, 0x50, 4) | inferred |
| 55 | 0x7c49cc | (ram, 0xdc69e4, 4) = indirect((ram, 0xdc69e4, 4), (const, 0x50, 4)) | (ram, 0xdc69e4, 4) | (ram, 0xdc69e4, 4), (const, 0x50, 4) | inferred |
| 56 | 0x7c49cc | (ram, 0xdc69e8, 1) = indirect((ram, 0xdc69e8, 1), (const, 0x50, 4)) | (ram, 0xdc69e8, 1) | (ram, 0xdc69e8, 1), (const, 0x50, 4) | inferred |
| 57 | 0x7c49cc | (ram, 0xdc69f0, 4) = indirect((ram, 0xdc69f0, 4), (const, 0x50, 4)) | (ram, 0xdc69f0, 4) | (ram, 0xdc69f0, 4), (const, 0x50, 4) | inferred |
| 58 | 0x7c49cc | (ram, 0xdc69f4, 4) = indirect((ram, 0xdc69f4, 4), (const, 0x50, 4)) | (ram, 0xdc69f4, 4) | (ram, 0xdc69f4, 4), (const, 0x50, 4) | inferred |
| 59 | 0x7c49cc | (ram, 0xdc69f8, 4) = indirect((ram, 0xdc69f8, 4), (const, 0x50, 4)) | (ram, 0xdc69f8, 4) | (ram, 0xdc69f8, 4), (const, 0x50, 4) | inferred |
| 60 | 0x7c49cc | (ram, 0xdc69fc, 4) = indirect((ram, 0xdc69fc, 4), (const, 0x50, 4)) | (ram, 0xdc69fc, 4) | (ram, 0xdc69fc, 4), (const, 0x50, 4) | inferred |
| 61 | 0x7c49cc | (ram, 0xdc6a00, 1) = indirect((ram, 0xdc6a00, 1), (const, 0x50, 4)) | (ram, 0xdc6a00, 1) | (ram, 0xdc6a00, 1), (const, 0x50, 4) | inferred |
| 62 | 0x7c49cc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x50, 4) | inferred |
| 63 | 0x7c49cc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x50, 4) | inferred |
| 64 | 0x7c49cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | inferred |
| 65 | 0x7c49cc | (ram, 0x98dfdc, 4) = indirect((ram, 0x98dfdc, 4), (const, 0x50, 4)) | (ram, 0x98dfdc, 4) | (ram, 0x98dfdc, 4), (const, 0x50, 4) | inferred |
| 66 | 0x7c49cc | (ram, 0x98dfe0, 1) = indirect((ram, 0x98dfe0, 1), (const, 0x50, 4)) | (ram, 0x98dfe0, 1) | (ram, 0x98dfe0, 1), (const, 0x50, 4) | inferred |
| 67 | 0x7c49cc | (ram, 0x98dfe4, 4) = indirect((ram, 0x98dfe4, 4), (const, 0x50, 4)) | (ram, 0x98dfe4, 4) | (ram, 0x98dfe4, 4), (const, 0x50, 4) | inferred |
| 68 | 0x7c49cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x50, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x50, 4) | inferred |
| 69 | 0x7c49cc | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x50, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x50, 4) | inferred |
| 70 | 0x7c49cc | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x50, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x50, 4) | inferred |
| 71 | 0x7c49cc | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x50, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x50, 4) | inferred |
| 72 | 0x7c49cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x50, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x50, 4) | inferred |
| 73 | 0x7c49cc | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x50, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x50, 4) | inferred |
| 74 | 0x7c49cc | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x50, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x50, 4) | inferred |
| 75 | 0x7c49cc | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x50, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x50, 4) | inferred |
| 76 | 0x7c49cc | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x50, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x50, 4) | inferred |
| 77 | 0x7c49cc | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x50, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x50, 4) | inferred |
| 78 | 0x7c49cc | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x50, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x50, 4) | inferred |
| 79 | 0x7c49cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 80 | 0x7c49cc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x50, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x50, 4) | inferred |
| 81 | 0x7c49cc | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x50, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x50, 4) | inferred |
| 82 | 0x7c49cc | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x50, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x50, 4) | inferred |
| 83 | 0x7c49cc | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x50, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x50, 4) | inferred |
| 84 | 0x7c49cc | (ram, 0xdc6248, 4) = indirect((ram, 0xdc6248, 4), (const, 0x50, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4), (const, 0x50, 4) | inferred |
| 85 | 0x7c49cc | (ram, 0xdc624c, 4) = indirect((ram, 0xdc624c, 4), (const, 0x50, 4)) | (ram, 0xdc624c, 4) | (ram, 0xdc624c, 4), (const, 0x50, 4) | inferred |
| 86 | 0x7c49cc | (ram, 0xdc6250, 4) = indirect((ram, 0xdc6250, 4), (const, 0x50, 4)) | (ram, 0xdc6250, 4) | (ram, 0xdc6250, 4), (const, 0x50, 4) | inferred |
| 87 | 0x7c49cc | (ram, 0xdc6254, 4) = indirect((ram, 0xdc6254, 4), (const, 0x50, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4), (const, 0x50, 4) | inferred |
| 88 | 0x7c49cc | (ram, 0xdc6258, 4) = indirect((ram, 0xdc6258, 4), (const, 0x50, 4)) | (ram, 0xdc6258, 4) | (ram, 0xdc6258, 4), (const, 0x50, 4) | inferred |
| 89 | 0x7c49cc | (ram, 0xdc625c, 4) = indirect((ram, 0xdc625c, 4), (const, 0x50, 4)) | (ram, 0xdc625c, 4) | (ram, 0xdc625c, 4), (const, 0x50, 4) | inferred |
| 90 | 0x7c49cc | (ram, 0xdc6260, 4) = indirect((ram, 0xdc6260, 4), (const, 0x50, 4)) | (ram, 0xdc6260, 4) | (ram, 0xdc6260, 4), (const, 0x50, 4) | inferred |
| 91 | 0x7c49cc | (ram, 0xdc6264, 4) = indirect((ram, 0xdc6264, 4), (const, 0x50, 4)) | (ram, 0xdc6264, 4) | (ram, 0xdc6264, 4), (const, 0x50, 4) | inferred |
| 92 | 0x7c49cc | (ram, 0xdc6268, 4) = indirect((ram, 0xdc6268, 4), (const, 0x50, 4)) | (ram, 0xdc6268, 4) | (ram, 0xdc6268, 4), (const, 0x50, 4) | inferred |
| 93 | 0x7c49cc | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x50, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x50, 4) | inferred |
| 94 | 0x7c49cc | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x50, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x50, 4) | inferred |
| 95 | 0x7c49cc | (unique, 0x10000286, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000286, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 96 | 0x7c49d4 | (register, 0x5000, 4) = copy((const, 0x3f28f5c3, 4)) | (register, 0x5000, 4) | (const, 0x3f28f5c3, 4) | inferred |
| 97 | 0x7c49d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 98 | 0x7c49e4 | if ((register, 0x108, 1)) goto (ram, 0x7c49e8, 1) |  | (ram, 0x7c49e8, 1), (register, 0x108, 1) | inferred |
| 99 | 0x7c49e4 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 100 | 0x7c49e8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x7c49f4 | (register, 0x5040, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5040, 4) | (const, 0x3f000000, 4) | inferred |
| 102 | 0x7c49f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x7c49fc | if ((register, 0x108, 1)) goto (ram, 0x7c4a00, 1) |  | (ram, 0x7c4a00, 1), (register, 0x108, 1) | inferred |
| 104 | 0x7c49fc | (unique, 0x10000bdf, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000bdf, 4) | (register, 0x5040, 4) | inferred |
| 105 | 0x7c49fc | (unique, 0x10000be3, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000be3, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x7c4a00 | (register, 0x5000, 4) = phi((unique, 0x10000bdf, 4), (unique, 0x10000be3, 4)) | (register, 0x5000, 4) | (unique, 0x10000bdf, 4), (unique, 0x10000be3, 4) | inferred |
| 107 | 0x7c4a0c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 108 | 0x7c4a10 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 109 | 0x7c4a1c | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 110 | 0x7c4a1c | if ((unique, 0x2400, 1)) goto (ram, 0x7c5190, 1) |  | (ram, 0x7c5190, 1), (unique, 0x2400, 1) | inferred |
| 111 | 0x7c4a24 | (unique, 0x2400, 1) = int_sless((const, 0xb4, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0xb4, 4), (register, 0x4040, 4) | inferred |
| 112 | 0x7c4a24 | if ((unique, 0x2400, 1)) goto (ram, 0x7c4a38, 1) |  | (ram, 0x7c4a38, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x7c4a34 | (ram, 0xdc4d1c, 4) = copy((const, 0xb4, 4)) | (ram, 0xdc4d1c, 4) | (const, 0xb4, 4) | inferred |
| 114 | 0x7c4a38 | (ram, 0xdc4d1c, 4) = phi((register, 0x4040, 4), (ram, 0xdc4d1c, 4)) | (ram, 0xdc4d1c, 4) | (register, 0x4040, 4), (ram, 0xdc4d1c, 4) | inferred |
| 115 | 0x7c4a60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x7c4a60 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xac, 8) | inferred |
| 117 | 0x7c4a68 | (unique, 0x1000028e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000028e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 118 | 0x7c4a68 | (unique, 0x10000476, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7c4a68 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000476, 8), (const, 0x8, 8) | inferred |
| 120 | 0x7c4a6c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7c4a70 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 122 | 0x7c4a74 | (unique, 0x10000cbf, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x44160000, 4)) | (unique, 0x10000cbf, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x44160000, 4) | inferred |
| 123 | 0x7c4a74 | (register, 0x5000, 4) = cast((unique, 0x10000cbf, 4)) | (register, 0x5000, 4) | (unique, 0x10000cbf, 4) | inferred |
| 124 | 0x7c4a7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 125 | 0x7c4a7c | (unique, 0x3b500, 8) = phi((unique, 0x10000bcf, 8), (unique, 0x10000bd7, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bcf, 8), (unique, 0x10000bd7, 8) | inferred |
| 126 | 0x7c4a7c | (unique, 0x10000bcf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bcf, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x7c4a7c | (unique, 0x10000bd7, 8) = copy((unique, 0x10000cc3, 8)) | (unique, 0x10000bd7, 8) | (unique, 0x10000cc3, 8) | inferred |
| 128 | 0x7c4a7c | (unique, 0x10000cc3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cc3, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x7c4a84 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000b28, 8) | exact |
| 130 | 0x7c4a84 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 131 | 0x7c4a84 | (unique, 0x1000086e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000086e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7c4a84 | (unique, 0x10000876, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7c4a84 | (unique, 0x10000a38, 8) = ptrsub((unique, 0x1000086e, 8), (const, 0x0, 8)) | (unique, 0x10000a38, 8) | (unique, 0x1000086e, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7c4a84 | (unique, 0x10000a40, 8) = ptrsub((unique, 0x10000876, 8), (const, 0x0, 8)) | (unique, 0x10000a40, 8) | (unique, 0x10000876, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7c4a84 | (unique, 0x10000b28, 8) = ptrsub((unique, 0x10000a38, 8), (const, 0x0, 8)) | (unique, 0x10000b28, 8) | (unique, 0x10000a38, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7c4a84 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a40, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a40, 8), (const, 0x4, 8) | inferred |
| 137 | 0x7c4a88 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x7c4a88 | (unique, 0x10000886, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000886, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7c4a88 | (unique, 0x10000a50, 8) = ptrsub((unique, 0x10000886, 8), (const, 0x0, 8)) | (unique, 0x10000a50, 8) | (unique, 0x10000886, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7c4a88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a50, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a50, 8), (const, 0x8, 8) | inferred |
| 141 | 0x7c4a90 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001e1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001e1, 1), (const, 0x0, 1) | inferred |
| 142 | 0x7c4a90 | if ((unique, 0x30c00, 1)) goto (ram, 0x7c4ab0, 1) |  | (ram, 0x7c4ab0, 1), (unique, 0x30c00, 1) | inferred |
| 143 | 0x7c4a90 | (unique, 0x100001e1, 1) = int_and((ram, 0xdc69e8, 1), (const, 0x1, 1)) | (unique, 0x100001e1, 1) | (ram, 0xdc69e8, 1), (const, 0x1, 1) | inferred |
| 144 | 0x7c4a9c | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100003d6, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100003d6, 8) | inferred |
| 145 | 0x7c4a9c | (ram, 0xdc69dc, 4) = indirect((ram, 0xdc69dc, 4), (const, 0x127, 4)) | (ram, 0xdc69dc, 4) | (ram, 0xdc69dc, 4), (const, 0x127, 4) | inferred |
| 146 | 0x7c4a9c | (ram, 0xdc69e0, 4) = indirect((ram, 0xdc69e0, 4), (const, 0x127, 4)) | (ram, 0xdc69e0, 4) | (ram, 0xdc69e0, 4), (const, 0x127, 4) | inferred |
| 147 | 0x7c4a9c | (ram, 0xdc69e4, 4) = indirect((ram, 0xdc69e4, 4), (const, 0x127, 4)) | (ram, 0xdc69e4, 4) | (ram, 0xdc69e4, 4), (const, 0x127, 4) | inferred |
| 148 | 0x7c4a9c | (ram, 0xdc69e8, 1) = indirect((ram, 0xdc69e8, 1), (const, 0x127, 4)) | (ram, 0xdc69e8, 1) | (ram, 0xdc69e8, 1), (const, 0x127, 4) | inferred |
| 149 | 0x7c4a9c | (ram, 0xdc69f0, 4) = indirect((ram, 0xdc69f0, 4), (const, 0x127, 4)) | (ram, 0xdc69f0, 4) | (ram, 0xdc69f0, 4), (const, 0x127, 4) | inferred |
| 150 | 0x7c4a9c | (ram, 0xdc69f4, 4) = indirect((ram, 0xdc69f4, 4), (const, 0x127, 4)) | (ram, 0xdc69f4, 4) | (ram, 0xdc69f4, 4), (const, 0x127, 4) | inferred |
| 151 | 0x7c4a9c | (ram, 0xdc69f8, 4) = indirect((ram, 0xdc69f8, 4), (const, 0x127, 4)) | (ram, 0xdc69f8, 4) | (ram, 0xdc69f8, 4), (const, 0x127, 4) | inferred |
| 152 | 0x7c4a9c | (ram, 0xdc69fc, 4) = indirect((ram, 0xdc69fc, 4), (const, 0x127, 4)) | (ram, 0xdc69fc, 4) | (ram, 0xdc69fc, 4), (const, 0x127, 4) | inferred |
| 153 | 0x7c4a9c | (ram, 0xdc6a00, 1) = indirect((ram, 0xdc6a00, 1), (const, 0x127, 4)) | (ram, 0xdc6a00, 1) | (ram, 0xdc6a00, 1), (const, 0x127, 4) | inferred |
| 154 | 0x7c4a9c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x127, 4) | inferred |
| 155 | 0x7c4a9c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x127, 4) | inferred |
| 156 | 0x7c4a9c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x127, 4) | inferred |
| 157 | 0x7c4a9c | (ram, 0x98dfdc, 4) = indirect((register, 0x5000, 4), (const, 0x127, 4)) | (ram, 0x98dfdc, 4) | (register, 0x5000, 4), (const, 0x127, 4) | inferred |
| 158 | 0x7c4a9c | (ram, 0x98dfe0, 1) = indirect((ram, 0x98dfe0, 1), (const, 0x127, 4)) | (ram, 0x98dfe0, 1) | (ram, 0x98dfe0, 1), (const, 0x127, 4) | inferred |
| 159 | 0x7c4a9c | (ram, 0x98dfe4, 4) = indirect((ram, 0x98dfe4, 4), (const, 0x127, 4)) | (ram, 0x98dfe4, 4) | (ram, 0x98dfe4, 4), (const, 0x127, 4) | inferred |
| 160 | 0x7c4a9c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x127, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x127, 4) | inferred |
| 161 | 0x7c4a9c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x127, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x127, 4) | inferred |
| 162 | 0x7c4a9c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x127, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x127, 4) | inferred |
| 163 | 0x7c4a9c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x127, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x127, 4) | inferred |
| 164 | 0x7c4a9c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x127, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x127, 4) | inferred |
| 165 | 0x7c4a9c | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x127, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x127, 4) | inferred |
| 166 | 0x7c4a9c | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x127, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x127, 4) | inferred |
| 167 | 0x7c4a9c | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x127, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x127, 4) | inferred |
| 168 | 0x7c4a9c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x127, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x127, 4) | inferred |
| 169 | 0x7c4a9c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x127, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x127, 4) | inferred |
| 170 | 0x7c4a9c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x127, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x127, 4) | inferred |
| 171 | 0x7c4a9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x127, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x127, 4) | inferred |
| 172 | 0x7c4a9c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x127, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x127, 4) | inferred |
| 173 | 0x7c4a9c | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x127, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x127, 4) | inferred |
| 174 | 0x7c4a9c | (ram, 0xdc4d20, 4) = indirect((register, 0x5000, 4), (const, 0x127, 4)) | (ram, 0xdc4d20, 4) | (register, 0x5000, 4), (const, 0x127, 4) | inferred |
| 175 | 0x7c4a9c | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x127, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x127, 4) | inferred |
| 176 | 0x7c4a9c | (ram, 0xdc6248, 4) = indirect((ram, 0xdc6248, 4), (const, 0x127, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4), (const, 0x127, 4) | inferred |
| 177 | 0x7c4a9c | (ram, 0xdc624c, 4) = indirect((ram, 0xdc624c, 4), (const, 0x127, 4)) | (ram, 0xdc624c, 4) | (ram, 0xdc624c, 4), (const, 0x127, 4) | inferred |
| 178 | 0x7c4a9c | (ram, 0xdc6250, 4) = indirect((ram, 0xdc6250, 4), (const, 0x127, 4)) | (ram, 0xdc6250, 4) | (ram, 0xdc6250, 4), (const, 0x127, 4) | inferred |
| 179 | 0x7c4a9c | (ram, 0xdc6254, 4) = indirect((ram, 0xdc6254, 4), (const, 0x127, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4), (const, 0x127, 4) | inferred |
| 180 | 0x7c4a9c | (ram, 0xdc6258, 4) = indirect((ram, 0xdc6258, 4), (const, 0x127, 4)) | (ram, 0xdc6258, 4) | (ram, 0xdc6258, 4), (const, 0x127, 4) | inferred |
| 181 | 0x7c4a9c | (ram, 0xdc625c, 4) = indirect((ram, 0xdc625c, 4), (const, 0x127, 4)) | (ram, 0xdc625c, 4) | (ram, 0xdc625c, 4), (const, 0x127, 4) | inferred |
| 182 | 0x7c4a9c | (ram, 0xdc6260, 4) = indirect((ram, 0xdc6260, 4), (const, 0x127, 4)) | (ram, 0xdc6260, 4) | (ram, 0xdc6260, 4), (const, 0x127, 4) | inferred |
| 183 | 0x7c4a9c | (ram, 0xdc6264, 4) = indirect((ram, 0xdc6264, 4), (const, 0x127, 4)) | (ram, 0xdc6264, 4) | (ram, 0xdc6264, 4), (const, 0x127, 4) | inferred |
| 184 | 0x7c4a9c | (ram, 0xdc6268, 4) = indirect((ram, 0xdc6268, 4), (const, 0x127, 4)) | (ram, 0xdc6268, 4) | (ram, 0xdc6268, 4), (const, 0x127, 4) | inferred |
| 185 | 0x7c4a9c | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x127, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x127, 4) | inferred |
| 186 | 0x7c4a9c | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x127, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x127, 4) | inferred |
| 187 | 0x7c4a9c | (unique, 0x100003d6, 8) = ptrsub((const, 0x0, 8), (const, 0xdc69e8, 8)) | (unique, 0x100003d6, 8) | (const, 0x0, 8), (const, 0xdc69e8, 8) | inferred |
| 188 | 0x7c4aa0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 189 | 0x7c4aa0 | if ((unique, 0x31500, 1)) goto (ram, 0x7c4ab0, 1) |  | (ram, 0x7c4ab0, 1), (unique, 0x31500, 1) | inferred |
| 190 | 0x7c4aac | (ram, 0x32b5b0, 8)((unique, 0x100003de, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100003de, 8) | inferred |
| 191 | 0x7c4aac | (ram, 0xdc69dc, 4) = indirect((ram, 0xdc69dc, 4), (const, 0x133, 4)) | (ram, 0xdc69dc, 4) | (ram, 0xdc69dc, 4), (const, 0x133, 4) | inferred |
| 192 | 0x7c4aac | (ram, 0xdc69e0, 4) = indirect((ram, 0xdc69e0, 4), (const, 0x133, 4)) | (ram, 0xdc69e0, 4) | (ram, 0xdc69e0, 4), (const, 0x133, 4) | inferred |
| 193 | 0x7c4aac | (ram, 0xdc69e4, 4) = indirect((ram, 0xdc69e4, 4), (const, 0x133, 4)) | (ram, 0xdc69e4, 4) | (ram, 0xdc69e4, 4), (const, 0x133, 4) | inferred |
| 194 | 0x7c4aac | (ram, 0xdc69e8, 1) = indirect((ram, 0xdc69e8, 1), (const, 0x133, 4)) | (ram, 0xdc69e8, 1) | (ram, 0xdc69e8, 1), (const, 0x133, 4) | inferred |
| 195 | 0x7c4aac | (ram, 0xdc69f0, 4) = indirect((ram, 0xdc69f0, 4), (const, 0x133, 4)) | (ram, 0xdc69f0, 4) | (ram, 0xdc69f0, 4), (const, 0x133, 4) | inferred |
| 196 | 0x7c4aac | (ram, 0xdc69f4, 4) = indirect((ram, 0xdc69f4, 4), (const, 0x133, 4)) | (ram, 0xdc69f4, 4) | (ram, 0xdc69f4, 4), (const, 0x133, 4) | inferred |
| 197 | 0x7c4aac | (ram, 0xdc69f8, 4) = indirect((ram, 0xdc69f8, 4), (const, 0x133, 4)) | (ram, 0xdc69f8, 4) | (ram, 0xdc69f8, 4), (const, 0x133, 4) | inferred |
| 198 | 0x7c4aac | (ram, 0xdc69fc, 4) = indirect((ram, 0xdc69fc, 4), (const, 0x133, 4)) | (ram, 0xdc69fc, 4) | (ram, 0xdc69fc, 4), (const, 0x133, 4) | inferred |
| 199 | 0x7c4aac | (ram, 0xdc6a00, 1) = indirect((ram, 0xdc6a00, 1), (const, 0x133, 4)) | (ram, 0xdc6a00, 1) | (ram, 0xdc6a00, 1), (const, 0x133, 4) | inferred |
| 200 | 0x7c4aac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x133, 4) | inferred |
| 201 | 0x7c4aac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x133, 4) | inferred |
| 202 | 0x7c4aac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x133, 4) | inferred |
| 203 | 0x7c4aac | (ram, 0x98dfdc, 4) = indirect((ram, 0x98dfdc, 4), (const, 0x133, 4)) | (ram, 0x98dfdc, 4) | (ram, 0x98dfdc, 4), (const, 0x133, 4) | inferred |
| 204 | 0x7c4aac | (ram, 0x98dfe0, 1) = indirect((ram, 0x98dfe0, 1), (const, 0x133, 4)) | (ram, 0x98dfe0, 1) | (ram, 0x98dfe0, 1), (const, 0x133, 4) | inferred |
| 205 | 0x7c4aac | (ram, 0x98dfe4, 4) = indirect((ram, 0x98dfe4, 4), (const, 0x133, 4)) | (ram, 0x98dfe4, 4) | (ram, 0x98dfe4, 4), (const, 0x133, 4) | inferred |
| 206 | 0x7c4aac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x133, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x133, 4) | inferred |
| 207 | 0x7c4aac | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x133, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x133, 4) | inferred |
| 208 | 0x7c4aac | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x133, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x133, 4) | inferred |
| 209 | 0x7c4aac | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x133, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x133, 4) | inferred |
| 210 | 0x7c4aac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x133, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x133, 4) | inferred |
| 211 | 0x7c4aac | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x133, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x133, 4) | inferred |
| 212 | 0x7c4aac | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x133, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x133, 4) | inferred |
| 213 | 0x7c4aac | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x133, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x133, 4) | inferred |
| 214 | 0x7c4aac | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x133, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x133, 4) | inferred |
| 215 | 0x7c4aac | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x133, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x133, 4) | inferred |
| 216 | 0x7c4aac | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x133, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x133, 4) | inferred |
| 217 | 0x7c4aac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x133, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x133, 4) | inferred |
| 218 | 0x7c4aac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x133, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x133, 4) | inferred |
| 219 | 0x7c4aac | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x133, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x133, 4) | inferred |
| 220 | 0x7c4aac | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x133, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x133, 4) | inferred |
| 221 | 0x7c4aac | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x133, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x133, 4) | inferred |
| 222 | 0x7c4aac | (ram, 0xdc6248, 4) = indirect((ram, 0xdc6248, 4), (const, 0x133, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4), (const, 0x133, 4) | inferred |
| 223 | 0x7c4aac | (ram, 0xdc624c, 4) = indirect((ram, 0xdc624c, 4), (const, 0x133, 4)) | (ram, 0xdc624c, 4) | (ram, 0xdc624c, 4), (const, 0x133, 4) | inferred |
| 224 | 0x7c4aac | (ram, 0xdc6250, 4) = indirect((ram, 0xdc6250, 4), (const, 0x133, 4)) | (ram, 0xdc6250, 4) | (ram, 0xdc6250, 4), (const, 0x133, 4) | inferred |
| 225 | 0x7c4aac | (ram, 0xdc6254, 4) = indirect((ram, 0xdc6254, 4), (const, 0x133, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4), (const, 0x133, 4) | inferred |
| 226 | 0x7c4aac | (ram, 0xdc6258, 4) = indirect((ram, 0xdc6258, 4), (const, 0x133, 4)) | (ram, 0xdc6258, 4) | (ram, 0xdc6258, 4), (const, 0x133, 4) | inferred |
| 227 | 0x7c4aac | (ram, 0xdc625c, 4) = indirect((ram, 0xdc625c, 4), (const, 0x133, 4)) | (ram, 0xdc625c, 4) | (ram, 0xdc625c, 4), (const, 0x133, 4) | inferred |
| 228 | 0x7c4aac | (ram, 0xdc6260, 4) = indirect((ram, 0xdc6260, 4), (const, 0x133, 4)) | (ram, 0xdc6260, 4) | (ram, 0xdc6260, 4), (const, 0x133, 4) | inferred |
| 229 | 0x7c4aac | (ram, 0xdc6264, 4) = indirect((ram, 0xdc6264, 4), (const, 0x133, 4)) | (ram, 0xdc6264, 4) | (ram, 0xdc6264, 4), (const, 0x133, 4) | inferred |
| 230 | 0x7c4aac | (ram, 0xdc6268, 4) = indirect((ram, 0xdc6268, 4), (const, 0x133, 4)) | (ram, 0xdc6268, 4) | (ram, 0xdc6268, 4), (const, 0x133, 4) | inferred |
| 231 | 0x7c4aac | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x133, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x133, 4) | inferred |
| 232 | 0x7c4aac | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x133, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x133, 4) | inferred |
| 233 | 0x7c4aac | (unique, 0x100003de, 8) = ptrsub((const, 0x0, 8), (const, 0xdc69e8, 8)) | (unique, 0x100003de, 8) | (const, 0x0, 8), (const, 0xdc69e8, 8) | inferred |
| 234 | 0x7c4ab0 | (ram, 0xdc69dc, 4) = phi((ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4)) | (ram, 0xdc69dc, 4) | (ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4), (ram, 0xdc69dc, 4) | inferred |
| 235 | 0x7c4ab0 | (ram, 0xdc69e0, 4) = phi((ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4)) | (ram, 0xdc69e0, 4) | (ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4), (ram, 0xdc69e0, 4) | inferred |
| 236 | 0x7c4ab0 | (ram, 0xdc69e4, 4) = phi((ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4)) | (ram, 0xdc69e4, 4) | (ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4), (ram, 0xdc69e4, 4) | inferred |
| 237 | 0x7c4ab0 | (ram, 0xdc69e8, 1) = phi((ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1)) | (ram, 0xdc69e8, 1) | (ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1), (ram, 0xdc69e8, 1) | inferred |
| 238 | 0x7c4ab0 | (ram, 0xdc69f0, 4) = phi((ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4)) | (ram, 0xdc69f0, 4) | (ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4), (ram, 0xdc69f0, 4) | inferred |
| 239 | 0x7c4ab0 | (ram, 0xdc69f4, 4) = phi((ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4)) | (ram, 0xdc69f4, 4) | (ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4), (ram, 0xdc69f4, 4) | inferred |
| 240 | 0x7c4ab0 | (ram, 0xdc69f8, 4) = phi((ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4)) | (ram, 0xdc69f8, 4) | (ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4), (ram, 0xdc69f8, 4) | inferred |
| 241 | 0x7c4ab0 | (ram, 0xdc69fc, 4) = phi((ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4)) | (ram, 0xdc69fc, 4) | (ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4), (ram, 0xdc69fc, 4) | inferred |
| 242 | 0x7c4ab0 | (ram, 0xdc6a00, 1) = phi((ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1)) | (ram, 0xdc6a00, 1) | (ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1), (ram, 0xdc6a00, 1) | inferred |
| 243 | 0x7c4ab0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 244 | 0x7c4ab0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 245 | 0x7c4ab0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 246 | 0x7c4ab0 | (ram, 0x98dfdc, 4) = phi((register, 0x5000, 4), (ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4)) | (ram, 0x98dfdc, 4) | (register, 0x5000, 4), (ram, 0x98dfdc, 4), (ram, 0x98dfdc, 4) | inferred |
| 247 | 0x7c4ab0 | (ram, 0x98dfe0, 1) = phi((ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1)) | (ram, 0x98dfe0, 1) | (ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1), (ram, 0x98dfe0, 1) | inferred |
| 248 | 0x7c4ab0 | (ram, 0x98dfe4, 4) = phi((ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4)) | (ram, 0x98dfe4, 4) | (ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4), (ram, 0x98dfe4, 4) | inferred |
| 249 | 0x7c4ab0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 250 | 0x7c4ab0 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 251 | 0x7c4ab0 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 252 | 0x7c4ab0 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 253 | 0x7c4ab0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 254 | 0x7c4ab0 | (ram, 0xcd75ec, 2) = phi((ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2), (ram, 0xcd75ec, 2) | inferred |
| 255 | 0x7c4ab0 | (ram, 0xcd75ee, 2) = phi((ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2), (ram, 0xcd75ee, 2) | inferred |
| 256 | 0x7c4ab0 | (ram, 0xcd75f0, 2) = phi((ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2), (ram, 0xcd75f0, 2) | inferred |
| 257 | 0x7c4ab0 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 258 | 0x7c4ab0 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 259 | 0x7c4ab0 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 260 | 0x7c4ab0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 261 | 0x7c4ab0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 262 | 0x7c4ab0 | (ram, 0xdc4d1c, 4) = phi((ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4) | inferred |
| 263 | 0x7c4ab0 | (ram, 0xdc4d20, 4) = phi((register, 0x5000, 4), (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)) | (ram, 0xdc4d20, 4) | (register, 0x5000, 4), (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4) | inferred |
| 264 | 0x7c4ab0 | (ram, 0xdc6240, 8) = phi((ram, 0xdc6240, 8), (ram, 0xdc6240, 8), (ram, 0xdc6240, 8)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (ram, 0xdc6240, 8), (ram, 0xdc6240, 8) | inferred |
| 265 | 0x7c4ab0 | (ram, 0xdc6248, 4) = phi((ram, 0xdc6248, 4), (ram, 0xdc6248, 4), (ram, 0xdc6248, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4), (ram, 0xdc6248, 4), (ram, 0xdc6248, 4) | inferred |
| 266 | 0x7c4ab0 | (ram, 0xdc624c, 4) = phi((ram, 0xdc624c, 4), (ram, 0xdc624c, 4), (ram, 0xdc624c, 4)) | (ram, 0xdc624c, 4) | (ram, 0xdc624c, 4), (ram, 0xdc624c, 4), (ram, 0xdc624c, 4) | inferred |
| 267 | 0x7c4ab0 | (ram, 0xdc6250, 4) = phi((ram, 0xdc6250, 4), (ram, 0xdc6250, 4), (ram, 0xdc6250, 4)) | (ram, 0xdc6250, 4) | (ram, 0xdc6250, 4), (ram, 0xdc6250, 4), (ram, 0xdc6250, 4) | inferred |
| 268 | 0x7c4ab0 | (ram, 0xdc6254, 4) = phi((ram, 0xdc6254, 4), (ram, 0xdc6254, 4), (ram, 0xdc6254, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4), (ram, 0xdc6254, 4), (ram, 0xdc6254, 4) | inferred |
| 269 | 0x7c4ab0 | (ram, 0xdc6258, 4) = phi((ram, 0xdc6258, 4), (ram, 0xdc6258, 4), (ram, 0xdc6258, 4)) | (ram, 0xdc6258, 4) | (ram, 0xdc6258, 4), (ram, 0xdc6258, 4), (ram, 0xdc6258, 4) | inferred |
| 270 | 0x7c4ab0 | (ram, 0xdc625c, 4) = phi((ram, 0xdc625c, 4), (ram, 0xdc625c, 4), (ram, 0xdc625c, 4)) | (ram, 0xdc625c, 4) | (ram, 0xdc625c, 4), (ram, 0xdc625c, 4), (ram, 0xdc625c, 4) | inferred |
| 271 | 0x7c4ab0 | (ram, 0xdc6260, 4) = phi((ram, 0xdc6260, 4), (ram, 0xdc6260, 4), (ram, 0xdc6260, 4)) | (ram, 0xdc6260, 4) | (ram, 0xdc6260, 4), (ram, 0xdc6260, 4), (ram, 0xdc6260, 4) | inferred |
| 272 | 0x7c4ab0 | (ram, 0xdc6264, 4) = phi((ram, 0xdc6264, 4), (ram, 0xdc6264, 4), (ram, 0xdc6264, 4)) | (ram, 0xdc6264, 4) | (ram, 0xdc6264, 4), (ram, 0xdc6264, 4), (ram, 0xdc6264, 4) | inferred |
| 273 | 0x7c4ab0 | (ram, 0xdc6268, 4) = phi((ram, 0xdc6268, 4), (ram, 0xdc6268, 4), (ram, 0xdc6268, 4)) | (ram, 0xdc6268, 4) | (ram, 0xdc6268, 4), (ram, 0xdc6268, 4), (ram, 0xdc6268, 4) | inferred |
| 274 | 0x7c4ab0 | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 275 | 0x7c4ab0 | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 276 | 0x7c4abc | (unique, 0x31500, 1) = int_notequal((ram, 0x98dfe0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x98dfe0, 1), (const, 0x0, 1) | inferred |
| 277 | 0x7c4abc | if ((unique, 0x31500, 1)) goto (ram, 0x7c4b0c, 1) |  | (ram, 0x7c4b0c, 1), (unique, 0x31500, 1) | inferred |
| 278 | 0x7c4ad0 | (register, 0x100, 1) = float_less((register, 0x51c0, 4), (const, 0x435c0000, 4)) | (register, 0x100, 1) | (register, 0x51c0, 4), (const, 0x435c0000, 4) | inferred |
| 279 | 0x7c4adc | if ((register, 0x100, 1)) goto (ram, 0x7c4b14, 1) |  | (ram, 0x7c4b14, 1), (register, 0x100, 1) | inferred |
| 280 | 0x7c4af0 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x40800000, 4) | inferred |
| 281 | 0x7c4af0 | (register, 0x5000, 4) = float_add((ram, 0xdc69f0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xdc69f0, 4), (unique, 0x176400, 4) | inferred |
| 282 | 0x7c4af8 | (register, 0x100, 1) = float_lessequal((const, 0x437f0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x437f0000, 4), (register, 0x5000, 4) | inferred |
| 283 | 0x7c4afc | if ((register, 0x100, 1)) goto (ram, 0x7c4b30, 1) |  | (ram, 0x7c4b30, 1), (register, 0x100, 1) | inferred |
| 284 | 0x7c4b1c | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xc0800000, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xc0800000, 4) | inferred |
| 285 | 0x7c4b1c | (register, 0x5000, 4) = float_add((ram, 0xdc69f0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xdc69f0, 4), (unique, 0x176400, 4) | inferred |
| 286 | 0x7c4b20 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 287 | 0x7c4b28 | if ((register, 0x100, 1)) goto (ram, 0x7c4b30, 1) |  | (ram, 0x7c4b30, 1), (register, 0x100, 1) | inferred |
| 288 | 0x7c4b2c | (ram, 0xdc69f0, 4) = copy((const, 0x0, 4)) | (ram, 0xdc69f0, 4) | (const, 0x0, 4) | inferred |
| 289 | 0x7c4b30 | (ram, 0x324420, 8)() |  | (ram, 0x324420, 8) | inferred |
| 290 | 0x7c4b30 | (ram, 0xdc69dc, 4) = indirect((ram, 0xdc69dc, 4), (const, 0x1d9, 4)) | (ram, 0xdc69dc, 4) | (ram, 0xdc69dc, 4), (const, 0x1d9, 4) | inferred |
| 291 | 0x7c4b30 | (ram, 0xdc69e0, 4) = indirect((ram, 0xdc69e0, 4), (const, 0x1d9, 4)) | (ram, 0xdc69e0, 4) | (ram, 0xdc69e0, 4), (const, 0x1d9, 4) | inferred |
| 292 | 0x7c4b30 | (ram, 0xdc69e4, 4) = indirect((ram, 0xdc69e4, 4), (const, 0x1d9, 4)) | (ram, 0xdc69e4, 4) | (ram, 0xdc69e4, 4), (const, 0x1d9, 4) | inferred |
| 293 | 0x7c4b30 | (ram, 0xdc69e8, 1) = indirect((ram, 0xdc69e8, 1), (const, 0x1d9, 4)) | (ram, 0xdc69e8, 1) | (ram, 0xdc69e8, 1), (const, 0x1d9, 4) | inferred |
| 294 | 0x7c4b30 | (ram, 0xdc69f0, 4) = indirect((ram, 0xdc69f0, 4), (const, 0x1d9, 4)) | (ram, 0xdc69f0, 4) | (ram, 0xdc69f0, 4), (const, 0x1d9, 4) | inferred |
| 295 | 0x7c4b30 | (ram, 0xdc69f0, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xdc69f0, 4)) | (ram, 0xdc69f0, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xdc69f0, 4) | inferred |
| 296 | 0x7c4b30 | (ram, 0xdc69f4, 4) = indirect((ram, 0xdc69f4, 4), (const, 0x1d9, 4)) | (ram, 0xdc69f4, 4) | (ram, 0xdc69f4, 4), (const, 0x1d9, 4) | inferred |
| 297 | 0x7c4b30 | (ram, 0xdc69f8, 4) = indirect((ram, 0xdc69f8, 4), (const, 0x1d9, 4)) | (ram, 0xdc69f8, 4) | (ram, 0xdc69f8, 4), (const, 0x1d9, 4) | inferred |
| 298 | 0x7c4b30 | (ram, 0xdc69fc, 4) = indirect((ram, 0xdc69fc, 4), (const, 0x1d9, 4)) | (ram, 0xdc69fc, 4) | (ram, 0xdc69fc, 4), (const, 0x1d9, 4) | inferred |
| 299 | 0x7c4b30 | (ram, 0xdc6a00, 1) = indirect((ram, 0xdc6a00, 1), (const, 0x1d9, 4)) | (ram, 0xdc6a00, 1) | (ram, 0xdc6a00, 1), (const, 0x1d9, 4) | inferred |
| 300 | 0x7c4b30 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d9, 4) | inferred |
| 301 | 0x7c4b30 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1d9, 4) | inferred |
| 302 | 0x7c4b30 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d9, 4) | inferred |
| 303 | 0x7c4b30 | (ram, 0x98dfdc, 4) = indirect((ram, 0x98dfdc, 4), (const, 0x1d9, 4)) | (ram, 0x98dfdc, 4) | (ram, 0x98dfdc, 4), (const, 0x1d9, 4) | inferred |
| 304 | 0x7c4b30 | (ram, 0x98dfe0, 1) = indirect((ram, 0x98dfe0, 1), (const, 0x1d9, 4)) | (ram, 0x98dfe0, 1) | (ram, 0x98dfe0, 1), (const, 0x1d9, 4) | inferred |
| 305 | 0x7c4b30 | (ram, 0x98dfe4, 4) = indirect((ram, 0x98dfe4, 4), (const, 0x1d9, 4)) | (ram, 0x98dfe4, 4) | (ram, 0x98dfe4, 4), (const, 0x1d9, 4) | inferred |
| 306 | 0x7c4b30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d9, 4) | inferred |
| 307 | 0x7c4b30 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1d9, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1d9, 4) | inferred |
| 308 | 0x7c4b30 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1d9, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1d9, 4) | inferred |
| 309 | 0x7c4b30 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1d9, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1d9, 4) | inferred |
| 310 | 0x7c4b30 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d9, 4) | inferred |
| 311 | 0x7c4b30 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x1d9, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x1d9, 4) | inferred |
| 312 | 0x7c4b30 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x1d9, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x1d9, 4) | inferred |
| 313 | 0x7c4b30 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x1d9, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x1d9, 4) | inferred |
| 314 | 0x7c4b30 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x1d9, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x1d9, 4) | inferred |
| 315 | 0x7c4b30 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x1d9, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x1d9, 4) | inferred |
| 316 | 0x7c4b30 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x1d9, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x1d9, 4) | inferred |
| 317 | 0x7c4b30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d9, 4) | inferred |
| 318 | 0x7c4b30 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1d9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1d9, 4) | inferred |
| 319 | 0x7c4b30 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1d9, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1d9, 4) | inferred |
| 320 | 0x7c4b30 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1d9, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1d9, 4) | inferred |
| 321 | 0x7c4b30 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x1d9, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x1d9, 4) | inferred |
| 322 | 0x7c4b30 | (ram, 0xdc6248, 4) = indirect((ram, 0xdc6248, 4), (const, 0x1d9, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4), (const, 0x1d9, 4) | inferred |
| 323 | 0x7c4b30 | (ram, 0xdc624c, 4) = indirect((ram, 0xdc624c, 4), (const, 0x1d9, 4)) | (ram, 0xdc624c, 4) | (ram, 0xdc624c, 4), (const, 0x1d9, 4) | inferred |
| 324 | 0x7c4b30 | (ram, 0xdc6250, 4) = indirect((ram, 0xdc6250, 4), (const, 0x1d9, 4)) | (ram, 0xdc6250, 4) | (ram, 0xdc6250, 4), (const, 0x1d9, 4) | inferred |
| 325 | 0x7c4b30 | (ram, 0xdc6254, 4) = indirect((ram, 0xdc6254, 4), (const, 0x1d9, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4), (const, 0x1d9, 4) | inferred |
| 326 | 0x7c4b30 | (ram, 0xdc6258, 4) = indirect((ram, 0xdc6258, 4), (const, 0x1d9, 4)) | (ram, 0xdc6258, 4) | (ram, 0xdc6258, 4), (const, 0x1d9, 4) | inferred |
| 327 | 0x7c4b30 | (ram, 0xdc625c, 4) = indirect((ram, 0xdc625c, 4), (const, 0x1d9, 4)) | (ram, 0xdc625c, 4) | (ram, 0xdc625c, 4), (const, 0x1d9, 4) | inferred |
| 328 | 0x7c4b30 | (ram, 0xdc6260, 4) = indirect((ram, 0xdc6260, 4), (const, 0x1d9, 4)) | (ram, 0xdc6260, 4) | (ram, 0xdc6260, 4), (const, 0x1d9, 4) | inferred |
| 329 | 0x7c4b30 | (ram, 0xdc6264, 4) = indirect((ram, 0xdc6264, 4), (const, 0x1d9, 4)) | (ram, 0xdc6264, 4) | (ram, 0xdc6264, 4), (const, 0x1d9, 4) | inferred |
| 330 | 0x7c4b30 | (ram, 0xdc6268, 4) = indirect((ram, 0xdc6268, 4), (const, 0x1d9, 4)) | (ram, 0xdc6268, 4) | (ram, 0xdc6268, 4), (const, 0x1d9, 4) | inferred |
| 331 | 0x7c4b30 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1d9, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1d9, 4) | inferred |
| 332 | 0x7c4b30 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1d9, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1d9, 4) | inferred |
| 333 | 0x7c4b34 | (ram, 0x31b7c0, 8)() |  | (ram, 0x31b7c0, 8) | inferred |
| 334 | 0x7c4b34 | (ram, 0xdc69dc, 4) = indirect((ram, 0xdc69dc, 4), (const, 0x1db, 4)) | (ram, 0xdc69dc, 4) | (ram, 0xdc69dc, 4), (const, 0x1db, 4) | inferred |
| 335 | 0x7c4b34 | (ram, 0xdc69e0, 4) = indirect((ram, 0xdc69e0, 4), (const, 0x1db, 4)) | (ram, 0xdc69e0, 4) | (ram, 0xdc69e0, 4), (const, 0x1db, 4) | inferred |
| 336 | 0x7c4b34 | (ram, 0xdc69e4, 4) = indirect((ram, 0xdc69e4, 4), (const, 0x1db, 4)) | (ram, 0xdc69e4, 4) | (ram, 0xdc69e4, 4), (const, 0x1db, 4) | inferred |
| 337 | 0x7c4b34 | (ram, 0xdc69e8, 1) = indirect((ram, 0xdc69e8, 1), (const, 0x1db, 4)) | (ram, 0xdc69e8, 1) | (ram, 0xdc69e8, 1), (const, 0x1db, 4) | inferred |
| 338 | 0x7c4b34 | (ram, 0xdc69f0, 4) = indirect((ram, 0xdc69f0, 4), (const, 0x1db, 4)) | (ram, 0xdc69f0, 4) | (ram, 0xdc69f0, 4), (const, 0x1db, 4) | inferred |
| 339 | 0x7c4b34 | (ram, 0xdc69f4, 4) = indirect((ram, 0xdc69f4, 4), (const, 0x1db, 4)) | (ram, 0xdc69f4, 4) | (ram, 0xdc69f4, 4), (const, 0x1db, 4) | inferred |
| 340 | 0x7c4b34 | (ram, 0xdc69f8, 4) = indirect((ram, 0xdc69f8, 4), (const, 0x1db, 4)) | (ram, 0xdc69f8, 4) | (ram, 0xdc69f8, 4), (const, 0x1db, 4) | inferred |
| 341 | 0x7c4b34 | (ram, 0xdc69fc, 4) = indirect((ram, 0xdc69fc, 4), (const, 0x1db, 4)) | (ram, 0xdc69fc, 4) | (ram, 0xdc69fc, 4), (const, 0x1db, 4) | inferred |
| 342 | 0x7c4b34 | (ram, 0xdc6a00, 1) = indirect((ram, 0xdc6a00, 1), (const, 0x1db, 4)) | (ram, 0xdc6a00, 1) | (ram, 0xdc6a00, 1), (const, 0x1db, 4) | inferred |
| 343 | 0x7c4b34 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1db, 4) | inferred |
| 344 | 0x7c4b34 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1db, 4) | inferred |
| 345 | 0x7c4b34 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1db, 4) | inferred |
| 346 | 0x7c4b34 | (ram, 0x98dfdc, 4) = indirect((ram, 0x98dfdc, 4), (const, 0x1db, 4)) | (ram, 0x98dfdc, 4) | (ram, 0x98dfdc, 4), (const, 0x1db, 4) | inferred |
| 347 | 0x7c4b34 | (ram, 0x98dfe0, 1) = indirect((ram, 0x98dfe0, 1), (const, 0x1db, 4)) | (ram, 0x98dfe0, 1) | (ram, 0x98dfe0, 1), (const, 0x1db, 4) | inferred |
| 348 | 0x7c4b34 | (ram, 0x98dfe4, 4) = indirect((ram, 0x98dfe4, 4), (const, 0x1db, 4)) | (ram, 0x98dfe4, 4) | (ram, 0x98dfe4, 4), (const, 0x1db, 4) | inferred |
| 349 | 0x7c4b34 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1db, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1db, 4) | inferred |
| 350 | 0x7c4b34 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1db, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1db, 4) | inferred |
| 351 | 0x7c4b34 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1db, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1db, 4) | inferred |
| 352 | 0x7c4b34 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1db, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1db, 4) | inferred |
| 353 | 0x7c4b34 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1db, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1db, 4) | inferred |
| 354 | 0x7c4b34 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x1db, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x1db, 4) | inferred |
| 355 | 0x7c4b34 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x1db, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x1db, 4) | inferred |
| 356 | 0x7c4b34 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x1db, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x1db, 4) | inferred |
| 357 | 0x7c4b34 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x1db, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x1db, 4) | inferred |
| 358 | 0x7c4b34 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x1db, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x1db, 4) | inferred |
| 359 | 0x7c4b34 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x1db, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x1db, 4) | inferred |
| 360 | 0x7c4b34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1db, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1db, 4) | inferred |
| 361 | 0x7c4b34 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1db, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1db, 4) | inferred |
| 362 | 0x7c4b34 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1db, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1db, 4) | inferred |
| 363 | 0x7c4b34 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1db, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1db, 4) | inferred |
| 364 | 0x7c4b34 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x1db, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x1db, 4) | inferred |
| 365 | 0x7c4b34 | (ram, 0xdc6248, 4) = indirect((ram, 0xdc6248, 4), (const, 0x1db, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4), (const, 0x1db, 4) | inferred |
| 366 | 0x7c4b34 | (ram, 0xdc624c, 4) = indirect((ram, 0xdc624c, 4), (const, 0x1db, 4)) | (ram, 0xdc624c, 4) | (ram, 0xdc624c, 4), (const, 0x1db, 4) | inferred |
| 367 | 0x7c4b34 | (ram, 0xdc6250, 4) = indirect((ram, 0xdc6250, 4), (const, 0x1db, 4)) | (ram, 0xdc6250, 4) | (ram, 0xdc6250, 4), (const, 0x1db, 4) | inferred |
| 368 | 0x7c4b34 | (ram, 0xdc6254, 4) = indirect((ram, 0xdc6254, 4), (const, 0x1db, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4), (const, 0x1db, 4) | inferred |
| 369 | 0x7c4b34 | (ram, 0xdc6258, 4) = indirect((ram, 0xdc6258, 4), (const, 0x1db, 4)) | (ram, 0xdc6258, 4) | (ram, 0xdc6258, 4), (const, 0x1db, 4) | inferred |
| 370 | 0x7c4b34 | (ram, 0xdc625c, 4) = indirect((ram, 0xdc625c, 4), (const, 0x1db, 4)) | (ram, 0xdc625c, 4) | (ram, 0xdc625c, 4), (const, 0x1db, 4) | inferred |
| 371 | 0x7c4b34 | (ram, 0xdc6260, 4) = indirect((ram, 0xdc6260, 4), (const, 0x1db, 4)) | (ram, 0xdc6260, 4) | (ram, 0xdc6260, 4), (const, 0x1db, 4) | inferred |
| 372 | 0x7c4b34 | (ram, 0xdc6264, 4) = indirect((ram, 0xdc6264, 4), (const, 0x1db, 4)) | (ram, 0xdc6264, 4) | (ram, 0xdc6264, 4), (const, 0x1db, 4) | inferred |
| 373 | 0x7c4b34 | (ram, 0xdc6268, 4) = indirect((ram, 0xdc6268, 4), (const, 0x1db, 4)) | (ram, 0xdc6268, 4) | (ram, 0xdc6268, 4), (const, 0x1db, 4) | inferred |
| 374 | 0x7c4b34 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1db, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1db, 4) | inferred |
| 375 | 0x7c4b34 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1db, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1db, 4) | inferred |
| 376 | 0x7c4b40 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 377 | 0x7c4b40 | (ram, 0xdc69dc, 4) = indirect((ram, 0xdc69dc, 4), (const, 0x1e1, 4)) | (ram, 0xdc69dc, 4) | (ram, 0xdc69dc, 4), (const, 0x1e1, 4) | inferred |
| 378 | 0x7c4b40 | (ram, 0xdc69e0, 4) = indirect((ram, 0xdc69e0, 4), (const, 0x1e1, 4)) | (ram, 0xdc69e0, 4) | (ram, 0xdc69e0, 4), (const, 0x1e1, 4) | inferred |
| 379 | 0x7c4b40 | (ram, 0xdc69e4, 4) = indirect((ram, 0xdc69e4, 4), (const, 0x1e1, 4)) | (ram, 0xdc69e4, 4) | (ram, 0xdc69e4, 4), (const, 0x1e1, 4) | inferred |
| 380 | 0x7c4b40 | (ram, 0xdc69e8, 1) = indirect((ram, 0xdc69e8, 1), (const, 0x1e1, 4)) | (ram, 0xdc69e8, 1) | (ram, 0xdc69e8, 1), (const, 0x1e1, 4) | inferred |
| 381 | 0x7c4b40 | (ram, 0xdc69f0, 4) = indirect((ram, 0xdc69f0, 4), (const, 0x1e1, 4)) | (ram, 0xdc69f0, 4) | (ram, 0xdc69f0, 4), (const, 0x1e1, 4) | inferred |
| 382 | 0x7c4b40 | (ram, 0xdc69f4, 4) = indirect((ram, 0xdc69f4, 4), (const, 0x1e1, 4)) | (ram, 0xdc69f4, 4) | (ram, 0xdc69f4, 4), (const, 0x1e1, 4) | inferred |
| 383 | 0x7c4b40 | (ram, 0xdc69f8, 4) = indirect((ram, 0xdc69f8, 4), (const, 0x1e1, 4)) | (ram, 0xdc69f8, 4) | (ram, 0xdc69f8, 4), (const, 0x1e1, 4) | inferred |
| 384 | 0x7c4b40 | (ram, 0xdc69fc, 4) = indirect((ram, 0xdc69fc, 4), (const, 0x1e1, 4)) | (ram, 0xdc69fc, 4) | (ram, 0xdc69fc, 4), (const, 0x1e1, 4) | inferred |
| 385 | 0x7c4b40 | (ram, 0xdc6a00, 1) = indirect((ram, 0xdc6a00, 1), (const, 0x1e1, 4)) | (ram, 0xdc6a00, 1) | (ram, 0xdc6a00, 1), (const, 0x1e1, 4) | inferred |
| 386 | 0x7c4b40 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4) | inferred |
| 387 | 0x7c4b40 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1e1, 4) | inferred |
| 388 | 0x7c4b40 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1e1, 4) | inferred |
| 389 | 0x7c4b40 | (ram, 0x98dfdc, 4) = indirect((ram, 0x98dfdc, 4), (const, 0x1e1, 4)) | (ram, 0x98dfdc, 4) | (ram, 0x98dfdc, 4), (const, 0x1e1, 4) | inferred |
| 390 | 0x7c4b40 | (ram, 0x98dfe0, 1) = indirect((ram, 0x98dfe0, 1), (const, 0x1e1, 4)) | (ram, 0x98dfe0, 1) | (ram, 0x98dfe0, 1), (const, 0x1e1, 4) | inferred |
| 391 | 0x7c4b40 | (ram, 0x98dfe4, 4) = indirect((ram, 0x98dfe4, 4), (const, 0x1e1, 4)) | (ram, 0x98dfe4, 4) | (ram, 0x98dfe4, 4), (const, 0x1e1, 4) | inferred |
| 392 | 0x7c4b40 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e1, 4) | inferred |
| 393 | 0x7c4b40 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1e1, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1e1, 4) | inferred |
| 394 | 0x7c4b40 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1e1, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1e1, 4) | inferred |
| 395 | 0x7c4b40 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1e1, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1e1, 4) | inferred |
| 396 | 0x7c4b40 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e1, 4) | inferred |
| 397 | 0x7c4b40 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x1e1, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x1e1, 4) | inferred |
| 398 | 0x7c4b40 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x1e1, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x1e1, 4) | inferred |
| 399 | 0x7c4b40 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x1e1, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x1e1, 4) | inferred |
| 400 | 0x7c4b40 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x1e1, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x1e1, 4) | inferred |
| 401 | 0x7c4b40 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x1e1, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x1e1, 4) | inferred |
| 402 | 0x7c4b40 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x1e1, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x1e1, 4) | inferred |
| 403 | 0x7c4b40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e1, 4) | inferred |
| 404 | 0x7c4b40 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1e1, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1e1, 4) | inferred |
| 405 | 0x7c4b40 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1e1, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1e1, 4) | inferred |
| 406 | 0x7c4b40 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1e1, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1e1, 4) | inferred |
| 407 | 0x7c4b40 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x1e1, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x1e1, 4) | inferred |
| 408 | 0x7c4b40 | (ram, 0xdc6248, 4) = indirect((ram, 0xdc6248, 4), (const, 0x1e1, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4), (const, 0x1e1, 4) | inferred |
| 409 | 0x7c4b40 | (ram, 0xdc624c, 4) = indirect((ram, 0xdc624c, 4), (const, 0x1e1, 4)) | (ram, 0xdc624c, 4) | (ram, 0xdc624c, 4), (const, 0x1e1, 4) | inferred |
| 410 | 0x7c4b40 | (ram, 0xdc6250, 4) = indirect((ram, 0xdc6250, 4), (const, 0x1e1, 4)) | (ram, 0xdc6250, 4) | (ram, 0xdc6250, 4), (const, 0x1e1, 4) | inferred |
| 411 | 0x7c4b40 | (ram, 0xdc6254, 4) = indirect((ram, 0xdc6254, 4), (const, 0x1e1, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4), (const, 0x1e1, 4) | inferred |
| 412 | 0x7c4b40 | (ram, 0xdc6258, 4) = indirect((ram, 0xdc6258, 4), (const, 0x1e1, 4)) | (ram, 0xdc6258, 4) | (ram, 0xdc6258, 4), (const, 0x1e1, 4) | inferred |
| 413 | 0x7c4b40 | (ram, 0xdc625c, 4) = indirect((ram, 0xdc625c, 4), (const, 0x1e1, 4)) | (ram, 0xdc625c, 4) | (ram, 0xdc625c, 4), (const, 0x1e1, 4) | inferred |
| 414 | 0x7c4b40 | (ram, 0xdc6260, 4) = indirect((ram, 0xdc6260, 4), (const, 0x1e1, 4)) | (ram, 0xdc6260, 4) | (ram, 0xdc6260, 4), (const, 0x1e1, 4) | inferred |
| 415 | 0x7c4b40 | (ram, 0xdc6264, 4) = indirect((ram, 0xdc6264, 4), (const, 0x1e1, 4)) | (ram, 0xdc6264, 4) | (ram, 0xdc6264, 4), (const, 0x1e1, 4) | inferred |
| 416 | 0x7c4b40 | (ram, 0xdc6268, 4) = indirect((ram, 0xdc6268, 4), (const, 0x1e1, 4)) | (ram, 0xdc6268, 4) | (ram, 0xdc6268, 4), (const, 0x1e1, 4) | inferred |
| 417 | 0x7c4b40 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1e1, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1e1, 4) | inferred |
| 418 | 0x7c4b40 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1e1, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1e1, 4) | inferred |
| 419 | 0x7c4b54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000049e, 8) | exact |
| 420 | 0x7c4b54 | (unique, 0x1000049e, 8) = ptrsub((ram, 0xdc6240, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (ram, 0xdc6240, 8), (const, 0x0, 8) | inferred |
| 421 | 0x7c4b58 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 422 | 0x7c4b58 | (ram, 0xdc69dc, 4) = indirect((ram, 0xdc69dc, 4), (const, 0x1eb, 4)) | (ram, 0xdc69dc, 4) | (ram, 0xdc69dc, 4), (const, 0x1eb, 4) | inferred |
| 423 | 0x7c4b58 | (ram, 0xdc69e0, 4) = indirect((ram, 0xdc69e0, 4), (const, 0x1eb, 4)) | (ram, 0xdc69e0, 4) | (ram, 0xdc69e0, 4), (const, 0x1eb, 4) | inferred |
| 424 | 0x7c4b58 | (ram, 0xdc69e4, 4) = indirect((ram, 0xdc69e4, 4), (const, 0x1eb, 4)) | (ram, 0xdc69e4, 4) | (ram, 0xdc69e4, 4), (const, 0x1eb, 4) | inferred |
| 425 | 0x7c4b58 | (ram, 0xdc69e8, 1) = indirect((ram, 0xdc69e8, 1), (const, 0x1eb, 4)) | (ram, 0xdc69e8, 1) | (ram, 0xdc69e8, 1), (const, 0x1eb, 4) | inferred |
| 426 | 0x7c4b58 | (ram, 0xdc69f0, 4) = indirect((ram, 0xdc69f0, 4), (const, 0x1eb, 4)) | (ram, 0xdc69f0, 4) | (ram, 0xdc69f0, 4), (const, 0x1eb, 4) | inferred |
| 427 | 0x7c4b58 | (ram, 0xdc69f4, 4) = indirect((ram, 0xdc69f4, 4), (const, 0x1eb, 4)) | (ram, 0xdc69f4, 4) | (ram, 0xdc69f4, 4), (const, 0x1eb, 4) | inferred |
| 428 | 0x7c4b58 | (ram, 0xdc69f8, 4) = indirect((ram, 0xdc69f8, 4), (const, 0x1eb, 4)) | (ram, 0xdc69f8, 4) | (ram, 0xdc69f8, 4), (const, 0x1eb, 4) | inferred |
| 429 | 0x7c4b58 | (ram, 0xdc69fc, 4) = indirect((ram, 0xdc69fc, 4), (const, 0x1eb, 4)) | (ram, 0xdc69fc, 4) | (ram, 0xdc69fc, 4), (const, 0x1eb, 4) | inferred |
| 430 | 0x7c4b58 | (ram, 0xdc6a00, 1) = indirect((ram, 0xdc6a00, 1), (const, 0x1eb, 4)) | (ram, 0xdc6a00, 1) | (ram, 0xdc6a00, 1), (const, 0x1eb, 4) | inferred |
| 431 | 0x7c4b58 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1eb, 4) | inferred |
| 432 | 0x7c4b58 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1eb, 4) | inferred |
| 433 | 0x7c4b58 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1eb, 4) | inferred |
| 434 | 0x7c4b58 | (ram, 0x98dfdc, 4) = indirect((ram, 0x98dfdc, 4), (const, 0x1eb, 4)) | (ram, 0x98dfdc, 4) | (ram, 0x98dfdc, 4), (const, 0x1eb, 4) | inferred |
| 435 | 0x7c4b58 | (ram, 0x98dfe0, 1) = indirect((ram, 0x98dfe0, 1), (const, 0x1eb, 4)) | (ram, 0x98dfe0, 1) | (ram, 0x98dfe0, 1), (const, 0x1eb, 4) | inferred |
| 436 | 0x7c4b58 | (ram, 0x98dfe4, 4) = indirect((ram, 0x98dfe4, 4), (const, 0x1eb, 4)) | (ram, 0x98dfe4, 4) | (ram, 0x98dfe4, 4), (const, 0x1eb, 4) | inferred |
| 437 | 0x7c4b58 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1eb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1eb, 4) | inferred |
| 438 | 0x7c4b58 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1eb, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1eb, 4) | inferred |
| 439 | 0x7c4b58 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1eb, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1eb, 4) | inferred |
| 440 | 0x7c4b58 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1eb, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1eb, 4) | inferred |
| 441 | 0x7c4b58 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1eb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1eb, 4) | inferred |
| 442 | 0x7c4b58 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x1eb, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x1eb, 4) | inferred |
| 443 | 0x7c4b58 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x1eb, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x1eb, 4) | inferred |
| 444 | 0x7c4b58 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x1eb, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x1eb, 4) | inferred |
| 445 | 0x7c4b58 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x1eb, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x1eb, 4) | inferred |
| 446 | 0x7c4b58 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x1eb, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x1eb, 4) | inferred |
| 447 | 0x7c4b58 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x1eb, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x1eb, 4) | inferred |
| 448 | 0x7c4b58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1eb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1eb, 4) | inferred |
| 449 | 0x7c4b58 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1eb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1eb, 4) | inferred |
| 450 | 0x7c4b58 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1eb, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1eb, 4) | inferred |
| 451 | 0x7c4b58 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1eb, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1eb, 4) | inferred |
| 452 | 0x7c4b58 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x1eb, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x1eb, 4) | inferred |
| 453 | 0x7c4b58 | (ram, 0xdc6248, 4) = indirect((ram, 0xdc6248, 4), (const, 0x1eb, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4), (const, 0x1eb, 4) | inferred |
| 454 | 0x7c4b58 | (ram, 0xdc624c, 4) = indirect((ram, 0xdc624c, 4), (const, 0x1eb, 4)) | (ram, 0xdc624c, 4) | (ram, 0xdc624c, 4), (const, 0x1eb, 4) | inferred |
| 455 | 0x7c4b58 | (ram, 0xdc6250, 4) = indirect((ram, 0xdc6250, 4), (const, 0x1eb, 4)) | (ram, 0xdc6250, 4) | (ram, 0xdc6250, 4), (const, 0x1eb, 4) | inferred |
| 456 | 0x7c4b58 | (ram, 0xdc6254, 4) = indirect((ram, 0xdc6254, 4), (const, 0x1eb, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4), (const, 0x1eb, 4) | inferred |
| 457 | 0x7c4b58 | (ram, 0xdc6258, 4) = indirect((ram, 0xdc6258, 4), (const, 0x1eb, 4)) | (ram, 0xdc6258, 4) | (ram, 0xdc6258, 4), (const, 0x1eb, 4) | inferred |
| 458 | 0x7c4b58 | (ram, 0xdc625c, 4) = indirect((ram, 0xdc625c, 4), (const, 0x1eb, 4)) | (ram, 0xdc625c, 4) | (ram, 0xdc625c, 4), (const, 0x1eb, 4) | inferred |
| 459 | 0x7c4b58 | (ram, 0xdc6260, 4) = indirect((ram, 0xdc6260, 4), (const, 0x1eb, 4)) | (ram, 0xdc6260, 4) | (ram, 0xdc6260, 4), (const, 0x1eb, 4) | inferred |
| 460 | 0x7c4b58 | (ram, 0xdc6264, 4) = indirect((ram, 0xdc6264, 4), (const, 0x1eb, 4)) | (ram, 0xdc6264, 4) | (ram, 0xdc6264, 4), (const, 0x1eb, 4) | inferred |
| 461 | 0x7c4b58 | (ram, 0xdc6268, 4) = indirect((ram, 0xdc6268, 4), (const, 0x1eb, 4)) | (ram, 0xdc6268, 4) | (ram, 0xdc6268, 4), (const, 0x1eb, 4) | inferred |
| 462 | 0x7c4b58 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1eb, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1eb, 4) | inferred |
| 463 | 0x7c4b58 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1eb, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1eb, 4) | inferred |
| 464 | 0x7c4b64 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 465 | 0x7c4b64 | (ram, 0xdc69dc, 4) = indirect((ram, 0xdc69dc, 4), (const, 0x1ef, 4)) | (ram, 0xdc69dc, 4) | (ram, 0xdc69dc, 4), (const, 0x1ef, 4) | inferred |
| 466 | 0x7c4b64 | (ram, 0xdc69e0, 4) = indirect((ram, 0xdc69e0, 4), (const, 0x1ef, 4)) | (ram, 0xdc69e0, 4) | (ram, 0xdc69e0, 4), (const, 0x1ef, 4) | inferred |
| 467 | 0x7c4b64 | (ram, 0xdc69e4, 4) = indirect((ram, 0xdc69e4, 4), (const, 0x1ef, 4)) | (ram, 0xdc69e4, 4) | (ram, 0xdc69e4, 4), (const, 0x1ef, 4) | inferred |
| 468 | 0x7c4b64 | (ram, 0xdc69e8, 1) = indirect((ram, 0xdc69e8, 1), (const, 0x1ef, 4)) | (ram, 0xdc69e8, 1) | (ram, 0xdc69e8, 1), (const, 0x1ef, 4) | inferred |
| 469 | 0x7c4b64 | (ram, 0xdc69f0, 4) = indirect((ram, 0xdc69f0, 4), (const, 0x1ef, 4)) | (ram, 0xdc69f0, 4) | (ram, 0xdc69f0, 4), (const, 0x1ef, 4) | inferred |
| 470 | 0x7c4b64 | (ram, 0xdc69f4, 4) = indirect((ram, 0xdc69f4, 4), (const, 0x1ef, 4)) | (ram, 0xdc69f4, 4) | (ram, 0xdc69f4, 4), (const, 0x1ef, 4) | inferred |
| 471 | 0x7c4b64 | (ram, 0xdc69f8, 4) = indirect((ram, 0xdc69f8, 4), (const, 0x1ef, 4)) | (ram, 0xdc69f8, 4) | (ram, 0xdc69f8, 4), (const, 0x1ef, 4) | inferred |
| 472 | 0x7c4b64 | (ram, 0xdc69fc, 4) = indirect((ram, 0xdc69fc, 4), (const, 0x1ef, 4)) | (ram, 0xdc69fc, 4) | (ram, 0xdc69fc, 4), (const, 0x1ef, 4) | inferred |
| 473 | 0x7c4b64 | (ram, 0xdc6a00, 1) = indirect((ram, 0xdc6a00, 1), (const, 0x1ef, 4)) | (ram, 0xdc6a00, 1) | (ram, 0xdc6a00, 1), (const, 0x1ef, 4) | inferred |
| 474 | 0x7c4b64 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ef, 4) | inferred |
| 475 | 0x7c4b64 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ef, 4) | inferred |
| 476 | 0x7c4b64 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ef, 4) | inferred |
| 477 | 0x7c4b64 | (ram, 0x98dfdc, 4) = indirect((ram, 0x98dfdc, 4), (const, 0x1ef, 4)) | (ram, 0x98dfdc, 4) | (ram, 0x98dfdc, 4), (const, 0x1ef, 4) | inferred |
| 478 | 0x7c4b64 | (ram, 0x98dfe0, 1) = indirect((ram, 0x98dfe0, 1), (const, 0x1ef, 4)) | (ram, 0x98dfe0, 1) | (ram, 0x98dfe0, 1), (const, 0x1ef, 4) | inferred |
| 479 | 0x7c4b64 | (ram, 0x98dfe4, 4) = indirect((ram, 0x98dfe4, 4), (const, 0x1ef, 4)) | (ram, 0x98dfe4, 4) | (ram, 0x98dfe4, 4), (const, 0x1ef, 4) | inferred |
| 480 | 0x7c4b64 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ef, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ef, 4) | inferred |
| 481 | 0x7c4b64 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1ef, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1ef, 4) | inferred |
| 482 | 0x7c4b64 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1ef, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1ef, 4) | inferred |
| 483 | 0x7c4b64 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1ef, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1ef, 4) | inferred |
| 484 | 0x7c4b64 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ef, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ef, 4) | inferred |
| 485 | 0x7c4b64 | (ram, 0xcd75ec, 2) = indirect((ram, 0xcd75ec, 2), (const, 0x1ef, 4)) | (ram, 0xcd75ec, 2) | (ram, 0xcd75ec, 2), (const, 0x1ef, 4) | inferred |
| 486 | 0x7c4b64 | (ram, 0xcd75ee, 2) = indirect((ram, 0xcd75ee, 2), (const, 0x1ef, 4)) | (ram, 0xcd75ee, 2) | (ram, 0xcd75ee, 2), (const, 0x1ef, 4) | inferred |
| 487 | 0x7c4b64 | (ram, 0xcd75f0, 2) = indirect((ram, 0xcd75f0, 2), (const, 0x1ef, 4)) | (ram, 0xcd75f0, 2) | (ram, 0xcd75f0, 2), (const, 0x1ef, 4) | inferred |
| 488 | 0x7c4b64 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x1ef, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x1ef, 4) | inferred |
| 489 | 0x7c4b64 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x1ef, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x1ef, 4) | inferred |
| 490 | 0x7c4b64 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x1ef, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x1ef, 4) | inferred |
| 491 | 0x7c4b64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ef, 4) | inferred |
| 492 | 0x7c4b64 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1ef, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1ef, 4) | inferred |
| 493 | 0x7c4b64 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1ef, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1ef, 4) | inferred |
| 494 | 0x7c4b64 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1ef, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1ef, 4) | inferred |
| 495 | 0x7c4b64 | (ram, 0xdc6240, 8) = indirect((ram, 0xdc6240, 8), (const, 0x1ef, 4)) | (ram, 0xdc6240, 8) | (ram, 0xdc6240, 8), (const, 0x1ef, 4) | inferred |
| 496 | 0x7c4b64 | (ram, 0xdc6248, 4) = indirect((ram, 0xdc6248, 4), (const, 0x1ef, 4)) | (ram, 0xdc6248, 4) | (ram, 0xdc6248, 4), (const, 0x1ef, 4) | inferred |
| 497 | 0x7c4b64 | (ram, 0xdc624c, 4) = indirect((ram, 0xdc624c, 4), (const, 0x1ef, 4)) | (ram, 0xdc624c, 4) | (ram, 0xdc624c, 4), (const, 0x1ef, 4) | inferred |
| 498 | 0x7c4b64 | (ram, 0xdc6250, 4) = indirect((ram, 0xdc6250, 4), (const, 0x1ef, 4)) | (ram, 0xdc6250, 4) | (ram, 0xdc6250, 4), (const, 0x1ef, 4) | inferred |
| 499 | 0x7c4b64 | (ram, 0xdc6254, 4) = indirect((ram, 0xdc6254, 4), (const, 0x1ef, 4)) | (ram, 0xdc6254, 4) | (ram, 0xdc6254, 4), (const, 0x1ef, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 78 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x7c4974\n0x7c49b0"]
    BB1["Block 1\n0x7c5190\n0x7c51bc"]
    BB2["Block 2\n0x7c49b4\n0x7c49c0"]
    BB3["Block 3\n0x7c5190\n0x7c51bc"]
    BB4["Block 4\n0x7c49c4\n0x7c49e4"]
    BB5["Block 5\n0x7c49e4\n0x7c49e4"]
    BB6["Block 6\n0x7c49e8\n0x7c49fc"]
    BB7["Block 7\n0x7c49fc\n0x7c49fc"]
    BB8["Block 8\n0x7c4a00\n0x7c4a1c"]
    BB9["Block 9\n0x7c5190\n0x7c51bc"]
    BB10["Block 10\n0x7c4a20\n0x7c4a24"]
    BB11["Block 11\n0x7c4a28\n0x7c4a34"]
    BB12["Block 12\n0x7c4a38\n0x7c4a7c"]
    BB13["Block 13\n0x7c4a7c\n0x7c4a7c"]
    BB14["Block 14\n0x7c4a7c\n0x7c4a90"]
    BB15["Block 15\n0x7c4a94\n0x7c4aa0"]
    BB16["Block 16\n0x7c4aa4\n0x7c4aac"]
    BB17["Block 17\n0x7c4ab0\n0x7c4abc"]
    BB18["Block 18\n0x7c4ac0\n0x7c4adc"]
    BB19["Block 19\n0x7c4b14\n0x7c4b28"]
    BB20["Block 20\n0x7c4b2c\n0x7c4b2c"]
    BB21["Block 21\n0x7c4ae0\n0x7c4afc"]
    BB22["Block 22\n0x7c4b00\n0x7c51bc"]
    BB23["Block 23\n0x7c4b30\n0x7c4b98"]
    BB24["Block 24\n0x7c4b9c\n0x7c4ba8"]
    BB25["Block 25\n0x7c4bac\n0x7c4bb4"]
    BB26["Block 26\n0x7c4bb8\n0x7c4bf0"]
    BB27["Block 27\n0x7c4bf4\n0x7c4bf8"]
    BB28["Block 28\n0x7c4bfc\n0x7c4c00"]
    BB29["Block 29\n0x7c4c04\n0x7c4c08"]
    BB30["Block 30\n0x7c4c0c\n0x7c4c10"]
    BB31["Block 31\n0x7c4c14\n0x7c4c18"]
    BB32["Block 32\n0x7c4c1c\n0x7c4c1c"]
    BB33["Block 33\n0x7c4c70\n0x7c4ca0"]
    BB34["Block 34\n0x7c4c20\n0x7c4c50"]
    BB35["Block 35\n0x7c4c50\n0x7c4c50"]
    BB36["Block 36\n0x7c4c50\n0x7c4c6c"]
    BB37["Block 37\n0x7c4ca4\n0x7c4d24"]
    BB38["Block 38\n0x7c4d28\n0x7c4d38"]
    BB39["Block 39\n0x7c4d3c\n0x7c4dd4"]
    BB40["Block 40\n0x7c4dd4\n0x7c4dd4"]
    BB41["Block 41\n0x7c4de4\n0x7c4de8"]
    BB42["Block 42\n0x7c4dec\n0x7c4e3c"]
    BB43["Block 43\n0x7c4e40\n0x7c4e44"]
    BB44["Block 44\n0x7c4e64\n0x7c4e68"]
    BB45["Block 45\n0x7c4e6c\n0x7c4e78"]
    BB46["Block 46\n0x7c4e7c\n0x7c4e7c"]
    BB47["Block 47\n0x7c4e80\n0x7c4ea8"]
    BB48["Block 48\n0x7c4eac\n0x7c4eb0"]
    BB49["Block 49\n0x7c4eb4\n0x7c4eb8"]
    BB50["Block 50\n0x7c4ebc\n0x7c4ee8"]
    BB51["Block 51\n0x7c4ee8\n0x7c4ee8"]
    BB52["Block 52\n0x7c4ee8\n0x7c4eec"]
    BB53["Block 53\n0x7c4ef0\n0x7c4f68"]
    BB54["Block 54\n0x7c4f6c\n0x7c4f7c"]
    BB55["Block 55\n0x7c4f80\n0x7c4fb8"]
    BB56["Block 56\n0x7c4fbc\n0x7c4fcc"]
    BB57["Block 57\n0x7c4fd0\n0x7c4ffc"]
    BB58["Block 58\n0x7c5000\n0x7c5014"]
    BB59["Block 59\n0x7c5018\n0x7c5090"]
    BB60["Block 60\n0x7c5094\n0x7c50c0"]
    BB61["Block 61\n0x7c50c0\n0x7c50c0"]
    BB62["Block 62\n0x7c50c0\n0x7c50c4"]
    BB63["Block 63\n0x7c50c4\n0x7c50c4"]
    BB64["Block 64\n0x7c50c4\n0x7c50e8"]
    BB65["Block 65\n0x7c50ec\n0x7c50f0"]
    BB66["Block 66\n0x7c50f4\n0x7c5108"]
    BB67["Block 67\n0x7c510c\n0x7c5114"]
    BB68["Block 68\n0x7c5118\n0x7c5118"]
    BB69["Block 69\n0x7c511c\n0x7c5120"]
    BB70["Block 70\n0x7c4e48\n0x7c4e50"]
    BB71["Block 71\n0x7c4e50\n0x7c4e50"]
    BB72["Block 72\n0x7c4e50\n0x7c4e60"]
    BB73["Block 73\n0x7c5150\n0x7c5158"]
    BB74["Block 74\n0x7c515c\n0x7c5160"]
    BB75["Block 75\n0x7c5164\n0x7c517c"]
    BB76["Block 76\n0x7c5180\n0x7c5188"]
    BB77["Block 77\n0x7c518c\n0x7c51bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB32
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB77
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB73
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB70
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB53
    BB48 -->|"branch false"| BB73
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB73
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB73
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB69
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB60
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB41
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c4974 | 0x7c49b0 | 0 | 2 |
| 1 | 0x7c5190 | 0x7c51bc | 1 | 0 |
| 2 | 0x7c49b4 | 0x7c49c0 | 1 | 2 |
| 3 | 0x7c5190 | 0x7c51bc | 1 | 0 |
| 4 | 0x7c49c4 | 0x7c49e4 | 1 | 2 |
| 5 | 0x7c49e4 | 0x7c49e4 | 1 | 1 |
| 6 | 0x7c49e8 | 0x7c49fc | 2 | 2 |
| 7 | 0x7c49fc | 0x7c49fc | 1 | 1 |
| 8 | 0x7c4a00 | 0x7c4a1c | 2 | 2 |
| 9 | 0x7c5190 | 0x7c51bc | 1 | 0 |
| 10 | 0x7c4a20 | 0x7c4a24 | 1 | 2 |
| 11 | 0x7c4a28 | 0x7c4a34 | 1 | 1 |
| 12 | 0x7c4a38 | 0x7c4a7c | 2 | 2 |
| 13 | 0x7c4a7c | 0x7c4a7c | 1 | 1 |
| 14 | 0x7c4a7c | 0x7c4a90 | 2 | 2 |
| 15 | 0x7c4a94 | 0x7c4aa0 | 1 | 2 |
| 16 | 0x7c4aa4 | 0x7c4aac | 1 | 1 |
| 17 | 0x7c4ab0 | 0x7c4abc | 3 | 2 |
| 18 | 0x7c4ac0 | 0x7c4adc | 1 | 2 |
| 19 | 0x7c4b14 | 0x7c4b28 | 1 | 2 |
| 20 | 0x7c4b2c | 0x7c4b2c | 2 | 1 |
| 21 | 0x7c4ae0 | 0x7c4afc | 1 | 2 |
| 22 | 0x7c4b00 | 0x7c51bc | 1 | 0 |
| 23 | 0x7c4b30 | 0x7c4b98 | 3 | 2 |
| 24 | 0x7c4b9c | 0x7c4ba8 | 1 | 2 |
| 25 | 0x7c4bac | 0x7c4bb4 | 1 | 1 |
| 26 | 0x7c4bb8 | 0x7c4bf0 | 3 | 2 |
| 27 | 0x7c4bf4 | 0x7c4bf8 | 1 | 2 |
| 28 | 0x7c4bfc | 0x7c4c00 | 1 | 2 |
| 29 | 0x7c4c04 | 0x7c4c08 | 1 | 2 |
| 30 | 0x7c4c0c | 0x7c4c10 | 1 | 2 |
| 31 | 0x7c4c14 | 0x7c4c18 | 1 | 2 |
| 32 | 0x7c4c1c | 0x7c4c1c | 6 | 2 |
| 33 | 0x7c4c70 | 0x7c4ca0 | 1 | 1 |
| 34 | 0x7c4c20 | 0x7c4c50 | 1 | 2 |
| 35 | 0x7c4c50 | 0x7c4c50 | 1 | 1 |
| 36 | 0x7c4c50 | 0x7c4c6c | 2 | 1 |
| 37 | 0x7c4ca4 | 0x7c4d24 | 2 | 1 |
| 38 | 0x7c4d28 | 0x7c4d38 | 2 | 2 |
| 39 | 0x7c4d3c | 0x7c4dd4 | 1 | 2 |
| 40 | 0x7c4dd4 | 0x7c4dd4 | 1 | 1 |
| 41 | 0x7c4de4 | 0x7c4de8 | 3 | 2 |
| 42 | 0x7c4dec | 0x7c4e3c | 1 | 2 |
| 43 | 0x7c4e40 | 0x7c4e44 | 1 | 2 |
| 44 | 0x7c4e64 | 0x7c4e68 | 2 | 2 |
| 45 | 0x7c4e6c | 0x7c4e78 | 1 | 2 |
| 46 | 0x7c4e7c | 0x7c4e7c | 2 | 1 |
| 47 | 0x7c4e80 | 0x7c4ea8 | 2 | 2 |
| 48 | 0x7c4eac | 0x7c4eb0 | 1 | 2 |
| 49 | 0x7c4eb4 | 0x7c4eb8 | 1 | 2 |
| 50 | 0x7c4ebc | 0x7c4ee8 | 1 | 2 |
| 51 | 0x7c4ee8 | 0x7c4ee8 | 1 | 1 |
| 52 | 0x7c4ee8 | 0x7c4eec | 2 | 2 |
| 53 | 0x7c4ef0 | 0x7c4f68 | 2 | 2 |
| 54 | 0x7c4f6c | 0x7c4f7c | 1 | 1 |
| 55 | 0x7c4f80 | 0x7c4fb8 | 2 | 2 |
| 56 | 0x7c4fbc | 0x7c4fcc | 1 | 1 |
| 57 | 0x7c4fd0 | 0x7c4ffc | 2 | 2 |
| 58 | 0x7c5000 | 0x7c5014 | 1 | 1 |
| 59 | 0x7c5018 | 0x7c5090 | 2 | 1 |
| 60 | 0x7c5094 | 0x7c50c0 | 2 | 2 |
| 61 | 0x7c50c0 | 0x7c50c0 | 1 | 1 |
| 62 | 0x7c50c0 | 0x7c50c4 | 2 | 2 |
| 63 | 0x7c50c4 | 0x7c50c4 | 1 | 1 |
| 64 | 0x7c50c4 | 0x7c50e8 | 2 | 2 |
| 65 | 0x7c50ec | 0x7c50f0 | 1 | 2 |
| 66 | 0x7c50f4 | 0x7c5108 | 1 | 2 |
| 67 | 0x7c510c | 0x7c5114 | 1 | 1 |
| 68 | 0x7c5118 | 0x7c5118 | 2 | 1 |
| 69 | 0x7c511c | 0x7c5120 | 3 | 2 |
| 70 | 0x7c4e48 | 0x7c4e50 | 1 | 2 |
| 71 | 0x7c4e50 | 0x7c4e50 | 1 | 1 |
| 72 | 0x7c4e50 | 0x7c4e60 | 2 | 1 |
| 73 | 0x7c5150 | 0x7c5158 | 6 | 2 |
| 74 | 0x7c515c | 0x7c5160 | 1 | 2 |
| 75 | 0x7c5164 | 0x7c517c | 1 | 2 |
| 76 | 0x7c5180 | 0x7c5188 | 1 | 1 |
| 77 | 0x7c518c | 0x7c51bc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x7c4974\n0x7c49b3"]
    BB1["Block 1\n0x7c49b4\n0x7c49c3"]
    BB2["Block 2\n0x7c49c4\n0x7c4a1f"]
    BB3["Block 3\n0x7c4a20\n0x7c4a27"]
    BB4["Block 4\n0x7c4a28\n0x7c4a37"]
    BB5["Block 5\n0x7c4a38\n0x7c4a93"]
    BB6["Block 6\n0x7c4a94\n0x7c4aa3"]
    BB7["Block 7\n0x7c4aa4\n0x7c4aaf"]
    BB8["Block 8\n0x7c4ab0\n0x7c4abf"]
    BB9["Block 9\n0x7c4ac0\n0x7c4adf"]
    BB10["Block 10\n0x7c4ae0\n0x7c4aff"]
    BB11["Block 11\n0x7c4b00\n0x7c4b0b"]
    BB12["Block 12\n0x7c4b0c\n0x7c4b13"]
    BB13["Block 13\n0x7c4b14\n0x7c4b2b"]
    BB14["Block 14\n0x7c4b2c\n0x7c4b2f"]
    BB15["Block 15\n0x7c4b30\n0x7c4b9b"]
    BB16["Block 16\n0x7c4b9c\n0x7c4bab"]
    BB17["Block 17\n0x7c4bac\n0x7c4bb7"]
    BB18["Block 18\n0x7c4bb8\n0x7c4bf3"]
    BB19["Block 19\n0x7c4bf4\n0x7c4bfb"]
    BB20["Block 20\n0x7c4bfc\n0x7c4c03"]
    BB21["Block 21\n0x7c4c04\n0x7c4c0b"]
    BB22["Block 22\n0x7c4c0c\n0x7c4c13"]
    BB23["Block 23\n0x7c4c14\n0x7c4c1b"]
    BB24["Block 24\n0x7c4c1c\n0x7c4c1f"]
    BB25["Block 25\n0x7c4c20\n0x7c4c6f"]
    BB26["Block 26\n0x7c4c70\n0x7c4ca3"]
    BB27["Block 27\n0x7c4ca4\n0x7c4d27"]
    BB28["Block 28\n0x7c4d28\n0x7c4d3b"]
    BB29["Block 29\n0x7c4d3c\n0x7c4de3"]
    BB30["Block 30\n0x7c4de4\n0x7c4deb"]
    BB31["Block 31\n0x7c4dec\n0x7c4e3f"]
    BB32["Block 32\n0x7c4e40\n0x7c4e47"]
    BB33["Block 33\n0x7c4e48\n0x7c4e63"]
    BB34["Block 34\n0x7c4e64\n0x7c4e6b"]
    BB35["Block 35\n0x7c4e6c\n0x7c4e7b"]
    BB36["Block 36\n0x7c4e7c\n0x7c4e7f"]
    BB37["Block 37\n0x7c4e80\n0x7c4eab"]
    BB38["Block 38\n0x7c4eac\n0x7c4eb3"]
    BB39["Block 39\n0x7c4eb4\n0x7c4ebb"]
    BB40["Block 40\n0x7c4ebc\n0x7c4eef"]
    BB41["Block 41\n0x7c4ef0\n0x7c4f6b"]
    BB42["Block 42\n0x7c4f6c\n0x7c4f7f"]
    BB43["Block 43\n0x7c4f80\n0x7c4fbb"]
    BB44["Block 44\n0x7c4fbc\n0x7c4fcf"]
    BB45["Block 45\n0x7c4fd0\n0x7c4fff"]
    BB46["Block 46\n0x7c5000\n0x7c5017"]
    BB47["Block 47\n0x7c5018\n0x7c5093"]
    BB48["Block 48\n0x7c5094\n0x7c50eb"]
    BB49["Block 49\n0x7c50ec\n0x7c50f3"]
    BB50["Block 50\n0x7c50f4\n0x7c510b"]
    BB51["Block 51\n0x7c510c\n0x7c5117"]
    BB52["Block 52\n0x7c5118\n0x7c511b"]
    BB53["Block 53\n0x7c511c\n0x7c5123"]
    BB54["Block 54\n0x7c5124\n0x7c514f"]
    BB55["Block 55\n0x7c5150\n0x7c515b"]
    BB56["Block 56\n0x7c515c\n0x7c5163"]
    BB57["Block 57\n0x7c5164\n0x7c517f"]
    BB58["Block 58\n0x7c5180\n0x7c518b"]
    BB59["Block 59\n0x7c518c\n0x7c518f"]
    BB60["Block 60\n0x7c5190\n0x7c51bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB60
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB60
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB60
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB60
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB59
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB55
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB55
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB55
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB55
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB55
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB53
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB48
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB30
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c4974 | 0x7c49b3 | 16 |
| 1 | 0x7c49b4 | 0x7c49c3 | 4 |
| 2 | 0x7c49c4 | 0x7c4a1f | 23 |
| 3 | 0x7c4a20 | 0x7c4a27 | 2 |
| 4 | 0x7c4a28 | 0x7c4a37 | 4 |
| 5 | 0x7c4a38 | 0x7c4a93 | 23 |
| 6 | 0x7c4a94 | 0x7c4aa3 | 4 |
| 7 | 0x7c4aa4 | 0x7c4aaf | 3 |
| 8 | 0x7c4ab0 | 0x7c4abf | 4 |
| 9 | 0x7c4ac0 | 0x7c4adf | 8 |
| 10 | 0x7c4ae0 | 0x7c4aff | 8 |
| 11 | 0x7c4b00 | 0x7c4b0b | 3 |
| 12 | 0x7c4b0c | 0x7c4b13 | 2 |
| 13 | 0x7c4b14 | 0x7c4b2b | 6 |
| 14 | 0x7c4b2c | 0x7c4b2f | 1 |
| 15 | 0x7c4b30 | 0x7c4b9b | 27 |
| 16 | 0x7c4b9c | 0x7c4bab | 4 |
| 17 | 0x7c4bac | 0x7c4bb7 | 3 |
| 18 | 0x7c4bb8 | 0x7c4bf3 | 15 |
| 19 | 0x7c4bf4 | 0x7c4bfb | 2 |
| 20 | 0x7c4bfc | 0x7c4c03 | 2 |
| 21 | 0x7c4c04 | 0x7c4c0b | 2 |
| 22 | 0x7c4c0c | 0x7c4c13 | 2 |
| 23 | 0x7c4c14 | 0x7c4c1b | 2 |
| 24 | 0x7c4c1c | 0x7c4c1f | 1 |
| 25 | 0x7c4c20 | 0x7c4c6f | 20 |
| 26 | 0x7c4c70 | 0x7c4ca3 | 13 |
| 27 | 0x7c4ca4 | 0x7c4d27 | 33 |
| 28 | 0x7c4d28 | 0x7c4d3b | 5 |
| 29 | 0x7c4d3c | 0x7c4de3 | 42 |
| 30 | 0x7c4de4 | 0x7c4deb | 2 |
| 31 | 0x7c4dec | 0x7c4e3f | 21 |
| 32 | 0x7c4e40 | 0x7c4e47 | 2 |
| 33 | 0x7c4e48 | 0x7c4e63 | 7 |
| 34 | 0x7c4e64 | 0x7c4e6b | 2 |
| 35 | 0x7c4e6c | 0x7c4e7b | 4 |
| 36 | 0x7c4e7c | 0x7c4e7f | 1 |
| 37 | 0x7c4e80 | 0x7c4eab | 11 |
| 38 | 0x7c4eac | 0x7c4eb3 | 2 |
| 39 | 0x7c4eb4 | 0x7c4ebb | 2 |
| 40 | 0x7c4ebc | 0x7c4eef | 13 |
| 41 | 0x7c4ef0 | 0x7c4f6b | 31 |
| 42 | 0x7c4f6c | 0x7c4f7f | 5 |
| 43 | 0x7c4f80 | 0x7c4fbb | 15 |
| 44 | 0x7c4fbc | 0x7c4fcf | 5 |
| 45 | 0x7c4fd0 | 0x7c4fff | 12 |
| 46 | 0x7c5000 | 0x7c5017 | 6 |
| 47 | 0x7c5018 | 0x7c5093 | 31 |
| 48 | 0x7c5094 | 0x7c50eb | 22 |
| 49 | 0x7c50ec | 0x7c50f3 | 2 |
| 50 | 0x7c50f4 | 0x7c510b | 6 |
| 51 | 0x7c510c | 0x7c5117 | 3 |
| 52 | 0x7c5118 | 0x7c511b | 1 |
| 53 | 0x7c511c | 0x7c5123 | 2 |
| 54 | 0x7c5124 | 0x7c514f | 11 |
| 55 | 0x7c5150 | 0x7c515b | 3 |
| 56 | 0x7c515c | 0x7c5163 | 2 |
| 57 | 0x7c5164 | 0x7c517f | 7 |
| 58 | 0x7c5180 | 0x7c518b | 3 |
| 59 | 0x7c518c | 0x7c518f | 1 |
| 60 | 0x7c5190 | 0x7c51bf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 18 | 21 |
| 21 | 22 |
| 17 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 26 | 32 |
| 32 | 33 |
| 32 | 34 |
| 38 | 39 |
| 39 | 40 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 44 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 64 | 69 |
| 43 | 70 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x324420, 8) |
| call_arg | callee: (ram, 0x31b7c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x7c45ac, 8) |
| global_write | addr: (unique, 0x10000b58, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000b70, 8) |

## Call Graph

```mermaid
flowchart LR
    VolumetricCloudsRender["VolumetricCloudsRender"]
    FindPlayerPed_callee["FindPlayerPed"]
    VolumetricCloudsRender -->|"call"| FindPlayerPed_callee
    GetFxQuality_callee["GetFxQuality"]
    VolumetricCloudsRender -->|"call"| GetFxQuality_callee
    None_callee[""]
    VolumetricCloudsRender -->|"call"| None_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    VolumetricCloudsRender -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    VolumetricCloudsRender -->|"call"| __cxa_guard_release_callee
    ImmediateModeRenderStatesStore_callee["ImmediateModeRenderStatesStore"]
    VolumetricCloudsRender -->|"call"| ImmediateModeRenderStatesStore_callee
    ImmediateModeRenderStatesSet_callee["ImmediateModeRenderStatesSet"]
    VolumetricCloudsRender -->|"call"| ImmediateModeRenderStatesSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    VolumetricCloudsRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    VolumetricCloudsRender -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    VolumetricCloudsRender -->|"call"| RwRenderStateSet_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    VolumetricCloudsRender -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    VolumetricCloudsRender -->|"call"| FindPlayerCoors_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    VolumetricCloudsRender -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    VolumetricCloudsRender -->|"call"| __cxa_guard_release_callee
    rand_callee["rand"]
    VolumetricCloudsRender -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricCloudsRender -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricCloudsRender -->|"call"| rand_callee
    VolumetricClouds_Create_callee["VolumetricClouds_Create"]
    VolumetricCloudsRender -->|"call"| VolumetricClouds_Create_callee
    Normalise_callee["Normalise"]
    VolumetricCloudsRender -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    VolumetricCloudsRender -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    VolumetricCloudsRender -->|"call"| Normalise_callee
    CRGBA_callee["CRGBA"]
    VolumetricCloudsRender -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    VolumetricCloudsRender -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    VolumetricCloudsRender -->|"call"| CRGBA_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    VolumetricCloudsRender -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderPrimitive_callee["RwIm3DRenderPrimitive"]
    VolumetricCloudsRender -->|"call"| RwIm3DRenderPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    VolumetricCloudsRender -->|"call"| RwIm3DEnd_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    VolumetricCloudsRender -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderPrimitive_callee["RwIm3DRenderPrimitive"]
    VolumetricCloudsRender -->|"call"| RwIm3DRenderPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    VolumetricCloudsRender -->|"call"| RwIm3DEnd_callee
    ImmediateModeRenderStatesReStore_callee["ImmediateModeRenderStatesReStore"]
    VolumetricCloudsRender -->|"call"| ImmediateModeRenderStatesReStore_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7c49b8` | No | Yes | FindPlayerPed |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x7c49cc` | No | Yes | GetFxQuality |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c4a74` | No | No |  |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x7c4a9c` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x7c4aac` | No | Yes | __cxa_guard_release |
| `ImmediateModeRenderStatesStore` | `CPostEffects` | `0x324420` | `0x7c4b30` | No | Yes | ImmediateModeRenderStatesStore |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x31b7c0` | `0x7c4b34` | No | Yes | ImmediateModeRenderStatesSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c4b40` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c4b58` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c4b64` | No | Yes | RwRenderStateSet |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7c4b70` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7c4b7c` | No | Yes | FindPlayerCoors |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x7c4ba4` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x7c4bb4` | No | Yes | __cxa_guard_release |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c4cac` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c4cdc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c4cf4` | No | Yes | rand |
| `VolumetricClouds_Create` | `CClouds` | `0x7c45ac` | `0x7c4d20` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c4f70` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c4fc0` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c5008` | No | Yes | Normalise |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7c5050` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7c5068` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7c5080` | No | Yes | CRGBA |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7c5104` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderPrimitive` | `—` | `0x32f760` | `0x7c5110` | No | Yes | RwIm3DRenderPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7c5114` | No | Yes | RwIm3DEnd |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7c5178` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderPrimitive` | `—` | `0x32f760` | `0x7c5184` | No | Yes | RwIm3DRenderPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7c5188` | No | Yes | RwIm3DEnd |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x328940` | `0x7c518c` | No | Yes | ImmediateModeRenderStatesReStore |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8860b8` | — | — | INDIRECTION | No | Yes |
| `0x909040` | — | — | DATA | No | Yes |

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

