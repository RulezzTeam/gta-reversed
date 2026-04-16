# Function: `RenderSkyPolys`

> **Qualified Name:** `CClouds::RenderSkyPolys`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c37fc` |
| **Signature** | `void RenderSkyPolys(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 417 |
| **Body Range** | `0x7c37fc` .. `0x7c3e7f` |

## Function Metadata

**Comment:**

clouds.cpp:901
DWARF DIE: 1204499
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c37fc
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void RenderSkyPolys(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetUpOneSkyPoly @ 0x7c3700 | CClouds
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: RenderOutGeometryBuffer @ 0x32a1e0 | CBrightLights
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
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CBrightLights * | CBrightLights
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clouds.cpp:901
   DWARF DIE: 1204499
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClouds::RenderSkyPolys(void)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  CVector Coors3;
  CVector Coors3_00;
  CVector Coors3_01;
  CVector Coors3_02;
  CVector Coors3_03;
  CVector Coors4;
  CVector Coors4_00;
  CVector Coors4_01;
  CVector Coors4_02;
  CVector Coors4_03;
  RwReal RVar8;
  RwReal RVar9;
  bool bVar10;
  CPlayerPed *pCVar11;
  CBrightLights *extraout_x0;
  CTaskSimpleSwim *pCVar12;
  CVehicle *pCVar13;
  CBrightLights *this;
  CTaskSimpleJetPack *pCVar14;
  CBrightLights *extraout_x0_00;
  UInt8 R_3and4;
  UInt8 G_3and4;
  UInt8 B_3and4;
  CMatrix *pCVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  CVector Coors1;
  CVector Coors1_00;
  CVector Coors1_01;
  CVector Coors1_02;
  CVector Coors1_03;
  CVector Coors2;
  CVector Coors2_00;
  CVector Coors2_01;
  CVector Coors2_02;
  CVector Coors2_03;
  float local_98;
  float local_94;
  CVector local_90;
  
                    /* Unresolved local var: CVector Forward@[???]
                       Unresolved local var: float I@[???]
                       Unresolved local var: float playerZ@[???]
                       Unresolved local var: float downConst@[???]
                       Unresolved local var: CPlayerPed * ped@[???]
                       Unresolved local var: bool isJetpack@[???]
                       Unresolved local var: bool isFlying@[???]
                       Unresolved local var: bool isHigh@[???]
                       Unresolved local var: CVector VertexCoors@[???]
                       Unresolved local var: CVector Right@[???]
                       Unresolved local var: CVector Center@[???]
                       Unresolved local var: CRGBA InterpolatedGreyColour@[???] */
  fVar16 = TheCamera.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
  if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
                    /* Begin: inline float Sin(float f) */
    fVar21 = sinf(TheCamera.super_CPlaceable.m_transform.m_heading);
    fVar21 = -fVar21;
                    /* Begin: inline float Cos(float f) */
    local_90.super_RwV3d.y = cosf(fVar16);
  }
  else {
    fVar21 = (TheCamera.super_CPlaceable.m_pMat)->xy;
    local_90.super_RwV3d.y = (TheCamera.super_CPlaceable.m_pMat)->yy;
  }
  local_90.super_RwV3d.z = 0.0;
  local_90.super_RwV3d.x = fVar21;
  CVector::Normalise(&local_90);
  RVar9 = local_90.super_RwV3d.y;
  RVar8 = local_90.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
                    /* Begin: inline UInt8 GetBelowHorizonGreyRed(void) */
                    /* Begin: inline uint16 GetFogRed(void) */
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar21 = (pCVar1->m_translate).super_RwV3d.z;
  fVar16 = (float)NEON_fminnm((fVar21 + -25.0) / 80.0,0x3f800000);
  if (fVar16 <= 0.0) {
    fVar16 = 0.0;
  }
  if (fVar16 <= CWeather::Foggyness) {
    fVar16 = CWeather::Foggyness;
  }
  fVar18 = (float)NEON_ucvtf((uint)CTimeCycle::m_BelowHorizonGrey.super_RwRGBA.super_RwRGBA_Base.
                                   field_0.field_0.red);
  fVar19 = (float)NEON_ucvtf((uint)CTimeCycle::m_BelowHorizonGrey.super_RwRGBA.super_RwRGBA_Base.
                                   field_0.field_0.green);
  fVar6 = (float)NEON_ucvtf((uint)CTimeCycle::m_BelowHorizonGrey.super_RwRGBA.super_RwRGBA_Base.
                                  field_0.field_0.blue);
  fVar17 = 1.0 - fVar16;
  local_94 = 1.0;
  fVar3 = (float)NEON_ucvtf((uint)CTimeCycle::m_CurrentColours.m_nSkyBottomRed);
  fVar22 = (pCVar1->m_translate).super_RwV3d.x;
  fVar23 = (pCVar1->m_translate).super_RwV3d.y;
  fVar2 = (float)NEON_ucvtf((uint)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen);
  fVar4 = (float)NEON_ucvtf((uint)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
  TempBufferIndicesStored = 0;
  TempBufferVerticesStored = 0;
  pCVar11 = FindPlayerPed(-1);
  if (pCVar11 == (CPlayerPed *)0x0) {
    local_98 = 0.0;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pCVar11->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar11->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar15->tx;
    }
    local_98 = (pCVar1->m_translate).super_RwV3d.z;
    if (0.0 < local_98) {
      local_94 = local_98 / 40.0 + 1.0;
    }
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar24 = RVar9 * 1.4;
  fVar25 = RVar8 * -1.4;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors1.super_RwV3d.z = fVar21 + (local_90.super_RwV3d.z + 0.5) * 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors2.super_RwV3d.z = fVar21 + (local_90.super_RwV3d.z + 0.0 + 0.5) * 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors1.super_RwV3d.x = fVar22 + ((local_90.super_RwV3d.x - fVar24) + 0.0) * 30.0;
  Coors2.super_RwV3d.x = fVar22 + (fVar24 + local_90.super_RwV3d.x + 0.0) * 30.0;
  Coors3.super_RwV3d.y = fVar23 + (local_90.super_RwV3d.y - fVar25) * 30.0;
  Coors3.super_RwV3d.x = fVar22 + (local_90.super_RwV3d.x - fVar24) * 30.0;
  Coors3.super_RwV3d.z = fVar21 + local_90.super_RwV3d.z * 30.0;
  Coors4.super_RwV3d.y = fVar23 + (fVar25 + local_90.super_RwV3d.y) * 30.0;
  Coors4.super_RwV3d.x = fVar22 + (fVar24 + local_90.super_RwV3d.x) * 30.0;
  Coors4.super_RwV3d.z = fVar21 + (local_90.super_RwV3d.z + 0.0) * 30.0;
  Coors1.super_RwV3d.y = fVar23 + ((local_90.super_RwV3d.y - fVar25) + 0.0) * 30.0;
  Coors2.super_RwV3d.y = fVar23 + (fVar25 + local_90.super_RwV3d.y + 0.0) * 30.0;
  SetUpOneSkyPoly(Coors1,Coors2,Coors3,Coors4,(UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopRed,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopGreen,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopBlue,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomRed,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors1_00.super_RwV3d.z = fVar21 + local_90.super_RwV3d.z * 30.0;
  fVar20 = fVar23 + (local_90.super_RwV3d.y - fVar25) * 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar5 = fVar23 + (fVar25 + local_90.super_RwV3d.y) * 30.0;
  Coors1_00.super_RwV3d.x = fVar22 + (local_90.super_RwV3d.x - fVar24) * 30.0;
  Coors2_00.super_RwV3d.x = fVar22 + (fVar24 + local_90.super_RwV3d.x) * 30.0;
  Coors2_00.super_RwV3d.z = fVar21 + (local_90.super_RwV3d.z + 0.0) * 30.0;
  Coors3_00.super_RwV3d.y = fVar20;
  Coors3_00.super_RwV3d.x = Coors1_00.super_RwV3d.x;
  Coors3_00.super_RwV3d.z = fVar21 + (local_90.super_RwV3d.z + -0.05) * 30.0;
  Coors4_00.super_RwV3d.y = fVar5;
  Coors4_00.super_RwV3d.x = Coors2_00.super_RwV3d.x;
  Coors4_00.super_RwV3d.z = fVar21 + (local_90.super_RwV3d.z + 0.0 + -0.05) * 30.0;
  Coors1_00.super_RwV3d.y = fVar20;
  Coors2_00.super_RwV3d.y = fVar5;
  SetUpOneSkyPoly(Coors1_00,Coors2_00,Coors3_00,Coors4_00,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomRed,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomRed,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar20 = local_94 * 0.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors1_01.super_RwV3d.x = fVar22 + (local_90.super_RwV3d.x - fVar24) * 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors2_01.super_RwV3d.x = fVar22 + (fVar24 + local_90.super_RwV3d.x) * 30.0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  Coors1_01.super_RwV3d.z = fVar21 + (local_90.super_RwV3d.z + -0.05) * 30.0;
  Coors2_01.super_RwV3d.z = fVar21 + (local_90.super_RwV3d.z + 0.0 + -0.05) * 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors3_01.super_RwV3d.y = fVar23 + ((local_90.super_RwV3d.y - fVar25) - fVar20) * 30.0;
  Coors3_01.super_RwV3d.x = fVar22 + ((local_90.super_RwV3d.x - fVar24) - fVar20) * 30.0;
  Coors3_01.super_RwV3d.z = fVar21 + (local_90.super_RwV3d.z - local_94 * 0.15) * 30.0;
  Coors4_01.super_RwV3d.y = fVar23 + ((fVar25 + local_90.super_RwV3d.y) - fVar20) * 30.0;
  Coors4_01.super_RwV3d.x = fVar22 + ((fVar24 + local_90.super_RwV3d.x) - fVar20) * 30.0;
  Coors4_01.super_RwV3d.z = fVar21 + ((local_90.super_RwV3d.z + 0.0) - local_94 * 0.15) * 30.0;
  Coors1_01.super_RwV3d.y = fVar23 + (local_90.super_RwV3d.y - fVar25) * 30.0;
  Coors2_01.super_RwV3d.y = fVar23 + (fVar25 + local_90.super_RwV3d.y) * 30.0;
  R_3and4 = (UInt8)(int)(fVar17 * fVar18 + fVar3 * fVar16);
  G_3and4 = (UInt8)(int)(fVar17 * fVar19 + fVar2 * fVar16);
  B_3and4 = (UInt8)(int)(fVar17 * fVar6 + fVar4 * fVar16);
  SetUpOneSkyPoly(Coors1_01,Coors2_01,Coors3_01,Coors4_01,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomRed,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomGreen,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyBottomBlue,R_3and4,G_3and4,B_3and4);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors1_02.super_RwV3d.z = fVar21 + (local_90.super_RwV3d.z + 0.5) * 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors1_02.super_RwV3d.x = fVar22 + ((local_90.super_RwV3d.x - fVar24) + 0.0) * 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors2_02.super_RwV3d.x = fVar22 + (fVar24 + local_90.super_RwV3d.x + 0.0) * 30.0;
  Coors2_02.super_RwV3d.z = fVar21 + (local_90.super_RwV3d.z + 0.0 + 0.5) * 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors3_02.super_RwV3d.y = fVar23 + ((-local_90.super_RwV3d.y - fVar25) + 0.0) * 30.0;
  Coors3_02.super_RwV3d.x = fVar22 + ((-local_90.super_RwV3d.x - fVar24) + 0.0) * 30.0;
  Coors3_02.super_RwV3d.z = fVar21 + (0.5 - local_90.super_RwV3d.z) * 30.0;
  Coors4_02.super_RwV3d.y = fVar23 + ((fVar25 - local_90.super_RwV3d.y) + 0.0) * 30.0;
  Coors4_02.super_RwV3d.x = fVar22 + ((fVar24 - local_90.super_RwV3d.x) + 0.0) * 30.0;
  Coors4_02.super_RwV3d.z = fVar21 + ((0.0 - local_90.super_RwV3d.z) + 0.5) * 30.0;
  Coors1_02.super_RwV3d.y = fVar23 + ((local_90.super_RwV3d.y - fVar25) + 0.0) * 30.0;
  Coors2_02.super_RwV3d.y = fVar23 + (fVar25 + local_90.super_RwV3d.y + 0.0) * 30.0;
  SetUpOneSkyPoly(Coors1_02,Coors2_02,Coors3_02,Coors4_02,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopRed,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopGreen,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopBlue,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopRed,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopGreen,
                  (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopBlue);
  if (pCVar11 == (CPlayerPed *)0x0) {
    bVar10 = false;
    bVar7 = false;
    this = extraout_x0;
LAB_007c3d28:
    if ((!bVar10) && (!bVar7)) goto LAB_007c3e38;
  }
  else {
                    /* Begin: lexical_block_53 - Disjoint
                       Unresolved local var: float farClip@[???] */
    bVar7 = true;
    if ((local_98 <= 105.0) && (0.0 <= local_98)) {
      fVar16 = (TheCamera.m_pRwCamera)->farPlane;
      pCVar12 = CPedIntelligence::GetTaskSwim((pCVar11->super_CPed).m_pPedIntelligence);
      bVar7 = fVar16 < 300.0 || pCVar12 != (CTaskSimpleSwim *)0x0;
    }
    pCVar13 = FindPlayerVehicle(-1,false);
    if (pCVar13 == (CVehicle *)0x0) {
      bVar10 = false;
    }
    else {
      pCVar13 = FindPlayerVehicle(-1,false);
      if (pCVar13->m_vehicleType == 4) {
        bVar10 = true;
      }
      else {
        pCVar13 = FindPlayerVehicle(-1,false);
        bVar10 = pCVar13->m_vehicleType == 3;
      }
    }
    pCVar14 = CPedIntelligence::GetTaskJetPack((pCVar11->super_CPed).m_pPedIntelligence);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if ((pCVar14 == (CTaskSimpleJetPack *)0x0) &&
       (this = (CBrightLights *)0x0,
       (pCVar11->super_CPed).m_WeaponSlots[(pCVar11->super_CPed).m_nCurrentWeapon].m_eWeaponType !=
       WEAPONTYPE_PARACHUTE)) goto LAB_007c3d28;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_94 = local_94 * -0.15;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors1_03.super_RwV3d.x = fVar22 + ((local_90.super_RwV3d.x - fVar24) + 0.0) * 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors2_03.super_RwV3d.x = fVar22 + (fVar24 + local_90.super_RwV3d.x + 0.0) * 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors1_03.super_RwV3d.z = fVar21 + (local_94 + local_90.super_RwV3d.z) * 30.0;
  Coors2_03.super_RwV3d.z = fVar21 + (local_94 + local_90.super_RwV3d.z + 0.0) * 30.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  Coors3_03.super_RwV3d.y = fVar23 + ((-local_90.super_RwV3d.y - fVar25) + 0.0) * 30.0;
  Coors3_03.super_RwV3d.x = fVar22 + ((-local_90.super_RwV3d.x - fVar24) + 0.0) * 30.0;
  Coors3_03.super_RwV3d.z = fVar21 + (local_94 - local_90.super_RwV3d.z) * 30.0;
  Coors4_03.super_RwV3d.y = fVar23 + ((fVar25 - local_90.super_RwV3d.y) + 0.0) * 30.0;
  Coors4_03.super_RwV3d.x = fVar22 + ((fVar24 - local_90.super_RwV3d.x) + 0.0) * 30.0;
  Coors4_03.super_RwV3d.z = fVar21 + (local_94 + (0.0 - local_90.super_RwV3d.z)) * 30.0;
  Coors1_03.super_RwV3d.y = fVar23 + ((local_90.super_RwV3d.y - fVar25) + 0.0) * 30.0;
  Coors2_03.super_RwV3d.y = fVar23 + (fVar25 + local_90.super_RwV3d.y + 0.0) * 30.0;
  SetUpOneSkyPoly(Coors1_03,Coors2_03,Coors3_03,Coors4_03,R_3and4,G_3and4,B_3and4,R_3and4,G_3and4,
                  B_3and4);
  this = extraout_x0_00;
LAB_007c3e38:
  CBrightLights::RenderOutGeometryBuffer(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c37fc` | **COPY** | `(unique, 0x10000815, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7c3830` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x7c3830` | **CBRANCH** | `` | `(ram, 0x7c383c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7c3834` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x7c3834` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x7c3834` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c3834` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7c3838` | **BRANCH** | `` | `(ram, 0x7c3854, 1)` | Unconditional jump to target address |
| 8 | `0x7c3844` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (ram, 0xcba8e4, 4)` | Direct function call |
| 9 | `0x7c3844` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c3844` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c3844` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c3844` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c3844` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c3844` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c3844` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c3844` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c3844` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7c3844` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7c3844` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7c3844` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c3844` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c3844` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7c3844` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7c3848` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 25 | `0x7c3850` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (unique, 0x10000815, 4)` | Direct function call |
| 26 | `0x7c3850` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c3850` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7c3850` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c3850` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c3850` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c3850` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c3850` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7c3850` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7c3850` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c3850` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c3850` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c3850` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c3850` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c3850` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7c3850` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c3854` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7c3854` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7c3854` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7c3854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7c385c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x7c3860` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x7c3860` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000859, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c3860` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7c3860` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7c3860` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7c3860` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c3860` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7c3860` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c3860` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7c3860` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7c3860` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7c3860` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7c3860` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7c3860` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7c3860` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c3860` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c3860` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c3860` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c3860` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c3860` | **COPY** | `(unique, 0x10000819, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 80 | `0x7c3860` | **COPY** | `(unique, 0x1000081d, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 81 | `0x7c3860` | **COPY** | `(unique, 0x10000859, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 82 | `0x7c3874` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7c3874` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7c3874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000061d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7c387c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x7c3880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7c3890` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7c3890` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000831, 8), (unique, 0x10000839, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7c3890` | **COPY** | `(unique, 0x10000831, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x7c3890` | **COPY** | `(unique, 0x10000839, 8)` | `(unique, 0x1000085d, 8)` | Direct copy/assignment of a value |
| 91 | `0x7c3890` | **CAST** | `(unique, 0x1000085d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x7c38a0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x7c38a0` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7c38a0` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x100006e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7c38a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7c38ac` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(ram, 0xcdc528, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x7c38b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xc1c80000, 4)` | Floating-point addition |
| 98 | `0x7c38b4` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(ram, 0xcdc529, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x7c38bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 100 | `0x7c38c4` | **CALLOTHER** | `(unique, 0x10000865, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x7c38c4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000865, 4)` | Type cast without changing bit representation |
| 102 | `0x7c38c8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 103 | `0x7c38c8` | **CBRANCH** | `` | `(ram, 0x7c38cc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7c38c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x7c38cc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (ram, 0xe21708, 4)` | Floating-point less-than-or-equal |
| 106 | `0x7c38cc` | **CBRANCH** | `` | `(ram, 0x7c38d0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7c38cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7c38cc` | **COPY** | `(unique, 0x10000851, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 109 | `0x7c38cc` | **COPY** | `(unique, 0x10000855, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 110 | `0x7c38d0` | **MULTIEQUAL** | `(unique, 0x100004c7, 4)` | `(unique, 0x10000851, 4), (unique, 0x10000855, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7c38d4` | **CALLOTHER** | `(unique, 0x10000869, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 112 | `0x7c38d4` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000869, 4)` | Type cast without changing bit representation |
| 113 | `0x7c38d8` | **CALLOTHER** | `(unique, 0x1000086d, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x7c38d8` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x1000086d, 4)` | Type cast without changing bit representation |
| 115 | `0x7c38dc` | **CALLOTHER** | `(unique, 0x10000871, 4)` | `(const, 0x10a, 4), (unique, 0x100003c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 116 | `0x7c38dc` | **INT_ZEXT** | `(unique, 0x100003c0, 4)` | `(ram, 0xcdc52a, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x7c38dc` | **CAST** | `(unique, 0x10000452, 4)` | `(unique, 0x10000871, 4)` | Type cast without changing bit representation |
| 118 | `0x7c38e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004c7, 4)` | Floating-point subtraction |
| 119 | `0x7c38e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 120 | `0x7c38ec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 121 | `0x7c38f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000452, 4)` | Floating-point multiplication |
| 122 | `0x7c38f8` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 123 | `0x7c38fc` | **CALLOTHER** | `(unique, 0x10000875, 4)` | `(const, 0x10a, 4), (unique, 0x10000323, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 124 | `0x7c38fc` | **INT_ZEXT** | `(unique, 0x10000323, 4)` | `(ram, 0xcd75f2, 2)` | Zero-extend integer to a larger bit-width |
| 125 | `0x7c38fc` | **CAST** | `(unique, 0x10000367, 4)` | `(unique, 0x10000875, 4)` | Type cast without changing bit representation |
| 126 | `0x7c3904` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x100007cd, 8)` | Load value from memory address |
| 127 | `0x7c3904` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 128 | `0x7c3904` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7c3904` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7c3904` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7c3904` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7c3904` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7c3904` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000785, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7c3908` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000367, 4), (unique, 0x100004c7, 4)` | Floating-point multiplication |
| 135 | `0x7c3908` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x7c390c` | **CALLOTHER** | `(unique, 0x10000879, 4)` | `(const, 0x10a, 4), (unique, 0x1000020e, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 137 | `0x7c390c` | **INT_ZEXT** | `(unique, 0x1000020e, 4)` | `(ram, 0xcd75f4, 2)` | Zero-extend integer to a larger bit-width |
| 138 | `0x7c390c` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x10000879, 4)` | Type cast without changing bit representation |
| 139 | `0x7c3910` | **CALLOTHER** | `(unique, 0x1000087d, 4)` | `(const, 0x10a, 4), (unique, 0x100003cc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 140 | `0x7c3910` | **INT_ZEXT** | `(unique, 0x100003cc, 4)` | `(ram, 0xcd75f6, 2)` | Zero-extend integer to a larger bit-width |
| 141 | `0x7c3910` | **CAST** | `(unique, 0x1000036b, 4)` | `(unique, 0x1000087d, 4)` | Type cast without changing bit representation |
| 142 | `0x7c3914` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100004c7, 4)` | Floating-point multiplication |
| 143 | `0x7c3914` | **FLOAT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x7c3918` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000036b, 4), (unique, 0x100004c7, 4)` | Floating-point multiplication |
| 145 | `0x7c3918` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 146 | `0x7c3924` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 147 | `0x7c3928` | **TRUNC** | `(register, 0x40a0, 4)` | `(unique, 0x100002be, 4)` | P-code operation |
| 148 | `0x7c392c` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 149 | `0x7c3930` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 150 | `0x7c3930` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c3930` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c3930` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c3930` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c3930` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c3930` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c3930` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c3930` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c3930` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c3930` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c3930` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c3930` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c3930` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c3930` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c3930` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c3930` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c3930` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c3930` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c393c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 169 | `0x7c393c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c393c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7c393c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c393c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c393c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c393c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c393c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c393c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c393c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7c393c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c393c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7c393c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7c393c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7c393c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c393c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7c393c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c393c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7c393c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c3948` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 188 | `0x7c3948` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7c3948` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7c3948` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c3948` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c3948` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c3948` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c3948` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c3948` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c3948` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c3948` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c3948` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c3948` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c3948` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7c3948` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7c3948` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7c3948` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c3948` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c3948` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c3954` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 207 | `0x7c3954` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c3954` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c3954` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c3954` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c3954` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c3954` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c3954` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c3954` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c3954` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c3954` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c3954` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c3954` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c3954` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7c3954` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c3954` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c3954` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c3954` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c3954` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c3960` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 226 | `0x7c3960` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c3960` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c3960` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c3960` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7c3960` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7c3960` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7c3960` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7c3960` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7c3960` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7c3960` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7c3960` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7c3960` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7c3960` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7c3960` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c3960` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c3960` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7c3960` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7c3960` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7c396c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 245 | `0x7c396c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7c396c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7c396c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7c396c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7c396c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7c396c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7c396c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7c396c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7c396c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7c396c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7c396c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7c396c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7c396c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7c396c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7c396c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7c396c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7c396c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7c396c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7c3978` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 264 | `0x7c3978` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7c3978` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7c3978` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7c3978` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7c3978` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7c3978` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7c3978` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7c3978` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7c3978` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7c3978` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7c3978` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7c3978` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7c3978` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7c3978` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7c3978` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7c3978` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7c3978` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7c3978` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7c3984` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 283 | `0x7c3984` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7c3984` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7c3984` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7c3984` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7c3984` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7c3984` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7c3984` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7c3984` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7c3984` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7c3984` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7c3984` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7c3984` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7c3984` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7c3984` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7c3984` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7c3984` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7c3984` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7c3984` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7c399c` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 302 | `0x7c39a0` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 303 | `0x7c39a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 304 | `0x7c39a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7c39a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7c39a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7c39a4` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7c39a4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7c39a4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7c39a4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7c39ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 323 | `0x7c39ac` | **CBRANCH** | `` | `(ram, 0x7c39f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 324 | `0x7c39b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x7c39b0` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7c39b0` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x10000645, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7c39b0` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x1000070d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7c39b0` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7c39b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7c39b4` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7c39b4` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7c39b4` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7c39b4` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7c39b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7c39b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7c39bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 337 | `0x7c39c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7c39c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000821, 8), (unique, 0x10000829, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7c39c0` | **COPY** | `(unique, 0x10000821, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 340 | `0x7c39c0` | **COPY** | `(unique, 0x10000829, 8)` | `(unique, 0x10000881, 8)` | Direct copy/assignment of a value |
| 341 | `0x7c39c0` | **CAST** | `(unique, 0x10000881, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 342 | `0x7c39c4` | **LOAD** | `(unique, 0x100002c2, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x7c39c4` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7c39c4` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x1000066d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7c39c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7c39d0` | **CBRANCH** | `` | `(ram, 0x7c39f8, 1), (unique, 0x10000510, 1)` | Conditional branch based on boolean condition |
| 347 | `0x7c39d0` | **FLOAT_LESS** | `(unique, 0x10000510, 1)` | `(const, 0x0, 4), (unique, 0x100002c2, 4)` | Floating-point less-than |
| 348 | `0x7c39dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x100002c2, 4), (const, 0x42200000, 4)` | Floating-point division |
| 349 | `0x7c39e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 350 | `0x7c39ec` | **BRANCH** | `` | `(ram, 0x7c39f8, 1)` | Unconditional jump to target address |
| 351 | `0x7c39f4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 352 | `0x7c39f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100002c2, 4), (unique, 0x100002c2, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7c39f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7c3a14` | **SUBPIECE** | `(ram, 0xcd75f6, 1)` | `(ram, 0xcd75f6, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x7c3a18` | **SUBPIECE** | `(ram, 0xcd75f4, 1)` | `(ram, 0xcd75f4, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x7c3a1c` | **SUBPIECE** | `(ram, 0xcd75f2, 1)` | `(ram, 0xcd75f2, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x7c3a2c` | **FLOAT_ADD** | `(unique, 0x10000456, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Floating-point addition |
| 358 | `0x7c3a30` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x1000081d, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 359 | `0x7c3a34` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(unique, 0x10000819, 4), (const, 0xbfb33333, 4)` | Floating-point multiplication |
| 360 | `0x7c3a3c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 361 | `0x7c3a40` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000456, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 362 | `0x7c3a44` | **FLOAT_SUB** | `(unique, 0x10000373, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 363 | `0x7c3a48` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 364 | `0x7c3a4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 365 | `0x7c3a50` | **FLOAT_ADD** | `(unique, 0x100002ce, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 366 | `0x7c3a54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 367 | `0x7c3a54` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 368 | `0x7c3a58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 369 | `0x7c3a58` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 370 | `0x7c3a5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 371 | `0x7c3a5c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 372 | `0x7c3a60` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000373, 4), (const, 0x0, 4)` | Floating-point addition |
| 373 | `0x7c3a64` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point addition |
| 374 | `0x7c3a68` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 375 | `0x7c3a6c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(unique, 0x100002ce, 4), (const, 0x0, 4)` | Floating-point addition |
| 376 | `0x7c3a70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000373, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 377 | `0x7c3a70` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 378 | `0x7c3a74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 379 | `0x7c3a74` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 380 | `0x7c3a78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 381 | `0x7c3a78` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 382 | `0x7c3a7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002ce, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 383 | `0x7c3a7c` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 384 | `0x7c3a80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 385 | `0x7c3a80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 386 | `0x7c3a84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 387 | `0x7c3a84` | **FLOAT_ADD** | `(unique, 0x100002d2, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 388 | `0x7c3a88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 389 | `0x7c3a88` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 390 | `0x7c3a8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 391 | `0x7c3a8c` | **FLOAT_ADD** | `(unique, 0x10000377, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 392 | `0x7c3a90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000456, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 393 | `0x7c3a90` | **FLOAT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 394 | `0x7c3aa4` | **CALL** | `` | `(ram, 0x7c3700, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (uniqu...` | Direct function call |
| 395 | `0x7c3aa4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 396 | `0x7c3aa4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 397 | `0x7c3aa4` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 398 | `0x7c3aa4` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 399 | `0x7c3aa4` | **PIECE** | `(unique, 0x10000511, 8)` | `(unique, 0x10000515, 4), (unique, 0x10000511, 4)` | Concatenate two values into a larger one |
| 400 | `0x7c3aa4` | **PIECE** | `(unique, 0x10000511, 12)` | `(unique, 0x10000519, 4), (unique, 0x10000511, 8)` | Concatenate two values into a larger one |
| 401 | `0x7c3aa4` | **PIECE** | `(unique, 0x10000575, 8)` | `(unique, 0x10000579, 4), (unique, 0x10000575, 4)` | Concatenate two values into a larger one |
| 402 | `0x7c3aa4` | **PIECE** | `(unique, 0x10000575, 12)` | `(unique, 0x1000057d, 4), (unique, 0x10000575, 8)` | Concatenate two values into a larger one |
| 403 | `0x7c3aa4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c3aa4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c3aa4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c3aa4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7c3aa4` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100002d2, 4)` | Direct copy/assignment of a value |
| 422 | `0x7c3aa4` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x10000377, 4)` | Direct copy/assignment of a value |
| 423 | `0x7c3aa4` | **COPY** | `(unique, 0x10000519, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 424 | `0x7c3aa4` | **COPY** | `(unique, 0x10000515, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 425 | `0x7c3aa4` | **COPY** | `(unique, 0x10000511, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 426 | `0x7c3aa4` | **COPY** | `(unique, 0x1000057d, 4)` | `(unique, 0x1000045a, 4)` | Direct copy/assignment of a value |
| 427 | `0x7c3aa4` | **COPY** | `(unique, 0x10000579, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 428 | `0x7c3aa4` | **COPY** | `(unique, 0x10000575, 4)` | `(register, 0x52a0, 4)` | Direct copy/assignment of a value |
| 429 | `0x7c3ab8` | **SUBPIECE** | `(ram, 0xcd75f6, 1)` | `(ram, 0xcd75f6, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x7c3abc` | **SUBPIECE** | `(ram, 0xcd75f4, 1)` | `(ram, 0xcd75f4, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x7c3ac0` | **SUBPIECE** | `(ram, 0xcd75f2, 1)` | `(ram, 0xcd75f2, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x7c3ac4` | **FLOAT_SUB** | `(unique, 0x1000037f, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 433 | `0x7c3ac8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 434 | `0x7c3acc` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Floating-point addition |
| 435 | `0x7c3ad0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 436 | `0x7c3ad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 437 | `0x7c3ad4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 438 | `0x7c3ad8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 439 | `0x7c3adc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000037f, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 440 | `0x7c3adc` | **FLOAT_ADD** | `(unique, 0x100002de, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 441 | `0x7c3ae0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 442 | `0x7c3ae0` | **FLOAT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 443 | `0x7c3ae4` | **FLOAT_ADD** | `(unique, 0x10000462, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 444 | `0x7c3ae8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 445 | `0x7c3aec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 446 | `0x7c3aec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 447 | `0x7c3af0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 448 | `0x7c3af0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 449 | `0x7c3af4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 450 | `0x7c3af4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 451 | `0x7c3af8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000462, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 452 | `0x7c3af8` | **FLOAT_ADD** | `(unique, 0x10000466, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 453 | `0x7c3afc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 454 | `0x7c3afc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 455 | `0x7c3b1c` | **CALL** | `` | `(ram, 0x7c3700, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (uniqu...` | Direct function call |
| 456 | `0x7c3b1c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 457 | `0x7c3b1c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 458 | `0x7c3b1c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 459 | `0x7c3b1c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 460 | `0x7c3b1c` | **PIECE** | `(unique, 0x10000525, 8)` | `(unique, 0x10000529, 4), (unique, 0x10000525, 4)` | Concatenate two values into a larger one |
| 461 | `0x7c3b1c` | **PIECE** | `(unique, 0x10000525, 12)` | `(unique, 0x1000052d, 4), (unique, 0x10000525, 8)` | Concatenate two values into a larger one |
| 462 | `0x7c3b1c` | **PIECE** | `(unique, 0x10000589, 8)` | `(unique, 0x1000058d, 4), (unique, 0x10000589, 4)` | Concatenate two values into a larger one |
| 463 | `0x7c3b1c` | **PIECE** | `(unique, 0x10000589, 12)` | `(unique, 0x10000591, 4), (unique, 0x10000589, 8)` | Concatenate two values into a larger one |
| 464 | `0x7c3b1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7c3b1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7c3b1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7c3b1c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7c3b1c` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100002de, 4)` | Direct copy/assignment of a value |
| 483 | `0x7c3b1c` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x10000383, 4)` | Direct copy/assignment of a value |
| 484 | `0x7c3b1c` | **COPY** | `(unique, 0x1000052d, 4)` | `(unique, 0x10000466, 4)` | Direct copy/assignment of a value |
| 485 | `0x7c3b1c` | **COPY** | `(unique, 0x10000529, 4)` | `(unique, 0x100002de, 4)` | Direct copy/assignment of a value |
| 486 | `0x7c3b1c` | **COPY** | `(unique, 0x10000525, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 487 | `0x7c3b1c` | **COPY** | `(unique, 0x10000591, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 488 | `0x7c3b1c` | **COPY** | `(unique, 0x1000058d, 4)` | `(unique, 0x10000383, 4)` | Direct copy/assignment of a value |
| 489 | `0x7c3b1c` | **COPY** | `(unique, 0x10000589, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 490 | `0x7c3b34` | **SUBPIECE** | `(ram, 0xcd75f6, 1)` | `(ram, 0xcd75f6, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 491 | `0x7c3b38` | **SUBPIECE** | `(ram, 0xcd75f4, 1)` | `(ram, 0xcd75f4, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 492 | `0x7c3b3c` | **SUBPIECE** | `(ram, 0xcd75f2, 1)` | `(ram, 0xcd75f2, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 493 | `0x7c3b40` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 494 | `0x7c3b44` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 495 | `0x7c3b48` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 496 | `0x7c3b4c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 497 | `0x7c3b50` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 498 | `0x7c3b54` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Floating-point addition |
| 499 | `0x7c3b58` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 500 | `0x7c3b5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 501 | `0x7c3b60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 502 | `0x7c3b60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 503 | `0x7c3b64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 504 | `0x7c3b64` | **FLOAT_ADD** | `(unique, 0x100002ea, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 505 | `0x7c3b68` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5280, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 506 | `0x7c3b6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 507 | `0x7c3b6c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 508 | `0x7c3b70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 509 | `0x7c3b70` | **FLOAT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 510 | `0x7c3b74` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 511 | `0x7c3b78` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 512 | `0x7c3b7c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 513 | `0x7c3b80` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 514 | `0x7c3b84` | **FLOAT_SUB** | `(unique, 0x1000046e, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 515 | `0x7c3b88` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5280, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 516 | `0x7c3b8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 517 | `0x7c3b8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 518 | `0x7c3b90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 519 | `0x7c3b90` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 520 | `0x7c3b94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 521 | `0x7c3b94` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 522 | `0x7c3b98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 523 | `0x7c3b98` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 524 | `0x7c3b9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 525 | `0x7c3b9c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 526 | `0x7c3ba0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 527 | `0x7c3ba0` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 528 | `0x7c3ba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000046e, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 529 | `0x7c3ba4` | **FLOAT_ADD** | `(unique, 0x10000472, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 530 | `0x7c3ba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 531 | `0x7c3ba8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 532 | `0x7c3bc8` | **CALL** | `` | `(ram, 0x7c3700, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (uniqu...` | Direct function call |
| 533 | `0x7c3bc8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 534 | `0x7c3bc8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 535 | `0x7c3bc8` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 536 | `0x7c3bc8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 537 | `0x7c3bc8` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x7c3bc8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 539 | `0x7c3bc8` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 540 | `0x7c3bc8` | **PIECE** | `(unique, 0x10000539, 8)` | `(unique, 0x1000053d, 4), (unique, 0x10000539, 4)` | Concatenate two values into a larger one |
| 541 | `0x7c3bc8` | **PIECE** | `(unique, 0x10000539, 12)` | `(unique, 0x10000541, 4), (unique, 0x10000539, 8)` | Concatenate two values into a larger one |
| 542 | `0x7c3bc8` | **PIECE** | `(unique, 0x1000059d, 8)` | `(unique, 0x100005a1, 4), (unique, 0x1000059d, 4)` | Concatenate two values into a larger one |
| 543 | `0x7c3bc8` | **PIECE** | `(unique, 0x1000059d, 12)` | `(unique, 0x100005a5, 4), (unique, 0x1000059d, 8)` | Concatenate two values into a larger one |
| 544 | `0x7c3bc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7c3bc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7c3bc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7c3bc8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7c3bc8` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100002ea, 4)` | Direct copy/assignment of a value |
| 563 | `0x7c3bc8` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x1000038b, 4)` | Direct copy/assignment of a value |
| 564 | `0x7c3bc8` | **COPY** | `(unique, 0x10000541, 4)` | `(unique, 0x10000472, 4)` | Direct copy/assignment of a value |
| 565 | `0x7c3bc8` | **COPY** | `(unique, 0x1000053d, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 566 | `0x7c3bc8` | **COPY** | `(unique, 0x10000539, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 567 | `0x7c3bc8` | **COPY** | `(unique, 0x100005a5, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 568 | `0x7c3bc8` | **COPY** | `(unique, 0x100005a1, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 569 | `0x7c3bc8` | **COPY** | `(unique, 0x1000059d, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 570 | `0x7c3be4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 571 | `0x7c3be8` | **FLOAT_SUB** | `(unique, 0x10000393, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 572 | `0x7c3bec` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 573 | `0x7c3bf0` | **FLOAT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 574 | `0x7c3bf4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 575 | `0x7c3bf8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Floating-point addition |
| 576 | `0x7c3bfc` | **FLOAT_NEG** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff70, 4)` | Floating-point negation (unary minus) |
| 577 | `0x7c3c00` | **FLOAT_NEG** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff74, 4)` | Floating-point negation (unary minus) |
| 578 | `0x7c3c04` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(const, 0x3f000000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 579 | `0x7c3c08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 580 | `0x7c3c0c` | **FLOAT_SUB** | `(unique, 0x100002f6, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 581 | `0x7c3c10` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(const, 0x0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 582 | `0x7c3c14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 583 | `0x7c3c18` | **FLOAT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x10000393, 4), (const, 0x0, 4)` | Floating-point addition |
| 584 | `0x7c3c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 585 | `0x7c3c1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 586 | `0x7c3c20` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x10000476, 4), (const, 0x0, 4)` | Floating-point addition |
| 587 | `0x7c3c24` | **FLOAT_ADD** | `(unique, 0x1000047a, 4)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point addition |
| 588 | `0x7c3c28` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 589 | `0x7c3c30` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 590 | `0x7c3c34` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 591 | `0x7c3c38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 592 | `0x7c3c38` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 593 | `0x7c3c3c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 594 | `0x7c3c40` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(unique, 0x100002f6, 4), (const, 0x0, 4)` | Floating-point addition |
| 595 | `0x7c3c44` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 596 | `0x7c3c48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 597 | `0x7c3c48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 598 | `0x7c3c4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000397, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 599 | `0x7c3c4c` | **FLOAT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 600 | `0x7c3c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 601 | `0x7c3c50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 602 | `0x7c3c54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000047a, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 603 | `0x7c3c54` | **FLOAT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 604 | `0x7c3c58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 605 | `0x7c3c58` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 606 | `0x7c3c5c` | **FLOAT_ADD** | `(unique, 0x1000047e, 4)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point addition |
| 607 | `0x7c3c60` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point addition |
| 608 | `0x7c3c64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 609 | `0x7c3c64` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 610 | `0x7c3c68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 611 | `0x7c3c68` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 612 | `0x7c3c6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000047e, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 613 | `0x7c3c6c` | **FLOAT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 614 | `0x7c3c70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 615 | `0x7c3c70` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 616 | `0x7c3c74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 617 | `0x7c3c74` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 618 | `0x7c3c94` | **CALL** | `` | `(ram, 0x7c3700, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (uniqu...` | Direct function call |
| 619 | `0x7c3c94` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 620 | `0x7c3c94` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 621 | `0x7c3c94` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 622 | `0x7c3c94` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 623 | `0x7c3c94` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7c3c94` | **PIECE** | `(unique, 0x1000054d, 8)` | `(unique, 0x10000551, 4), (unique, 0x1000054d, 4)` | Concatenate two values into a larger one |
| 625 | `0x7c3c94` | **PIECE** | `(unique, 0x1000054d, 12)` | `(unique, 0x10000555, 4), (unique, 0x1000054d, 8)` | Concatenate two values into a larger one |
| 626 | `0x7c3c94` | **PIECE** | `(unique, 0x100005b1, 8)` | `(unique, 0x100005b5, 4), (unique, 0x100005b1, 4)` | Concatenate two values into a larger one |
| 627 | `0x7c3c94` | **PIECE** | `(unique, 0x100005b1, 12)` | `(unique, 0x100005b9, 4), (unique, 0x100005b1, 8)` | Concatenate two values into a larger one |
| 628 | `0x7c3c94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7c3c94` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7c3c94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c3c94` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c3c94` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c3c94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c3c94` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c3c94` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100002fa, 4)` | Direct copy/assignment of a value |
| 647 | `0x7c3c94` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x1000039b, 4)` | Direct copy/assignment of a value |
| 648 | `0x7c3c94` | **COPY** | `(unique, 0x10000555, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 649 | `0x7c3c94` | **COPY** | `(unique, 0x10000551, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 650 | `0x7c3c94` | **COPY** | `(unique, 0x1000054d, 4)` | `(unique, 0x10000482, 4)` | Direct copy/assignment of a value |
| 651 | `0x7c3c94` | **COPY** | `(unique, 0x100005b9, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 652 | `0x7c3c94` | **COPY** | `(unique, 0x100005b5, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 653 | `0x7c3c94` | **COPY** | `(unique, 0x100005b1, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 654 | `0x7c3c98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 655 | `0x7c3c98` | **CBRANCH** | `` | `(ram, 0x7c3d18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 656 | `0x7c3ca8` | **COPY** | `(unique, 0x100005f4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 657 | `0x7c3cb0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42d20000, 4)` | Floating-point less-than-or-equal |
| 658 | `0x7c3cb0` | **CBRANCH** | `` | `(ram, 0x7c3ce8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 659 | `0x7c3cb4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point less-than-or-equal |
| 660 | `0x7c3cb8` | **CBRANCH** | `` | `(ram, 0x7c3ce8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 661 | `0x7c3cc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 662 | `0x7c3cc0` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x7c3cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067d, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x7c3cc4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 665 | `0x7c3cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbb200, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x7c3cc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 667 | `0x7c3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7c3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7c3cc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7c3cc8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7c3cd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 686 | `0x7c3cdc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x43960000, 4)` | Floating-point less-than |
| 687 | `0x7c3ce4` | **BOOL_OR** | `(unique, 0x1000050b, 1)` | `(register, 0x100, 1), (register, 0x108, 1)` | Boolean OR |
| 688 | `0x7c3ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7c3ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7c3ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7c3ce8` | **MULTIEQUAL** | `(unique, 0x100005f2, 1)` | `(unique, 0x100005f4, 1), (unique, 0x100005f4, 1), (unique, 0x1000050b...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7c3ce8` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7c3cf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 708 | `0x7c3cf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7c3cf0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7c3cf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7c3cf0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7c3cf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 727 | `0x7c3cf4` | **CBRANCH** | `` | `(ram, 0x7c3d34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 728 | `0x7c3d00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 729 | `0x7c3d00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7c3d00` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7c3d00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7c3d00` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7c3d00` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7c3d00` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7c3d00` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7c3d04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 748 | `0x7c3d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7c3d08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 750 | `0x7c3d0c` | **CBRANCH** | `` | `(ram, 0x7c3d3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 751 | `0x7c3d10` | **COPY** | `(unique, 0x100005ed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 752 | `0x7c3d14` | **BRANCH** | `` | `(ram, 0x7c3d54, 1)` | Unconditional jump to target address |
| 753 | `0x7c3d1c` | **COPY** | `(unique, 0x100005e9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 754 | `0x7c3d20` | **COPY** | `(unique, 0x100005f1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 755 | `0x7c3d24` | **COPY** | `(unique, 0x10000841, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 756 | `0x7c3d28` | **CBRANCH** | `` | `(ram, 0x7c3d60, 1), (unique, 0x100005ee, 1)` | Conditional branch based on boolean condition |
| 757 | `0x7c3d28` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100005f5, 8), (unique, 0x10000841, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x7c3d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7c3d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7c3d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7c3d28` | **MULTIEQUAL** | `(unique, 0x100005e8, 1)` | `(unique, 0x100005ea, 1), (unique, 0x100005e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7c3d28` | **BOOL_NEGATE** | `(unique, 0x100005ee, 1)` | `(unique, 0x100005e8, 1)` | Boolean NOT (logical negation) |
| 763 | `0x7c3d28` | **MULTIEQUAL** | `(unique, 0x100005ef, 1)` | `(unique, 0x100005f2, 1), (unique, 0x100005f1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7c3d28` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7c3d2c` | **CBRANCH** | `` | `(ram, 0x7c3e38, 1), (unique, 0x100005f0, 1)` | Conditional branch based on boolean condition |
| 780 | `0x7c3d2c` | **BOOL_NEGATE** | `(unique, 0x100005f0, 1)` | `(unique, 0x100005ef, 1)` | Boolean NOT (logical negation) |
| 781 | `0x7c3d34` | **COPY** | `(unique, 0x100005eb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 782 | `0x7c3d38` | **BRANCH** | `` | `(ram, 0x7c3d54, 1)` | Unconditional jump to target address |
| 783 | `0x7c3d44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 784 | `0x7c3d44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7c3d44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7c3d44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7c3d44` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7c3d44` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7c3d44` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7c3d44` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7c3d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 803 | `0x7c3d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x7c3d4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 805 | `0x7c3d54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 806 | `0x7c3d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7c3d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7c3d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7c3d54` | **MULTIEQUAL** | `(unique, 0x100005ea, 1)` | `(unique, 0x100005ed, 1), (register, 0x108, 1), (unique, 0x100005eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x7c3d54` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x7c3d54` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x7c3d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a5, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x7c3d58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 828 | `0x7c3d58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7c3d58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7c3d58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7c3d58` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7c3d58` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7c3d58` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7c3d58` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7c3d5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 847 | `0x7c3d5c` | **CBRANCH** | `` | `(ram, 0x7c3e64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 848 | `0x7c3d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x7c3d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7c3d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1), (ram, 0xcdc528, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1), (ram, 0xcdc529, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe206f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe206fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x7c3d60` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x7c3d78` | **FLOAT_SUB** | `(unique, 0x100003a3, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 867 | `0x7c3d7c` | **FLOAT_SUB** | `(unique, 0x10000486, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 868 | `0x7c3d80` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 869 | `0x7c3d84` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 870 | `0x7c3d88` | **FLOAT_NEG** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffff70, 4)` | Floating-point negation (unary minus) |
| 871 | `0x7c3d8c` | **FLOAT_NEG** | `(register, 0x5260, 4)` | `(stack, 0xffffffffffffff74, 4)` | Floating-point negation (unary minus) |
| 872 | `0x7c3d90` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Floating-point addition |
| 873 | `0x7c3d94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 874 | `0x7c3d98` | **FLOAT_SUB** | `(unique, 0x1000030a, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 875 | `0x7c3d9c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(const, 0x0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 876 | `0x7c3da0` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbe19999a, 4)` | Floating-point multiplication |
| 877 | `0x7c3da4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100003a3, 4), (const, 0x0, 4)` | Floating-point addition |
| 878 | `0x7c3da8` | **FLOAT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x10000486, 4), (const, 0x0, 4)` | Floating-point addition |
| 879 | `0x7c3dac` | **FLOAT_ADD** | `(unique, 0x1000048a, 4)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point addition |
| 880 | `0x7c3db0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point addition |
| 881 | `0x7c3db4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 882 | `0x7c3db8` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 883 | `0x7c3dbc` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 884 | `0x7c3dc0` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(unique, 0x1000030a, 4), (const, 0x0, 4)` | Floating-point addition |
| 885 | `0x7c3dc4` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 886 | `0x7c3dc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 887 | `0x7c3dc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 888 | `0x7c3dcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003a7, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 889 | `0x7c3dcc` | **FLOAT_ADD** | `(unique, 0x1000030e, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 890 | `0x7c3dd0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x52a0, 4), (register, 0x5220, 4)` | Floating-point addition |
| 891 | `0x7c3dd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000048a, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 892 | `0x7c3dd4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 893 | `0x7c3dd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 894 | `0x7c3dd8` | **FLOAT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 895 | `0x7c3ddc` | **FLOAT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point addition |
| 896 | `0x7c3de0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point addition |
| 897 | `0x7c3de4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 898 | `0x7c3de8` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x52a0, 4), (register, 0x5280, 4)` | Floating-point addition |
| 899 | `0x7c3dec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 900 | `0x7c3dec` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 901 | `0x7c3df0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 902 | `0x7c3df0` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 903 | `0x7c3df4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 904 | `0x7c3df4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 905 | `0x7c3df8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 906 | `0x7c3df8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 907 | `0x7c3dfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000048e, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 908 | `0x7c3dfc` | **FLOAT_ADD** | `(unique, 0x10000492, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 909 | `0x7c3e00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 910 | `0x7c3e00` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 911 | `0x7c3e04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 912 | `0x7c3e04` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 913 | `0x7c3e08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 914 | `0x7c3e08` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 915 | `0x7c3e34` | **CALL** | `` | `(ram, 0x7c3700, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (uniqu...` | Direct function call |
| 916 | `0x7c3e34` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 917 | `0x7c3e34` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 918 | `0x7c3e34` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 919 | `0x7c3e34` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 920 | `0x7c3e34` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7c3e34` | **PIECE** | `(unique, 0x10000561, 8)` | `(unique, 0x10000565, 4), (unique, 0x10000561, 4)` | Concatenate two values into a larger one |
| 922 | `0x7c3e34` | **PIECE** | `(unique, 0x10000561, 12)` | `(unique, 0x10000569, 4), (unique, 0x10000561, 8)` | Concatenate two values into a larger one |
| 923 | `0x7c3e34` | **PIECE** | `(unique, 0x100005c5, 8)` | `(unique, 0x100005c9, 4), (unique, 0x100005c5, 4)` | Concatenate two values into a larger one |
| 924 | `0x7c3e34` | **PIECE** | `(unique, 0x100005c5, 12)` | `(unique, 0x100005cd, 4), (unique, 0x100005c5, 8)` | Concatenate two values into a larger one |
| 925 | `0x7c3e34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7c3e34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7c3e34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7c3e34` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7c3e34` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7c3e34` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7c3e34` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7c3e34` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x1000030e, 4)` | Direct copy/assignment of a value |
| 944 | `0x7c3e34` | **COPY** | `(register, 0x5080, 4)` | `(unique, 0x100003ab, 4)` | Direct copy/assignment of a value |
| 945 | `0x7c3e34` | **COPY** | `(unique, 0x10000569, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 946 | `0x7c3e34` | **COPY** | `(unique, 0x10000565, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 947 | `0x7c3e34` | **COPY** | `(unique, 0x10000561, 4)` | `(unique, 0x10000492, 4)` | Direct copy/assignment of a value |
| 948 | `0x7c3e34` | **COPY** | `(unique, 0x100005cd, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 949 | `0x7c3e34` | **COPY** | `(unique, 0x100005c9, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 950 | `0x7c3e34` | **COPY** | `(unique, 0x100005c5, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 951 | `0x7c3e34` | **COPY** | `(unique, 0x10000849, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 952 | `0x7c3e38` | **CALL** | `` | `(ram, 0x32a1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 953 | `0x7c3e38` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000849, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x7c3e38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7c3e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x7c3e38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7c3e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x7c3e38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7c3e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7c3e38` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7c3e38` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7c3e38` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7c3e38` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7c3e38` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7c3e60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 991 | `0x7c3e60` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 992 | `0x7c3e60` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 993 | `0x7c3e60` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 994 | `0x7c3e60` | **COPY** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1)` | Direct copy/assignment of a value |
| 995 | `0x7c3e60` | **COPY** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1)` | Direct copy/assignment of a value |
| 996 | `0x7c3e60` | **COPY** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1)` | Direct copy/assignment of a value |
| 997 | `0x7c3e60` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 998 | `0x7c3e60` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 999 | `0x7c3e60` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 1000 | `0x7c3e60` | **COPY** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1)` | Direct copy/assignment of a value |
| 1001 | `0x7c3e60` | **COPY** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1)` | Direct copy/assignment of a value |
| 1002 | `0x7c3e60` | **COPY** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1)` | Direct copy/assignment of a value |
| 1003 | `0x7c3e60` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 1004 | `0x7c3e60` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 1005 | `0x7c3e60` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 1006 | `0x7c3e64` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1007 | `0x7c3e64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1008 | `0x7c3e64` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x7c3e64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006b5, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x7c3e6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007fd, 8)` | Load value from memory address |
| 1011 | `0x7c3e6c` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x7c3e6c` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x100006cd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x7c3e6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000075d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x7c3e6c` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x7c3e70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2e, 4)` | Integer inequality comparison (!=) |
| 1016 | `0x7c3e78` | **CBRANCH** | `` | `(ram, 0x7c3d28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1017 | `0x7c3e78` | **COPY** | `(unique, 0x100005f5, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (unique, 0x10000859, 4) | ? | — | 6750 | 7905 | 1155 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6750 | 7895 | 1145 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6751 | 6752 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6752 | 6753 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6753 | 6754 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6754 | 6755 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6755 | 6756 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6756 | 6757 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6757 | 6758 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6758 | 6759 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 515 | 6760 | 6245 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 642 | 6761 | 6119 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 740 | 6762 | 6022 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 883 | 6763 | 5880 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6763 | 6774 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6764 | 6772 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6765 | 6772 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6765 | 6771 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6766 | 6771 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6773 | 6775 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6767 | 6771 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6768 | 6771 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6768 | 6774 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1213 | 6773 | 5560 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6769 | 6775 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6770 | 6770 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 6770 | 6775 | 5 |
| local_98 | (unique, 0x100002c2, 4) | ? | — | 382 | 6715 | 6333 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1536 | 6715 | 5179 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1077 | 6715 | 5638 |
| local_94 | (register, 0x5000, 4) | ? | — | 422 | 6745 | 6323 |
| local_94 | (register, 0x52a0, 4) | ? | — | 1263 | 1341 | 78 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 259 | 6745 | 6486 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 735 | 6745 | 6010 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1547 | 1548 | 1 |
| fVar21 | (register, 0x5100, 4) | ? | — | 143 | 1361 | 1218 |
| fVar21 | (register, 0x5120, 4) | ? | — | 6305 | 7905 | 1600 |
| fVar21 | (register, 0x5120, 4) | ? | — | 56 | 6305 | 6249 |
| fVar21 | (register, 0x5120, 4) | ? | — | 1548 | 6305 | 4757 |
| fVar20 | (unique, 0x100002de, 4) | ? | — | 655 | 7865 | 7210 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 735 | 803 | 68 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 242 | 7909 | 7667 |
| Coors2_03 | (VARIABLE, 0x10, 12) | ? | — | 1381 | 1676 | 295 |
| Coors2_02 | (VARIABLE, 0x10, 12) | ? | — | 1046 | 1670 | 624 |
| Coors2_01 | (VARIABLE, 0x10, 12) | ? | — | 850 | 1664 | 814 |
| Coors2_00 | (VARIABLE, 0x10, 12) | ? | — | 694 | 1658 | 964 |
| Coors2 | (VARIABLE, 0x10, 12) | ? | — | 592 | 1652 | 1060 |
| fVar18 | (register, 0x5060, 4) | ? | — | 237 | 7908 | 7671 |
| fVar17 | (register, 0x5040, 4) | ? | — | 226 | 247 | 21 |
| Coors1_03 | (VARIABLE, 0x0, 12) | ? | — | 1381 | 1646 | 265 |
| Coors1_02 | (VARIABLE, 0x0, 12) | ? | — | 1046 | 1640 | 594 |
| Coors1_01 | (VARIABLE, 0x0, 12) | ? | — | 850 | 1634 | 784 |
| Coors1_00 | (VARIABLE, 0x0, 12) | ? | — | 694 | 1628 | 934 |
| Coors1 | (VARIABLE, 0x0, 12) | ? | — | 592 | 1622 | 1030 |
| fVar16 | (unique, 0x100004c7, 4) | ? | — | 226 | 6335 | 6109 |
| fVar16 | (unique, 0x10000815, 4) | ? | — | 1557 | 7894 | 6337 |
| fVar16 | (unique, 0x10000851, 4) | ? | — | 6335 | 7903 | 1568 |
| fVar16 | (unique, 0x10000855, 4) | ? | — | 6335 | 7904 | 1569 |
| fVar16 | (register, 0x5000, 4) | ? | — | 210 | 7903 | 7693 |
| fVar16 | (register, 0x5000, 4) | ? | — | 198 | 7907 | 7709 |
| fVar16 | (register, 0x5000, 4) | ? | — | 6332 | 6333 | 1 |
| fVar16 | (register, 0x5120, 4) | ? | — | 1099 | 6451 | 5352 |
| fVar25 | (register, 0x51e0, 4) | ? | — | 495 | 1293 | 798 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 490 | 1288 | 798 |
| fVar23 | (register, 0x5160, 4) | ? | — | 274 | 1357 | 1083 |
| fVar22 | (register, 0x5140, 4) | ? | — | 268 | 1355 | 1087 |
| Coors4_01 | (unique, 0x1000059d, 12) | ? | — | 850 | 6596 | 5746 |
| Coors4_00 | (unique, 0x10000589, 12) | ? | — | 694 | 6594 | 5900 |
| Coors4 | (unique, 0x10000575, 12) | ? | — | 592 | 6592 | 6000 |
| Coors3_03 | (unique, 0x10000561, 12) | ? | — | 1381 | 6503 | 5122 |
| Coors3_02 | (unique, 0x1000054d, 12) | ? | — | 1046 | 6501 | 5455 |
| Coors3_01 | (unique, 0x10000539, 12) | ? | — | 850 | 6499 | 5649 |
| Coors3_00 | (unique, 0x10000525, 12) | ? | — | 694 | 6497 | 5803 |
| Coors3 | (unique, 0x10000511, 12) | ? | — | 592 | 6495 | 5903 |
| bVar7 | (unique, 0x1000050b, 1) | ? | — | 6491 | 7324 | 833 |
| bVar7 | (unique, 0x100005ef, 1) | ? | — | 7321 | 7322 | 1 |
| bVar7 | (unique, 0x100005f1, 1) | ? | — | 7321 | 7323 | 2 |
| bVar7 | (unique, 0x100005f2, 1) | ? | — | 7321 | 7324 | 3 |
| bVar7 | (unique, 0x100005f4, 1) | ? | — | 7324 | 7326 | 2 |
| fVar6 | (unique, 0x10000452, 4) | ? | — | 247 | 7910 | 7663 |
| fVar5 | (unique, 0x10000383, 4) | ? | — | 657 | 7868 | 7211 |
| fVar4 | (unique, 0x1000036b, 4) | ? | — | 285 | 7913 | 7628 |
| fVar3 | (unique, 0x10000367, 4) | ? | — | 279 | 7911 | 7632 |
| fVar2 | (unique, 0x100002ba, 4) | ? | — | 283 | 7912 | 7629 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1804 | 7819 | 6015 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1802 | 7801 | 5999 |
| pCVar1 | (unique, 0x10000821, 8) | ? | — | 1802 | 7897 | 6095 |
| pCVar1 | (unique, 0x10000829, 8) | ? | — | 1802 | 7898 | 6096 |
| pCVar1 | (unique, 0x10000831, 8) | ? | — | 1804 | 7899 | 6095 |
| pCVar1 | (unique, 0x10000839, 8) | ? | — | 1804 | 7900 | 6096 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 352 | 7800 | 7448 |
| B_3and4 | (register, 0x4028, 1) | ? | — | 850 | 2319 | 1469 |
| G_3and4 | (register, 0x4020, 1) | ? | — | 850 | 2285 | 1435 |
| R_3and4 | (register, 0x4018, 1) | ? | — | 850 | 2251 | 1401 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 2166 | 7902 | 5736 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1173 | 1174 | 1 |
| this | (unique, 0x100005f5, 8) | ? | — | 2171 | 7327 | 5156 |
| this | (unique, 0x10000841, 8) | ? | — | 2171 | 7901 | 5730 |
| this | (unique, 0x10000849, 8) | ? | — | 2172 | 7902 | 5730 |
| this | (register, 0x4000, 8) | ? | — | 1383 | 2172 | 789 |
| this | (register, 0x4000, 8) | ? | — | 2171 | 2172 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1145 | 1146 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1152 | 7806 | 6654 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1500 | 7807 | 6307 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1105 | 1118 | 13 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 2165 | 7901 | 5736 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 347 | 7813 | 7466 |
| bVar10 | (unique, 0x100005e8, 1) | ? | — | 7314 | 7320 | 6 |
| bVar10 | (unique, 0x100005e9, 1) | ? | — | 7314 | 7315 | 1 |
| bVar10 | (unique, 0x100005ea, 1) | ? | — | 7314 | 7316 | 2 |
| bVar10 | (unique, 0x100005eb, 1) | ? | — | 7316 | 7317 | 1 |
| bVar10 | (unique, 0x100005ed, 1) | ? | — | 7316 | 7319 | 3 |
| bVar10 | (register, 0x108, 1) | ? | — | 1509 | 7316 | 5807 |
| RVar9 | (unique, 0x1000081d, 4) | ? | — | 490 | 7896 | 7406 |
| RVar8 | (unique, 0x10000819, 4) | ? | — | 495 | 7895 | 7400 |
| Coors4_03 | (unique, 0x100005c5, 12) | ? | — | 1381 | 6600 | 5219 |
| Coors4_02 | (unique, 0x100005b1, 12) | ? | — | 1046 | 6598 | 5552 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7c3ce8 | INDIRECT@0x7c3cf0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7c3d28 | MULTIEQUAL@0x7c3d60, MULTIEQUAL@0x7c3d60, MULTIEQUAL@0x7c3e38 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7c3d54 | INDIRECT@0x7c3d58 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7c3d60 | FLOAT_SUB@0x7c3d78, FLOAT_ADD@0x7c3d80, FLOAT_NEG@0x7c3d88, FLOAT_SUB@0x7c3d94, INDIREC... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7c3e38 | INDIRECT@0x7c3e38 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7c39f8 | FLOAT_LESSEQUAL@0x7c3cb0, FLOAT_LESSEQUAL@0x7c3cb4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7c39f8 | FLOAT_MULT@0x7c3b40, FLOAT_MULT@0x7c3b58, FLOAT_MULT@0x7c3da0 |
| fVar21 | (register, 0x5120, 4) | 0x7c3854 | COPY@0x7c3860 |
| fVar16 | (unique, 0x100004c7, 4) | 0x7c38d0 | FLOAT_SUB@0x7c38e0, FLOAT_MULT@0x7c3908, FLOAT_MULT@0x7c3914, FLOAT_MULT@0x7c3918 |
| fVar16 | (register, 0x5000, 4) | 0x7c38cc | FLOAT_LESSEQUAL@0x7c38cc, COPY@0x7c38cc |
| bVar7 | (unique, 0x100005ef, 1) | 0x7c3d28 | BOOL_NEGATE@0x7c3d2c |
| bVar7 | (unique, 0x100005f2, 1) | 0x7c3ce8 | MULTIEQUAL@0x7c3d28 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c3890 | PTRSUB@0x7c38a0, PTRSUB@0x7c3904, PTRSUB@0x7c3904 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c39c0 | PTRSUB@0x7c39c4 |
| this | (register, 0x4000, 8) | 0x7c3e38 | CALL@0x7c3e38 |
| this | (register, 0x4000, 8) | 0x7c3d28 | MULTIEQUAL@0x7c3e38 |
| bVar10 | (unique, 0x100005e8, 1) | 0x7c3d28 | BOOL_NEGATE@0x7c3d28 |
| bVar10 | (unique, 0x100005ea, 1) | 0x7c3d54 | MULTIEQUAL@0x7c3d28 |

### SSA Def-Use Graph

Nodes: 117 | Edges: 376

## Decompiler AST

Nodes: 2068 | Edges: 2067

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c37fc | — |
| block_1 | BlockNode | B1 | 0x7c383c | — |
| block_2 | BlockNode | B2 | 0x7c3834 | — |
| block_3 | BlockNode | B3 | 0x7c3854 | — |
| block_4 | BlockNode | B4 | 0x7c3890 | — |
| block_5 | BlockNode | B5 | 0x7c3890 | — |
| block_6 | BlockNode | B6 | 0x7c38c8 | — |
| block_7 | BlockNode | B7 | 0x7c38cc | — |
| block_8 | BlockNode | B8 | 0x7c38cc | — |
| block_9 | BlockNode | B9 | 0x7c38d0 | — |
| block_10 | BlockNode | B10 | 0x7c39f0 | — |
| block_11 | BlockNode | B11 | 0x7c39b0 | — |
| block_12 | BlockNode | B12 | 0x7c39c0 | — |
| block_13 | BlockNode | B13 | 0x7c39c0 | — |
| block_14 | BlockNode | B14 | 0x7c39d4 | — |
| block_15 | BlockNode | B15 | 0x7c39f8 | — |
| block_16 | BlockNode | B16 | 0x7c3d18 | — |
| block_17 | BlockNode | B17 | 0x7c3c9c | — |
| block_18 | BlockNode | B18 | 0x7c3cb4 | — |
| block_19 | BlockNode | B19 | 0x7c3cbc | — |
| block_20 | BlockNode | B20 | 0x7c3ce8 | — |
| block_21 | BlockNode | B21 | 0x7c3d34 | — |
| block_22 | BlockNode | B22 | 0x7c3cf8 | — |
| block_23 | BlockNode | B23 | 0x7c3d3c | — |
| block_24 | BlockNode | B24 | 0x7c3d10 | — |
| block_25 | BlockNode | B25 | 0x7c3d54 | — |
| block_26 | BlockNode | B26 | 0x7c3e64 | — |
| block_27 | BlockNode | B27 | 0x7c3d28 | — |
| block_28 | BlockNode | B28 | 0x7c3d2c | — |
| block_29 | BlockNode | B29 | 0x7c3d60 | — |
| block_30 | BlockNode | B30 | 0x7c3e38 | — |
| stmt_0 | StmtNode | assignment | 0x7c37fc | 0 |
| expr_1 | ExprNode | (unique, 0x10000815, 4) (ram, 0xcba8e4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c3830 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7c3830 | 2 |
| expr_5 | ExprNode | None (ram, 0x7c383c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7c3834 | 3 |
| expr_7 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7c3834 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c3834 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (ram, 0xcba8e8, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c3834 | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xcba8e8, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7c3838 | 7 |
| expr_15 | ExprNode | None (ram, 0x7c3854, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7c3844 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (ram, 0xcba8e4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c3844 | 9 |
| expr_19 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x60b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c3844 | 10 |
| expr_21 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x60b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c3844 | 11 |
| expr_23 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x60b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c3844 | 12 |
| expr_25 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x60b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c3844 | 13 |
| expr_27 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x60b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c3844 | 14 |
| expr_29 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x60b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c3844 | 15 |
| expr_31 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x60b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c3844 | 16 |
| expr_33 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x60b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c3844 | 17 |
| expr_35 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x60b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c3844 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc528, 1) (ram, 0xcdc528, 1), (const, 0x60b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c3844 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc529, 1) (ram, 0xcdc529, 1), (const, 0x60b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c3844 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc52a, 1) (ram, 0xcdc52a, 1), (const, 0x60b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c3844 | 21 |
| expr_43 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x60b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c3844 | 22 |
| expr_45 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x60b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c3844 | 23 |
| expr_47 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x60b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c3848 | 24 |
| expr_49 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x7c3850 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (unique, 0x10000815, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c3850 | 26 |
| expr_53 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x615, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c3850 | 27 |
| expr_55 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x615, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c3850 | 28 |
| expr_57 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x615, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c3850 | 29 |
| expr_59 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x615, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c3850 | 30 |
| expr_61 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x615, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c3850 | 31 |
| expr_63 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x615, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c3850 | 32 |
| expr_65 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x615, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c3850 | 33 |
| expr_67 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x615, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c3850 | 34 |
| expr_69 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x615, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c3850 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc528, 1) (ram, 0xcdc528, 1), (const, 0x615, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c3850 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc529, 1) (ram, 0xcdc529, 1), (const, 0x615, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c3850 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc52a, 1) (ram, 0xcdc52a, 1), (const, 0x615, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c3850 | 38 |
| expr_77 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x615, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c3850 | 39 |
| expr_79 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x615, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c3850 | 40 |
| expr_81 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x615, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c3854 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c3854 | 42 |
| expr_85 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c3854 | 43 |
| expr_87 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c3854 | 44 |
| expr_89 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c3854 | 45 |
| expr_91 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c3854 | 46 |
| expr_93 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c3854 | 47 |
| expr_95 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c3854 | 48 |
| expr_97 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c3854 | 49 |
| expr_99 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c3854 | 50 |
| expr_101 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c3854 | 51 |
| expr_103 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c3854 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc528, 1) (ram, 0xcdc528, 1), (ram, 0xcdc528, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c3854 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc529, 1) (ram, 0xcdc529, 1), (ram, 0xcdc529, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c3854 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc52a, 1) (ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c3854 | 55 |
| expr_111 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c3854 | 56 |
| expr_113 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c3854 | 57 |
| expr_115 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (ram, 0xe21708, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c3854 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c385c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x7c3860 | 60 |
| expr_121 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c3860 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000859, 4), (const, 0x53, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c3860 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5000, 4), (const, 0x53, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c3860 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x53, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c3860 | 64 |
| expr_129 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x53, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c3860 | 65 |
| expr_131 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x53, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c3860 | 66 |
| expr_133 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x53, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c3860 | 67 |
| expr_135 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x53, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c3860 | 68 |
| expr_137 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x53, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c3860 | 69 |
| expr_139 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x53, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c3860 | 70 |
| expr_141 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x53, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c3860 | 71 |
| expr_143 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x53, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c3860 | 72 |
| expr_145 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x53, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c3860 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc528, 1) (ram, 0xcdc528, 1), (const, 0x53, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c3860 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc529, 1) (ram, 0xcdc529, 1), (const, 0x53, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c3860 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc52a, 1) (ram, 0xcdc52a, 1), (const, 0x53, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c3860 | 76 |
| expr_153 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x53, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c3860 | 77 |
| expr_155 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x53, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c3860 | 78 |
| expr_157 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x53, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c3860 | 79 |
| expr_159 | ExprNode | (unique, 0x10000819, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c3860 | 80 |
| expr_161 | ExprNode | (unique, 0x1000081d, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c3860 | 81 |
| expr_163 | ExprNode | (unique, 0x10000859, 4) (register, 0x5120, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c3874 | 82 |
| expr_165 | ExprNode | (unique, 0x100005fd, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c3874 | 83 |
| expr_167 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x100005fd, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c3874 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000061d, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c387c | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c3880 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7c3890 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c3890 | 88 |
| expr_177 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000831, 8), (unique, 0x10000839, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c3890 | 89 |
| expr_179 | ExprNode | (unique, 0x10000831, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c3890 | 90 |
| expr_181 | ExprNode | (unique, 0x10000839, 8) (unique, 0x1000085d, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c3890 | 91 |
| expr_183 | ExprNode | (unique, 0x1000085d, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7c38a0 | 92 |
| expr_185 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c38a0 | 93 |
| expr_187 | ExprNode | (unique, 0x100006e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c38a0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000076d, 8) (unique, 0x100006e5, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c38a0 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000076d, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c38ac | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (ram, 0xcdc528, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c38b0 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0xc1c80000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c38b4 | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (ram, 0xcdc529, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c38bc | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42a00000, 4) | — | — |
| stmt_200 | StmtNode | call | 0x7c38c4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000865, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_202 | StmtNode | assignment | 0x7c38c4 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (unique, 0x10000865, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c38c8 | 102 |
| expr_205 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7c38c8 | 103 |
| expr_207 | ExprNode | None (ram, 0x7c38cc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c38c8 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c38cc | 105 |
| expr_211 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (ram, 0xe21708, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x7c38cc | 106 |
| expr_213 | ExprNode | None (ram, 0x7c38d0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c38cc | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c38cc | 108 |
| expr_217 | ExprNode | (unique, 0x10000851, 4) (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c38cc | 109 |
| expr_219 | ExprNode | (unique, 0x10000855, 4) (ram, 0xe21708, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c38d0 | 110 |
| expr_221 | ExprNode | (unique, 0x100004c7, 4) (unique, 0x10000851, 4), (unique, 0x10000855, 4) | — | — |
| stmt_222 | StmtNode | call | 0x7c38d4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000869, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c38d4 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (unique, 0x10000869, 4) | — | — |
| stmt_226 | StmtNode | call | 0x7c38d8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000086d, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c38d8 | 114 |
| expr_229 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000086d, 4) | — | — |
| stmt_230 | StmtNode | call | 0x7c38dc | 115 |
| expr_231 | ExprNode | (unique, 0x10000871, 4) (const, 0x10a, 4), (unique, 0x100003c0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c38dc | 116 |
| expr_233 | ExprNode | (unique, 0x100003c0, 4) (ram, 0xcdc52a, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c38dc | 117 |
| expr_235 | ExprNode | (unique, 0x10000452, 4) (unique, 0x10000871, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c38e0 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (unique, 0x100004c7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c38e8 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c38ec | 120 |
| expr_241 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c38f0 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x10000452, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c38f8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_246 | StmtNode | call | 0x7c38fc | 123 |
| expr_247 | ExprNode | (unique, 0x10000875, 4) (const, 0x10a, 4), (unique, 0x10000323, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c38fc | 124 |
| expr_249 | ExprNode | (unique, 0x10000323, 4) (ram, 0xcd75f2, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c38fc | 125 |
| expr_251 | ExprNode | (unique, 0x10000367, 4) (unique, 0x10000875, 4) | — | — |
| stmt_252 | StmtNode | load | 0x7c3904 | 126 |
| expr_253 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x100007cd, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7c3904 | 127 |
| expr_255 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c3904 | 128 |
| expr_257 | ExprNode | (unique, 0x100006f5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c3904 | 129 |
| expr_259 | ExprNode | (unique, 0x100006fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c3904 | 130 |
| expr_261 | ExprNode | (unique, 0x1000077d, 8) (unique, 0x100006f5, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c3904 | 131 |
| expr_263 | ExprNode | (unique, 0x10000785, 8) (unique, 0x100006fd, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c3904 | 132 |
| expr_265 | ExprNode | (unique, 0x100007cd, 8) (unique, 0x1000077d, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c3904 | 133 |
| expr_267 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000785, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c3908 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000367, 4), (unique, 0x100004c7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c3908 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | call | 0x7c390c | 136 |
| expr_273 | ExprNode | (unique, 0x10000879, 4) (const, 0x10a, 4), (unique, 0x1000020e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c390c | 137 |
| expr_275 | ExprNode | (unique, 0x1000020e, 4) (ram, 0xcd75f4, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c390c | 138 |
| expr_277 | ExprNode | (unique, 0x100002ba, 4) (unique, 0x10000879, 4) | — | — |
| stmt_278 | StmtNode | call | 0x7c3910 | 139 |
| expr_279 | ExprNode | (unique, 0x1000087d, 4) (const, 0x10a, 4), (unique, 0x100003cc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c3910 | 140 |
| expr_281 | ExprNode | (unique, 0x100003cc, 4) (ram, 0xcd75f6, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c3910 | 141 |
| expr_283 | ExprNode | (unique, 0x1000036b, 4) (unique, 0x1000087d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c3914 | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (unique, 0x100002ba, 4), (unique, 0x100004c7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c3914 | 143 |
| expr_287 | ExprNode | (unique, 0x100002be, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c3918 | 144 |
| expr_289 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000036b, 4), (unique, 0x100004c7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c3918 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c3924 | 146 |
| expr_293 | ExprNode | (register, 0x40a8, 4) (register, 0x5060, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c3928 | 147 |
| expr_295 | ExprNode | (register, 0x40a0, 4) (unique, 0x100002be, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c392c | 148 |
| expr_297 | ExprNode | (register, 0x4098, 4) (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | call | 0x7c3930 | 149 |
| expr_299 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c3930 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x128, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c3930 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x128, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c3930 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x128, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c3930 | 153 |
| expr_307 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x128, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c3930 | 154 |
| expr_309 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x128, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c3930 | 155 |
| expr_311 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x128, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c3930 | 156 |
| expr_313 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x128, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c3930 | 157 |
| expr_315 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x128, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c3930 | 158 |
| expr_317 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x128, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c3930 | 159 |
| expr_319 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x128, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c3930 | 160 |
| expr_321 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x128, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c3930 | 161 |
| expr_323 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x128, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c3930 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc528, 1) (ram, 0xcdc528, 1), (const, 0x128, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c3930 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc529, 1) (ram, 0xcdc529, 1), (const, 0x128, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c3930 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc52a, 1) (ram, 0xcdc52a, 1), (const, 0x128, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c3930 | 165 |
| expr_331 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x128, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c3930 | 166 |
| expr_333 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x128, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c3930 | 167 |
| expr_335 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x128, 4) | — | — |
| stmt_336 | StmtNode | call | 0x7c393c | 168 |
| expr_337 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c393c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x12e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c393c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x12e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c393c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c393c | 172 |
| expr_345 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x12e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c393c | 173 |
| expr_347 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x12e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c393c | 174 |
| expr_349 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x12e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c393c | 175 |
| expr_351 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x12e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c393c | 176 |
| expr_353 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x12e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c393c | 177 |
| expr_355 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x12e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c393c | 178 |
| expr_357 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x12e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c393c | 179 |
| expr_359 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x12e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c393c | 180 |
| expr_361 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x12e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c393c | 181 |
| expr_363 | ExprNode | (ram, 0xcdc528, 1) (ram, 0xcdc528, 1), (const, 0x12e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c393c | 182 |
| expr_365 | ExprNode | (ram, 0xcdc529, 1) (ram, 0xcdc529, 1), (const, 0x12e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c393c | 183 |
| expr_367 | ExprNode | (ram, 0xcdc52a, 1) (ram, 0xcdc52a, 1), (const, 0x12e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c393c | 184 |
| expr_369 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x12e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c393c | 185 |
| expr_371 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x12e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c393c | 186 |
| expr_373 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x12e, 4) | — | — |
| stmt_374 | StmtNode | call | 0x7c3948 | 187 |
| expr_375 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c3948 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x132, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c3948 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x132, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c3948 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x132, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c3948 | 191 |
| expr_383 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x132, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c3948 | 192 |
| expr_385 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x132, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c3948 | 193 |
| expr_387 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x132, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c3948 | 194 |
| expr_389 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x132, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c3948 | 195 |
| expr_391 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x132, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c3948 | 196 |
| expr_393 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x132, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c3948 | 197 |
| expr_395 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x132, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c3948 | 198 |
| expr_397 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x132, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c3948 | 199 |
| expr_399 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x132, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c3948 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc528, 1) (ram, 0xcdc528, 1), (const, 0x132, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c3948 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc529, 1) (ram, 0xcdc529, 1), (const, 0x132, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c3948 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc52a, 1) (ram, 0xcdc52a, 1), (const, 0x132, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c3948 | 203 |
| expr_407 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x132, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c3948 | 204 |
| expr_409 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x132, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c3948 | 205 |
| expr_411 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x132, 4) | — | — |
| stmt_412 | StmtNode | call | 0x7c3954 | 206 |
| expr_413 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c3954 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x138, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c3954 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x138, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c3954 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x138, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c3954 | 210 |
| expr_421 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x138, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c3954 | 211 |
| expr_423 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x138, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c3954 | 212 |
| expr_425 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x138, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c3954 | 213 |
| expr_427 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x138, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c3954 | 214 |
| expr_429 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x138, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c3954 | 215 |
| expr_431 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x138, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c3954 | 216 |
| expr_433 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x138, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c3954 | 217 |
| expr_435 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x138, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c3954 | 218 |
| expr_437 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x138, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c3954 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc528, 1) (ram, 0xcdc528, 1), (const, 0x138, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c3954 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc529, 1) (ram, 0xcdc529, 1), (const, 0x138, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c3954 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc52a, 1) (ram, 0xcdc52a, 1), (const, 0x138, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c3954 | 222 |
| expr_445 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x138, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c3954 | 223 |
| expr_447 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x138, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c3954 | 224 |
| expr_449 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x138, 4) | — | — |
| stmt_450 | StmtNode | call | 0x7c3960 | 225 |
| expr_451 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c3960 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x13c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c3960 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x13c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c3960 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x13c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c3960 | 229 |
| expr_459 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x13c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c3960 | 230 |
| expr_461 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x13c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c3960 | 231 |
| expr_463 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x13c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c3960 | 232 |
| expr_465 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x13c, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c3960 | 233 |
| expr_467 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x13c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c37fc | (unique, 0x10000815, 4) = copy((ram, 0xcba8e4, 4)) | (unique, 0x10000815, 4) | (ram, 0xcba8e4, 4) | inferred |
| 1 | 0x7c3830 | (unique, 0x31600, 1) = int_equal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7c3830 | if ((unique, 0x31600, 1)) goto (ram, 0x7c383c, 1) |  | (ram, 0x7c383c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x7c3834 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x7c3834 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x7c3834 | (unique, 0xef00, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcba8e8, 8), (const, 0x10, 8) | inferred |
| 6 | 0x7c3834 | (unique, 0x1a2300, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (ram, 0xcba8e8, 8), (const, 0x14, 8) | inferred |
| 7 | 0x7c3838 | branch((ram, 0x7c3854, 1)) |  | (ram, 0x7c3854, 1) | inferred |
| 8 | 0x7c3844 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((ram, 0xcba8e4, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (ram, 0xcba8e4, 4) | inferred |
| 9 | 0x7c3844 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x60b, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x60b, 4) | inferred |
| 10 | 0x7c3844 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x60b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x60b, 4) | inferred |
| 11 | 0x7c3844 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x60b, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x60b, 4) | inferred |
| 12 | 0x7c3844 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x60b, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x60b, 4) | inferred |
| 13 | 0x7c3844 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x60b, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x60b, 4) | inferred |
| 14 | 0x7c3844 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x60b, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x60b, 4) | inferred |
| 15 | 0x7c3844 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x60b, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x60b, 4) | inferred |
| 16 | 0x7c3844 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x60b, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x60b, 4) | inferred |
| 17 | 0x7c3844 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x60b, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x60b, 4) | inferred |
| 18 | 0x7c3844 | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x60b, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x60b, 4) | inferred |
| 19 | 0x7c3844 | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x60b, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x60b, 4) | inferred |
| 20 | 0x7c3844 | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x60b, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x60b, 4) | inferred |
| 21 | 0x7c3844 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x60b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x60b, 4) | inferred |
| 22 | 0x7c3844 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x60b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x60b, 4) | inferred |
| 23 | 0x7c3844 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x60b, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x60b, 4) | inferred |
| 24 | 0x7c3848 | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x7c3850 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((unique, 0x10000815, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (unique, 0x10000815, 4) | inferred |
| 26 | 0x7c3850 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x615, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x615, 4) | inferred |
| 27 | 0x7c3850 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x615, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x615, 4) | inferred |
| 28 | 0x7c3850 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x615, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x615, 4) | inferred |
| 29 | 0x7c3850 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x615, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x615, 4) | inferred |
| 30 | 0x7c3850 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x615, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x615, 4) | inferred |
| 31 | 0x7c3850 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x615, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x615, 4) | inferred |
| 32 | 0x7c3850 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x615, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x615, 4) | inferred |
| 33 | 0x7c3850 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x615, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x615, 4) | inferred |
| 34 | 0x7c3850 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x615, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x615, 4) | inferred |
| 35 | 0x7c3850 | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x615, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x615, 4) | inferred |
| 36 | 0x7c3850 | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x615, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x615, 4) | inferred |
| 37 | 0x7c3850 | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x615, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x615, 4) | inferred |
| 38 | 0x7c3850 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x615, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x615, 4) | inferred |
| 39 | 0x7c3850 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x615, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x615, 4) | inferred |
| 40 | 0x7c3850 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x615, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x615, 4) | inferred |
| 41 | 0x7c3854 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x7c3854 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 43 | 0x7c3854 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 44 | 0x7c3854 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 45 | 0x7c3854 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 46 | 0x7c3854 | (ram, 0xcd75ec, 1) = phi((ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1) | inferred |
| 47 | 0x7c3854 | (ram, 0xcd75ee, 1) = phi((ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1) | inferred |
| 48 | 0x7c3854 | (ram, 0xcd75f0, 1) = phi((ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1) | inferred |
| 49 | 0x7c3854 | (ram, 0xcd75f2, 2) = phi((ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (ram, 0xcd75f2, 2) | inferred |
| 50 | 0x7c3854 | (ram, 0xcd75f4, 2) = phi((ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (ram, 0xcd75f4, 2) | inferred |
| 51 | 0x7c3854 | (ram, 0xcd75f6, 2) = phi((ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (ram, 0xcd75f6, 2) | inferred |
| 52 | 0x7c3854 | (ram, 0xcdc528, 1) = phi((ram, 0xcdc528, 1), (ram, 0xcdc528, 1)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (ram, 0xcdc528, 1) | inferred |
| 53 | 0x7c3854 | (ram, 0xcdc529, 1) = phi((ram, 0xcdc529, 1), (ram, 0xcdc529, 1)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (ram, 0xcdc529, 1) | inferred |
| 54 | 0x7c3854 | (ram, 0xcdc52a, 1) = phi((ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1) | inferred |
| 55 | 0x7c3854 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 56 | 0x7c3854 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 57 | 0x7c3854 | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 58 | 0x7c3854 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 59 | 0x7c385c | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x7c3860 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x7c3860 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000859, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000859, 4), (const, 0x53, 4) | inferred |
| 62 | 0x7c3860 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x53, 4) | inferred |
| 63 | 0x7c3860 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x53, 4) | inferred |
| 64 | 0x7c3860 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x53, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x53, 4) | inferred |
| 65 | 0x7c3860 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x53, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x53, 4) | inferred |
| 66 | 0x7c3860 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x53, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x53, 4) | inferred |
| 67 | 0x7c3860 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x53, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x53, 4) | inferred |
| 68 | 0x7c3860 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x53, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x53, 4) | inferred |
| 69 | 0x7c3860 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x53, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x53, 4) | inferred |
| 70 | 0x7c3860 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x53, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x53, 4) | inferred |
| 71 | 0x7c3860 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x53, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x53, 4) | inferred |
| 72 | 0x7c3860 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x53, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x53, 4) | inferred |
| 73 | 0x7c3860 | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x53, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x53, 4) | inferred |
| 74 | 0x7c3860 | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x53, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x53, 4) | inferred |
| 75 | 0x7c3860 | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x53, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x53, 4) | inferred |
| 76 | 0x7c3860 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x53, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x53, 4) | inferred |
| 77 | 0x7c3860 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x53, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x53, 4) | inferred |
| 78 | 0x7c3860 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x53, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x53, 4) | inferred |
| 79 | 0x7c3860 | (unique, 0x10000819, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x10000819, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 80 | 0x7c3860 | (unique, 0x1000081d, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x1000081d, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 81 | 0x7c3860 | (unique, 0x10000859, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000859, 4) | (register, 0x5120, 4) | inferred |
| 82 | 0x7c3874 | (unique, 0x100005fd, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100005fd, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 83 | 0x7c3874 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x0, 8)) | (unique, 0x1000061d, 8) | (unique, 0x100005fd, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7c3874 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000061d, 8), (const, 0x8, 8) | inferred |
| 85 | 0x7c387c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7c3880 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 87 | 0x7c3890 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x7c3890 | (unique, 0x3b500, 8) = phi((unique, 0x10000831, 8), (unique, 0x10000839, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000831, 8), (unique, 0x10000839, 8) | inferred |
| 89 | 0x7c3890 | (unique, 0x10000831, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000831, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x7c3890 | (unique, 0x10000839, 8) = copy((unique, 0x1000085d, 8)) | (unique, 0x10000839, 8) | (unique, 0x1000085d, 8) | inferred |
| 91 | 0x7c3890 | (unique, 0x1000085d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000085d, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x7c38a0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x7c38a0 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7c38a0 | (unique, 0x1000076d, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x0, 8)) | (unique, 0x1000076d, 8) | (unique, 0x100006e5, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7c38a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000076d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076d, 8), (const, 0x8, 8) | inferred |
| 96 | 0x7c38ac | (register, 0x5060, 4) = int_zext((ram, 0xcdc528, 1)) | (register, 0x5060, 4) | (ram, 0xcdc528, 1) | inferred |
| 97 | 0x7c38b0 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0xc1c80000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xc1c80000, 4) | inferred |
| 98 | 0x7c38b4 | (register, 0x50a0, 4) = int_zext((ram, 0xcdc529, 1)) | (register, 0x50a0, 4) | (ram, 0xcdc529, 1) | inferred |
| 99 | 0x7c38bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |
| 100 | 0x7c38c4 | (unique, 0x10000865, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000865, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 101 | 0x7c38c4 | (register, 0x5000, 4) = cast((unique, 0x10000865, 4)) | (register, 0x5000, 4) | (unique, 0x10000865, 4) | inferred |
| 102 | 0x7c38c8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x7c38c8 | if ((unique, 0x177b00, 1)) goto (ram, 0x7c38cc, 1) |  | (ram, 0x7c38cc, 1), (unique, 0x177b00, 1) | inferred |
| 104 | 0x7c38c8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x7c38cc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (ram, 0xe21708, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (ram, 0xe21708, 4) | inferred |
| 106 | 0x7c38cc | if ((unique, 0x177b00, 1)) goto (ram, 0x7c38d0, 1) |  | (ram, 0x7c38d0, 1), (unique, 0x177b00, 1) | inferred |
| 107 | 0x7c38cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x7c38cc | (unique, 0x10000851, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000851, 4) | (register, 0x5000, 4) | inferred |
| 109 | 0x7c38cc | (unique, 0x10000855, 4) = copy((ram, 0xe21708, 4)) | (unique, 0x10000855, 4) | (ram, 0xe21708, 4) | inferred |
| 110 | 0x7c38d0 | (unique, 0x100004c7, 4) = phi((unique, 0x10000851, 4), (unique, 0x10000855, 4)) | (unique, 0x100004c7, 4) | (unique, 0x10000851, 4), (unique, 0x10000855, 4) | inferred |
| 111 | 0x7c38d4 | (unique, 0x10000869, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000869, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 112 | 0x7c38d4 | (register, 0x5060, 4) = cast((unique, 0x10000869, 4)) | (register, 0x5060, 4) | (unique, 0x10000869, 4) | inferred |
| 113 | 0x7c38d8 | (unique, 0x1000086d, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x1000086d, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 114 | 0x7c38d8 | (register, 0x50a0, 4) = cast((unique, 0x1000086d, 4)) | (register, 0x50a0, 4) | (unique, 0x1000086d, 4) | inferred |
| 115 | 0x7c38dc | (unique, 0x10000871, 4) = (const, 0x10a, 4)((unique, 0x100003c0, 4)) | (unique, 0x10000871, 4) | (const, 0x10a, 4), (unique, 0x100003c0, 4) | inferred |
| 116 | 0x7c38dc | (unique, 0x100003c0, 4) = int_zext((ram, 0xcdc52a, 1)) | (unique, 0x100003c0, 4) | (ram, 0xcdc52a, 1) | inferred |
| 117 | 0x7c38dc | (unique, 0x10000452, 4) = cast((unique, 0x10000871, 4)) | (unique, 0x10000452, 4) | (unique, 0x10000871, 4) | inferred |
| 118 | 0x7c38e0 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x100004c7, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (unique, 0x100004c7, 4) | inferred |
| 119 | 0x7c38e8 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 120 | 0x7c38ec | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 121 | 0x7c38f0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000452, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000452, 4) | inferred |
| 122 | 0x7c38f8 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x3f800000, 4) | inferred |
| 123 | 0x7c38fc | (unique, 0x10000875, 4) = (const, 0x10a, 4)((unique, 0x10000323, 4)) | (unique, 0x10000875, 4) | (const, 0x10a, 4), (unique, 0x10000323, 4) | inferred |
| 124 | 0x7c38fc | (unique, 0x10000323, 4) = int_zext((ram, 0xcd75f2, 2)) | (unique, 0x10000323, 4) | (ram, 0xcd75f2, 2) | inferred |
| 125 | 0x7c38fc | (unique, 0x10000367, 4) = cast((unique, 0x10000875, 4)) | (unique, 0x10000367, 4) | (unique, 0x10000875, 4) | inferred |
| 126 | 0x7c3904 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x100007cd, 8) | exact |
| 127 | 0x7c3904 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 128 | 0x7c3904 | (unique, 0x100006f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7c3904 | (unique, 0x100006fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7c3904 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x100006f5, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7c3904 | (unique, 0x10000785, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x0, 8)) | (unique, 0x10000785, 8) | (unique, 0x100006fd, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7c3904 | (unique, 0x100007cd, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x0, 8)) | (unique, 0x100007cd, 8) | (unique, 0x1000077d, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7c3904 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000785, 8), (const, 0x4, 8) | inferred |
| 134 | 0x7c3908 | (unique, 0x176400, 4) = float_mult((unique, 0x10000367, 4), (unique, 0x100004c7, 4)) | (unique, 0x176400, 4) | (unique, 0x10000367, 4), (unique, 0x100004c7, 4) | inferred |
| 135 | 0x7c3908 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x7c390c | (unique, 0x10000879, 4) = (const, 0x10a, 4)((unique, 0x1000020e, 4)) | (unique, 0x10000879, 4) | (const, 0x10a, 4), (unique, 0x1000020e, 4) | inferred |
| 137 | 0x7c390c | (unique, 0x1000020e, 4) = int_zext((ram, 0xcd75f4, 2)) | (unique, 0x1000020e, 4) | (ram, 0xcd75f4, 2) | inferred |
| 138 | 0x7c390c | (unique, 0x100002ba, 4) = cast((unique, 0x10000879, 4)) | (unique, 0x100002ba, 4) | (unique, 0x10000879, 4) | inferred |
| 139 | 0x7c3910 | (unique, 0x1000087d, 4) = (const, 0x10a, 4)((unique, 0x100003cc, 4)) | (unique, 0x1000087d, 4) | (const, 0x10a, 4), (unique, 0x100003cc, 4) | inferred |
| 140 | 0x7c3910 | (unique, 0x100003cc, 4) = int_zext((ram, 0xcd75f6, 2)) | (unique, 0x100003cc, 4) | (ram, 0xcd75f6, 2) | inferred |
| 141 | 0x7c3910 | (unique, 0x1000036b, 4) = cast((unique, 0x1000087d, 4)) | (unique, 0x1000036b, 4) | (unique, 0x1000087d, 4) | inferred |
| 142 | 0x7c3914 | (unique, 0x176400, 4) = float_mult((unique, 0x100002ba, 4), (unique, 0x100004c7, 4)) | (unique, 0x176400, 4) | (unique, 0x100002ba, 4), (unique, 0x100004c7, 4) | inferred |
| 143 | 0x7c3914 | (unique, 0x100002be, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (unique, 0x100002be, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x7c3918 | (unique, 0x176400, 4) = float_mult((unique, 0x1000036b, 4), (unique, 0x100004c7, 4)) | (unique, 0x176400, 4) | (unique, 0x1000036b, 4), (unique, 0x100004c7, 4) | inferred |
| 145 | 0x7c3918 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 146 | 0x7c3924 | (register, 0x40a8, 4) = trunc((register, 0x5060, 4)) | (register, 0x40a8, 4) | (register, 0x5060, 4) | inferred |
| 147 | 0x7c3928 | (register, 0x40a0, 4) = trunc((unique, 0x100002be, 4)) | (register, 0x40a0, 4) | (unique, 0x100002be, 4) | inferred |
| 148 | 0x7c392c | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 149 | 0x7c3930 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 150 | 0x7c3930 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x128, 4) | inferred |
| 151 | 0x7c3930 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x128, 4) | inferred |
| 152 | 0x7c3930 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x128, 4) | inferred |
| 153 | 0x7c3930 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x128, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x128, 4) | inferred |
| 154 | 0x7c3930 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x128, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x128, 4) | inferred |
| 155 | 0x7c3930 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x128, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x128, 4) | inferred |
| 156 | 0x7c3930 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x128, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x128, 4) | inferred |
| 157 | 0x7c3930 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x128, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x128, 4) | inferred |
| 158 | 0x7c3930 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x128, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x128, 4) | inferred |
| 159 | 0x7c3930 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x128, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x128, 4) | inferred |
| 160 | 0x7c3930 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x128, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x128, 4) | inferred |
| 161 | 0x7c3930 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x128, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x128, 4) | inferred |
| 162 | 0x7c3930 | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x128, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x128, 4) | inferred |
| 163 | 0x7c3930 | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x128, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x128, 4) | inferred |
| 164 | 0x7c3930 | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x128, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x128, 4) | inferred |
| 165 | 0x7c3930 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x128, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x128, 4) | inferred |
| 166 | 0x7c3930 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x128, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x128, 4) | inferred |
| 167 | 0x7c3930 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x128, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x128, 4) | inferred |
| 168 | 0x7c393c | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 169 | 0x7c393c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x12e, 4) | inferred |
| 170 | 0x7c393c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x12e, 4) | inferred |
| 171 | 0x7c393c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12e, 4) | inferred |
| 172 | 0x7c393c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x12e, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x12e, 4) | inferred |
| 173 | 0x7c393c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12e, 4) | inferred |
| 174 | 0x7c393c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x12e, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x12e, 4) | inferred |
| 175 | 0x7c393c | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x12e, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x12e, 4) | inferred |
| 176 | 0x7c393c | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x12e, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x12e, 4) | inferred |
| 177 | 0x7c393c | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x12e, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x12e, 4) | inferred |
| 178 | 0x7c393c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x12e, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x12e, 4) | inferred |
| 179 | 0x7c393c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x12e, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x12e, 4) | inferred |
| 180 | 0x7c393c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x12e, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x12e, 4) | inferred |
| 181 | 0x7c393c | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x12e, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x12e, 4) | inferred |
| 182 | 0x7c393c | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x12e, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x12e, 4) | inferred |
| 183 | 0x7c393c | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x12e, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x12e, 4) | inferred |
| 184 | 0x7c393c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x12e, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x12e, 4) | inferred |
| 185 | 0x7c393c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x12e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x12e, 4) | inferred |
| 186 | 0x7c393c | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x12e, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x12e, 4) | inferred |
| 187 | 0x7c3948 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 188 | 0x7c3948 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x132, 4) | inferred |
| 189 | 0x7c3948 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x132, 4) | inferred |
| 190 | 0x7c3948 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x132, 4) | inferred |
| 191 | 0x7c3948 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x132, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x132, 4) | inferred |
| 192 | 0x7c3948 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x132, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x132, 4) | inferred |
| 193 | 0x7c3948 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x132, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x132, 4) | inferred |
| 194 | 0x7c3948 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x132, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x132, 4) | inferred |
| 195 | 0x7c3948 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x132, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x132, 4) | inferred |
| 196 | 0x7c3948 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x132, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x132, 4) | inferred |
| 197 | 0x7c3948 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x132, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x132, 4) | inferred |
| 198 | 0x7c3948 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x132, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x132, 4) | inferred |
| 199 | 0x7c3948 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x132, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x132, 4) | inferred |
| 200 | 0x7c3948 | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x132, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x132, 4) | inferred |
| 201 | 0x7c3948 | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x132, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x132, 4) | inferred |
| 202 | 0x7c3948 | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x132, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x132, 4) | inferred |
| 203 | 0x7c3948 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x132, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x132, 4) | inferred |
| 204 | 0x7c3948 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x132, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x132, 4) | inferred |
| 205 | 0x7c3948 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x132, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x132, 4) | inferred |
| 206 | 0x7c3954 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 207 | 0x7c3954 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x138, 4) | inferred |
| 208 | 0x7c3954 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x138, 4) | inferred |
| 209 | 0x7c3954 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x138, 4) | inferred |
| 210 | 0x7c3954 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x138, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x138, 4) | inferred |
| 211 | 0x7c3954 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x138, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x138, 4) | inferred |
| 212 | 0x7c3954 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x138, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x138, 4) | inferred |
| 213 | 0x7c3954 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x138, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x138, 4) | inferred |
| 214 | 0x7c3954 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x138, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x138, 4) | inferred |
| 215 | 0x7c3954 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x138, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x138, 4) | inferred |
| 216 | 0x7c3954 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x138, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x138, 4) | inferred |
| 217 | 0x7c3954 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x138, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x138, 4) | inferred |
| 218 | 0x7c3954 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x138, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x138, 4) | inferred |
| 219 | 0x7c3954 | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x138, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x138, 4) | inferred |
| 220 | 0x7c3954 | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x138, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x138, 4) | inferred |
| 221 | 0x7c3954 | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x138, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x138, 4) | inferred |
| 222 | 0x7c3954 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x138, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x138, 4) | inferred |
| 223 | 0x7c3954 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x138, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x138, 4) | inferred |
| 224 | 0x7c3954 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x138, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x138, 4) | inferred |
| 225 | 0x7c3960 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 226 | 0x7c3960 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x13c, 4) | inferred |
| 227 | 0x7c3960 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x13c, 4) | inferred |
| 228 | 0x7c3960 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13c, 4) | inferred |
| 229 | 0x7c3960 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x13c, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x13c, 4) | inferred |
| 230 | 0x7c3960 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x13c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x13c, 4) | inferred |
| 231 | 0x7c3960 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x13c, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x13c, 4) | inferred |
| 232 | 0x7c3960 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x13c, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x13c, 4) | inferred |
| 233 | 0x7c3960 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x13c, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x13c, 4) | inferred |
| 234 | 0x7c3960 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x13c, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x13c, 4) | inferred |
| 235 | 0x7c3960 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x13c, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x13c, 4) | inferred |
| 236 | 0x7c3960 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x13c, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x13c, 4) | inferred |
| 237 | 0x7c3960 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x13c, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x13c, 4) | inferred |
| 238 | 0x7c3960 | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x13c, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x13c, 4) | inferred |
| 239 | 0x7c3960 | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x13c, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x13c, 4) | inferred |
| 240 | 0x7c3960 | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x13c, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x13c, 4) | inferred |
| 241 | 0x7c3960 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x13c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x13c, 4) | inferred |
| 242 | 0x7c3960 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x13c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x13c, 4) | inferred |
| 243 | 0x7c3960 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x13c, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x13c, 4) | inferred |
| 244 | 0x7c396c | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 245 | 0x7c396c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x142, 4) | inferred |
| 246 | 0x7c396c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x142, 4) | inferred |
| 247 | 0x7c396c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x142, 4) | inferred |
| 248 | 0x7c396c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x142, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x142, 4) | inferred |
| 249 | 0x7c396c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x142, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x142, 4) | inferred |
| 250 | 0x7c396c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x142, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x142, 4) | inferred |
| 251 | 0x7c396c | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x142, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x142, 4) | inferred |
| 252 | 0x7c396c | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x142, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x142, 4) | inferred |
| 253 | 0x7c396c | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x142, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x142, 4) | inferred |
| 254 | 0x7c396c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x142, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x142, 4) | inferred |
| 255 | 0x7c396c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x142, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x142, 4) | inferred |
| 256 | 0x7c396c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x142, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x142, 4) | inferred |
| 257 | 0x7c396c | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x142, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x142, 4) | inferred |
| 258 | 0x7c396c | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x142, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x142, 4) | inferred |
| 259 | 0x7c396c | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x142, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x142, 4) | inferred |
| 260 | 0x7c396c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x142, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x142, 4) | inferred |
| 261 | 0x7c396c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x142, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x142, 4) | inferred |
| 262 | 0x7c396c | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x142, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x142, 4) | inferred |
| 263 | 0x7c3978 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 264 | 0x7c3978 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x148, 4) | inferred |
| 265 | 0x7c3978 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x148, 4) | inferred |
| 266 | 0x7c3978 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x148, 4) | inferred |
| 267 | 0x7c3978 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x148, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x148, 4) | inferred |
| 268 | 0x7c3978 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x148, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x148, 4) | inferred |
| 269 | 0x7c3978 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x148, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x148, 4) | inferred |
| 270 | 0x7c3978 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x148, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x148, 4) | inferred |
| 271 | 0x7c3978 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x148, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x148, 4) | inferred |
| 272 | 0x7c3978 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x148, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x148, 4) | inferred |
| 273 | 0x7c3978 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x148, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x148, 4) | inferred |
| 274 | 0x7c3978 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x148, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x148, 4) | inferred |
| 275 | 0x7c3978 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x148, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x148, 4) | inferred |
| 276 | 0x7c3978 | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x148, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x148, 4) | inferred |
| 277 | 0x7c3978 | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x148, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x148, 4) | inferred |
| 278 | 0x7c3978 | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x148, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x148, 4) | inferred |
| 279 | 0x7c3978 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x148, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x148, 4) | inferred |
| 280 | 0x7c3978 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x148, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x148, 4) | inferred |
| 281 | 0x7c3978 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x148, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x148, 4) | inferred |
| 282 | 0x7c3984 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 283 | 0x7c3984 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x14c, 4) | inferred |
| 284 | 0x7c3984 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x14c, 4) | inferred |
| 285 | 0x7c3984 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x14c, 4) | inferred |
| 286 | 0x7c3984 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x14c, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x14c, 4) | inferred |
| 287 | 0x7c3984 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14c, 4) | inferred |
| 288 | 0x7c3984 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x14c, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x14c, 4) | inferred |
| 289 | 0x7c3984 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x14c, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x14c, 4) | inferred |
| 290 | 0x7c3984 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x14c, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x14c, 4) | inferred |
| 291 | 0x7c3984 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x14c, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x14c, 4) | inferred |
| 292 | 0x7c3984 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x14c, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x14c, 4) | inferred |
| 293 | 0x7c3984 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x14c, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x14c, 4) | inferred |
| 294 | 0x7c3984 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x14c, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x14c, 4) | inferred |
| 295 | 0x7c3984 | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x14c, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x14c, 4) | inferred |
| 296 | 0x7c3984 | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x14c, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x14c, 4) | inferred |
| 297 | 0x7c3984 | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x14c, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x14c, 4) | inferred |
| 298 | 0x7c3984 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x14c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x14c, 4) | inferred |
| 299 | 0x7c3984 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x14c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x14c, 4) | inferred |
| 300 | 0x7c3984 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x14c, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x14c, 4) | inferred |
| 301 | 0x7c399c | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 302 | 0x7c39a0 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 303 | 0x7c39a4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 304 | 0x7c39a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x15b, 4) | inferred |
| 305 | 0x7c39a4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x15b, 4) | inferred |
| 306 | 0x7c39a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x15b, 4) | inferred |
| 307 | 0x7c39a4 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x15b, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x15b, 4) | inferred |
| 308 | 0x7c39a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15b, 4) | inferred |
| 309 | 0x7c39a4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x15b, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x15b, 4) | inferred |
| 310 | 0x7c39a4 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x15b, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x15b, 4) | inferred |
| 311 | 0x7c39a4 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x15b, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x15b, 4) | inferred |
| 312 | 0x7c39a4 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x15b, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x15b, 4) | inferred |
| 313 | 0x7c39a4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x15b, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x15b, 4) | inferred |
| 314 | 0x7c39a4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x15b, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x15b, 4) | inferred |
| 315 | 0x7c39a4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x15b, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x15b, 4) | inferred |
| 316 | 0x7c39a4 | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x15b, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x15b, 4) | inferred |
| 317 | 0x7c39a4 | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x15b, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x15b, 4) | inferred |
| 318 | 0x7c39a4 | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x15b, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x15b, 4) | inferred |
| 319 | 0x7c39a4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x15b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x15b, 4) | inferred |
| 320 | 0x7c39a4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x15b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x15b, 4) | inferred |
| 321 | 0x7c39a4 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x15b, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x15b, 4) | inferred |
| 322 | 0x7c39ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x7c39ac | if ((unique, 0x31600, 1)) goto (ram, 0x7c39f0, 1) |  | (ram, 0x7c39f0, 1), (unique, 0x31600, 1) | inferred |
| 324 | 0x7c39b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x7c39b0 | (unique, 0x10000645, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x7c39b0 | (unique, 0x1000070d, 8) = ptrsub((unique, 0x10000645, 8), (const, 0x0, 8)) | (unique, 0x1000070d, 8) | (unique, 0x10000645, 8), (const, 0x0, 8) | inferred |
| 327 | 0x7c39b0 | (unique, 0x10000795, 8) = ptrsub((unique, 0x1000070d, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x1000070d, 8), (const, 0x0, 8) | inferred |
| 328 | 0x7c39b0 | (unique, 0x100007dd, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x0, 8)) | (unique, 0x100007dd, 8) | (unique, 0x10000795, 8), (const, 0x0, 8) | inferred |
| 329 | 0x7c39b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007dd, 8), (const, 0x18, 8) | inferred |
| 330 | 0x7c39b4 | (unique, 0x10000655, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000655, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7c39b4 | (unique, 0x1000071d, 8) = ptrsub((unique, 0x10000655, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0x10000655, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7c39b4 | (unique, 0x100007a5, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (unique, 0x1000071d, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7c39b4 | (unique, 0x100007ed, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x0, 8)) | (unique, 0x100007ed, 8) | (unique, 0x100007a5, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7c39b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007ed, 8), (const, 0x8, 8) | inferred |
| 335 | 0x7c39b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 336 | 0x7c39bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7c39c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 338 | 0x7c39c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000821, 8), (unique, 0x10000829, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000821, 8), (unique, 0x10000829, 8) | inferred |
| 339 | 0x7c39c0 | (unique, 0x10000821, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000821, 8) | (unique, 0x23700, 8) | inferred |
| 340 | 0x7c39c0 | (unique, 0x10000829, 8) = copy((unique, 0x10000881, 8)) | (unique, 0x10000829, 8) | (unique, 0x10000881, 8) | inferred |
| 341 | 0x7c39c0 | (unique, 0x10000881, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000881, 8) | (unique, 0x23700, 8) | inferred |
| 342 | 0x7c39c4 | (unique, 0x100002c2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c2, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x7c39c4 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 344 | 0x7c39c4 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x1000066d, 8), (const, 0x0, 8) | inferred |
| 345 | 0x7c39c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072d, 8), (const, 0x8, 8) | inferred |
| 346 | 0x7c39d0 | if ((unique, 0x10000510, 1)) goto (ram, 0x7c39f8, 1) |  | (ram, 0x7c39f8, 1), (unique, 0x10000510, 1) | inferred |
| 347 | 0x7c39d0 | (unique, 0x10000510, 1) = float_less((const, 0x0, 4), (unique, 0x100002c2, 4)) | (unique, 0x10000510, 1) | (const, 0x0, 4), (unique, 0x100002c2, 4) | inferred |
| 348 | 0x7c39dc | (register, 0x5000, 4) = float_div((unique, 0x100002c2, 4), (const, 0x42200000, 4)) | (register, 0x5000, 4) | (unique, 0x100002c2, 4), (const, 0x42200000, 4) | inferred |
| 349 | 0x7c39e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 350 | 0x7c39ec | branch((ram, 0x7c39f8, 1)) |  | (ram, 0x7c39f8, 1) | inferred |
| 351 | 0x7c39f4 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 352 | 0x7c39f8 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x100002c2, 4), (unique, 0x100002c2, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100002c2, 4), (unique, 0x100002c2, 4), (stack, 0xfffffff... | inferred |
| 353 | 0x7c39f8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4), (stack, 0xff... | inferred |
| 354 | 0x7c3a14 | (ram, 0xcd75f6, 1) = subpiece((ram, 0xcd75f6, 2), (const, 0x0, 8)) | (ram, 0xcd75f6, 1) | (ram, 0xcd75f6, 2), (const, 0x0, 8) | inferred |
| 355 | 0x7c3a18 | (ram, 0xcd75f4, 1) = subpiece((ram, 0xcd75f4, 2), (const, 0x0, 8)) | (ram, 0xcd75f4, 1) | (ram, 0xcd75f4, 2), (const, 0x0, 8) | inferred |
| 356 | 0x7c3a1c | (ram, 0xcd75f2, 1) = subpiece((ram, 0xcd75f2, 2), (const, 0x0, 8)) | (ram, 0xcd75f2, 1) | (ram, 0xcd75f2, 2), (const, 0x0, 8) | inferred |
| 357 | 0x7c3a2c | (unique, 0x10000456, 4) = float_add((stack, 0xffffffffffffff78, 4), (const, 0x0, 4)) | (unique, 0x10000456, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x0, 4) | inferred |
| 358 | 0x7c3a30 | (register, 0x51c0, 4) = float_mult((unique, 0x1000081d, 4), (const, 0x3fb33333, 4)) | (register, 0x51c0, 4) | (unique, 0x1000081d, 4), (const, 0x3fb33333, 4) | inferred |
| 359 | 0x7c3a34 | (register, 0x51e0, 4) = float_mult((unique, 0x10000819, 4), (const, 0xbfb33333, 4)) | (register, 0x51e0, 4) | (unique, 0x10000819, 4), (const, 0xbfb33333, 4) | inferred |
| 360 | 0x7c3a3c | (register, 0x50a0, 4) = float_add((stack, 0xffffffffffffff78, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3f000000, 4) | inferred |
| 361 | 0x7c3a40 | (register, 0x5060, 4) = float_add((unique, 0x10000456, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (unique, 0x10000456, 4), (const, 0x3f000000, 4) | inferred |
| 362 | 0x7c3a44 | (unique, 0x10000373, 4) = float_sub((stack, 0xffffffffffffff70, 4), (register, 0x51c0, 4)) | (unique, 0x10000373, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x51c0, 4) | inferred |
| 363 | 0x7c3a48 | (register, 0x5200, 4) = float_sub((stack, 0xffffffffffffff74, 4), (register, 0x51e0, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x51e0, 4) | inferred |
| 364 | 0x7c3a4c | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 365 | 0x7c3a50 | (unique, 0x100002ce, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x100002ce, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 366 | 0x7c3a54 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff78, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x41f00000, 4) | inferred |
| 367 | 0x7c3a54 | (register, 0x50e0, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 368 | 0x7c3a58 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x41f00000, 4) | inferred |
| 369 | 0x7c3a58 | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 370 | 0x7c3a5c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x41f00000, 4) | inferred |
| 371 | 0x7c3a5c | (register, 0x50a0, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 372 | 0x7c3a60 | (register, 0x5060, 4) = float_add((unique, 0x10000373, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (unique, 0x10000373, 4), (const, 0x0, 4) | inferred |
| 373 | 0x7c3a64 | (register, 0x5220, 4) = float_add((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 374 | 0x7c3a68 | (register, 0x5240, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 375 | 0x7c3a6c | (register, 0x5260, 4) = float_add((unique, 0x100002ce, 4), (const, 0x0, 4)) | (register, 0x5260, 4) | (unique, 0x100002ce, 4), (const, 0x0, 4) | inferred |
| 376 | 0x7c3a70 | (unique, 0x176400, 4) = float_mult((unique, 0x10000373, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000373, 4), (const, 0x41f00000, 4) | inferred |
| 377 | 0x7c3a70 | (register, 0x5280, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 378 | 0x7c3a74 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (const, 0x41f00000, 4) | inferred |
| 379 | 0x7c3a74 | (register, 0x5200, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 380 | 0x7c3a78 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 381 | 0x7c3a78 | (register, 0x52a0, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 382 | 0x7c3a7c | (unique, 0x176400, 4) = float_mult((unique, 0x100002ce, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (unique, 0x100002ce, 4), (const, 0x41f00000, 4) | inferred |
| 383 | 0x7c3a7c | (register, 0x52c0, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 384 | 0x7c3a80 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x41f00000, 4) | inferred |
| 385 | 0x7c3a80 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 386 | 0x7c3a84 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (const, 0x41f00000, 4) | inferred |
| 387 | 0x7c3a84 | (unique, 0x100002d2, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (unique, 0x100002d2, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 388 | 0x7c3a88 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (const, 0x41f00000, 4) | inferred |
| 389 | 0x7c3a88 | (register, 0x5060, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 390 | 0x7c3a8c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (const, 0x41f00000, 4) | inferred |
| 391 | 0x7c3a8c | (unique, 0x10000377, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (unique, 0x10000377, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 392 | 0x7c3a90 | (unique, 0x176400, 4) = float_mult((unique, 0x10000456, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000456, 4), (const, 0x41f00000, 4) | inferred |
| 393 | 0x7c3a90 | (unique, 0x1000045a, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (unique, 0x1000045a, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 394 | 0x7c3aa4 | (ram, 0x7c3700, 8)((VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (unique, 0x10000511, 12), (unique, 0x10000575, 12), (ram, 0xcd75ec, 1), (ram, 0xcd75ee, 1), (ram, 0xcd75f0, 1), (ram, 0xcd75f2, 1), (ram, 0xcd75f4, 1), (ram, 0xcd75f6, 1)) |  | (ram, 0x7c3700, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (uni... | inferred |
| 395 | 0x7c3aa4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 396 | 0x7c3aa4 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 397 | 0x7c3aa4 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 398 | 0x7c3aa4 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 399 | 0x7c3aa4 | (unique, 0x10000511, 8) = piece((unique, 0x10000515, 4), (unique, 0x10000511, 4)) | (unique, 0x10000511, 8) | (unique, 0x10000515, 4), (unique, 0x10000511, 4) | inferred |
| 400 | 0x7c3aa4 | (unique, 0x10000511, 12) = piece((unique, 0x10000519, 4), (unique, 0x10000511, 8)) | (unique, 0x10000511, 12) | (unique, 0x10000519, 4), (unique, 0x10000511, 8) | inferred |
| 401 | 0x7c3aa4 | (unique, 0x10000575, 8) = piece((unique, 0x10000579, 4), (unique, 0x10000575, 4)) | (unique, 0x10000575, 8) | (unique, 0x10000579, 4), (unique, 0x10000575, 4) | inferred |
| 402 | 0x7c3aa4 | (unique, 0x10000575, 12) = piece((unique, 0x1000057d, 4), (unique, 0x10000575, 8)) | (unique, 0x10000575, 12) | (unique, 0x1000057d, 4), (unique, 0x10000575, 8) | inferred |
| 403 | 0x7c3aa4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x250, 4) | inferred |
| 404 | 0x7c3aa4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x250, 4) | inferred |
| 405 | 0x7c3aa4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x250, 4) | inferred |
| 406 | 0x7c3aa4 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x250, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x250, 4) | inferred |
| 407 | 0x7c3aa4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x250, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x250, 4) | inferred |
| 408 | 0x7c3aa4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x250, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x250, 4) | inferred |
| 409 | 0x7c3aa4 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x250, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x250, 4) | inferred |
| 410 | 0x7c3aa4 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x250, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x250, 4) | inferred |
| 411 | 0x7c3aa4 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x250, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x250, 4) | inferred |
| 412 | 0x7c3aa4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x250, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x250, 4) | inferred |
| 413 | 0x7c3aa4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x250, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x250, 4) | inferred |
| 414 | 0x7c3aa4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x250, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x250, 4) | inferred |
| 415 | 0x7c3aa4 | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x250, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x250, 4) | inferred |
| 416 | 0x7c3aa4 | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x250, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x250, 4) | inferred |
| 417 | 0x7c3aa4 | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x250, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x250, 4) | inferred |
| 418 | 0x7c3aa4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x250, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x250, 4) | inferred |
| 419 | 0x7c3aa4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x250, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x250, 4) | inferred |
| 420 | 0x7c3aa4 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x250, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x250, 4) | inferred |
| 421 | 0x7c3aa4 | (register, 0x5020, 4) = copy((unique, 0x100002d2, 4)) | (register, 0x5020, 4) | (unique, 0x100002d2, 4) | inferred |
| 422 | 0x7c3aa4 | (register, 0x5080, 4) = copy((unique, 0x10000377, 4)) | (register, 0x5080, 4) | (unique, 0x10000377, 4) | inferred |
| 423 | 0x7c3aa4 | (unique, 0x10000519, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000519, 4) | (register, 0x50e0, 4) | inferred |
| 424 | 0x7c3aa4 | (unique, 0x10000515, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000515, 4) | (register, 0x5200, 4) | inferred |
| 425 | 0x7c3aa4 | (unique, 0x10000511, 4) = copy((register, 0x5280, 4)) | (unique, 0x10000511, 4) | (register, 0x5280, 4) | inferred |
| 426 | 0x7c3aa4 | (unique, 0x1000057d, 4) = copy((unique, 0x1000045a, 4)) | (unique, 0x1000057d, 4) | (unique, 0x1000045a, 4) | inferred |
| 427 | 0x7c3aa4 | (unique, 0x10000579, 4) = copy((register, 0x52c0, 4)) | (unique, 0x10000579, 4) | (register, 0x52c0, 4) | inferred |
| 428 | 0x7c3aa4 | (unique, 0x10000575, 4) = copy((register, 0x52a0, 4)) | (unique, 0x10000575, 4) | (register, 0x52a0, 4) | inferred |
| 429 | 0x7c3ab8 | (ram, 0xcd75f6, 1) = subpiece((ram, 0xcd75f6, 2), (const, 0x0, 8)) | (ram, 0xcd75f6, 1) | (ram, 0xcd75f6, 2), (const, 0x0, 8) | inferred |
| 430 | 0x7c3abc | (ram, 0xcd75f4, 1) = subpiece((ram, 0xcd75f4, 2), (const, 0x0, 8)) | (ram, 0xcd75f4, 1) | (ram, 0xcd75f4, 2), (const, 0x0, 8) | inferred |
| 431 | 0x7c3ac0 | (ram, 0xcd75f2, 1) = subpiece((ram, 0xcd75f2, 2), (const, 0x0, 8)) | (ram, 0xcd75f2, 1) | (ram, 0xcd75f2, 2), (const, 0x0, 8) | inferred |
| 432 | 0x7c3ac4 | (unique, 0x1000037f, 4) = float_sub((stack, 0xffffffffffffff74, 4), (register, 0x51e0, 4)) | (unique, 0x1000037f, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x51e0, 4) | inferred |
| 433 | 0x7c3ac8 | (register, 0x50e0, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x50e0, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 434 | 0x7c3acc | (register, 0x5200, 4) = float_add((stack, 0xffffffffffffff78, 4), (const, 0x0, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x0, 4) | inferred |
| 435 | 0x7c3ad0 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff70, 4), (register, 0x51c0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x51c0, 4) | inferred |
| 436 | 0x7c3ad4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff78, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x41f00000, 4) | inferred |
| 437 | 0x7c3ad4 | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 438 | 0x7c3ad8 | (register, 0x50a0, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x50a0, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 439 | 0x7c3adc | (unique, 0x176400, 4) = float_mult((unique, 0x1000037f, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000037f, 4), (const, 0x41f00000, 4) | inferred |
| 440 | 0x7c3adc | (unique, 0x100002de, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (unique, 0x100002de, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 441 | 0x7c3ae0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x41f00000, 4) | inferred |
| 442 | 0x7c3ae0 | (unique, 0x10000383, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (unique, 0x10000383, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 443 | 0x7c3ae4 | (unique, 0x10000462, 4) = float_add((stack, 0xffffffffffffff78, 4), (const, 0xbd4ccccd, 4)) | (unique, 0x10000462, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbd4ccccd, 4) | inferred |
| 444 | 0x7c3ae8 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (const, 0xbd4ccccd, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (const, 0xbd4ccccd, 4) | inferred |
| 445 | 0x7c3aec | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x41f00000, 4) | inferred |
| 446 | 0x7c3aec | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 447 | 0x7c3af0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x41f00000, 4) | inferred |
| 448 | 0x7c3af0 | (register, 0x5060, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 449 | 0x7c3af4 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (const, 0x41f00000, 4) | inferred |
| 450 | 0x7c3af4 | (register, 0x50a0, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 451 | 0x7c3af8 | (unique, 0x176400, 4) = float_mult((unique, 0x10000462, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000462, 4), (const, 0x41f00000, 4) | inferred |
| 452 | 0x7c3af8 | (unique, 0x10000466, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (unique, 0x10000466, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 453 | 0x7c3afc | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x41f00000, 4) | inferred |
| 454 | 0x7c3afc | (register, 0x50e0, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 455 | 0x7c3b1c | (ram, 0x7c3700, 8)((VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (unique, 0x10000525, 12), (unique, 0x10000589, 12), (ram, 0xcd75f2, 1), (ram, 0xcd75f4, 1), (ram, 0xcd75f6, 1), (ram, 0xcd75f2, 1), (ram, 0xcd75f4, 1), (ram, 0xcd75f6, 1)) |  | (ram, 0x7c3700, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (uni... | inferred |
| 456 | 0x7c3b1c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 457 | 0x7c3b1c | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 458 | 0x7c3b1c | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 459 | 0x7c3b1c | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 460 | 0x7c3b1c | (unique, 0x10000525, 8) = piece((unique, 0x10000529, 4), (unique, 0x10000525, 4)) | (unique, 0x10000525, 8) | (unique, 0x10000529, 4), (unique, 0x10000525, 4) | inferred |
| 461 | 0x7c3b1c | (unique, 0x10000525, 12) = piece((unique, 0x1000052d, 4), (unique, 0x10000525, 8)) | (unique, 0x10000525, 12) | (unique, 0x1000052d, 4), (unique, 0x10000525, 8) | inferred |
| 462 | 0x7c3b1c | (unique, 0x10000589, 8) = piece((unique, 0x1000058d, 4), (unique, 0x10000589, 4)) | (unique, 0x10000589, 8) | (unique, 0x1000058d, 4), (unique, 0x10000589, 4) | inferred |
| 463 | 0x7c3b1c | (unique, 0x10000589, 12) = piece((unique, 0x10000591, 4), (unique, 0x10000589, 8)) | (unique, 0x10000589, 12) | (unique, 0x10000591, 4), (unique, 0x10000589, 8) | inferred |
| 464 | 0x7c3b1c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2b6, 4) | inferred |
| 465 | 0x7c3b1c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2b6, 4) | inferred |
| 466 | 0x7c3b1c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2b6, 4) | inferred |
| 467 | 0x7c3b1c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x2b6, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x2b6, 4) | inferred |
| 468 | 0x7c3b1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b6, 4) | inferred |
| 469 | 0x7c3b1c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x2b6, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x2b6, 4) | inferred |
| 470 | 0x7c3b1c | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x2b6, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x2b6, 4) | inferred |
| 471 | 0x7c3b1c | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x2b6, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x2b6, 4) | inferred |
| 472 | 0x7c3b1c | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x2b6, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x2b6, 4) | inferred |
| 473 | 0x7c3b1c | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x2b6, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x2b6, 4) | inferred |
| 474 | 0x7c3b1c | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x2b6, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x2b6, 4) | inferred |
| 475 | 0x7c3b1c | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x2b6, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x2b6, 4) | inferred |
| 476 | 0x7c3b1c | (ram, 0xcdc528, 1) = indirect((ram, 0xcdc528, 1), (const, 0x2b6, 4)) | (ram, 0xcdc528, 1) | (ram, 0xcdc528, 1), (const, 0x2b6, 4) | inferred |
| 477 | 0x7c3b1c | (ram, 0xcdc529, 1) = indirect((ram, 0xcdc529, 1), (const, 0x2b6, 4)) | (ram, 0xcdc529, 1) | (ram, 0xcdc529, 1), (const, 0x2b6, 4) | inferred |
| 478 | 0x7c3b1c | (ram, 0xcdc52a, 1) = indirect((ram, 0xcdc52a, 1), (const, 0x2b6, 4)) | (ram, 0xcdc52a, 1) | (ram, 0xcdc52a, 1), (const, 0x2b6, 4) | inferred |
| 479 | 0x7c3b1c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x2b6, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x2b6, 4) | inferred |
| 480 | 0x7c3b1c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x2b6, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x2b6, 4) | inferred |
| 481 | 0x7c3b1c | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x2b6, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x2b6, 4) | inferred |
| 482 | 0x7c3b1c | (register, 0x5020, 4) = copy((unique, 0x100002de, 4)) | (register, 0x5020, 4) | (unique, 0x100002de, 4) | inferred |
| 483 | 0x7c3b1c | (register, 0x5080, 4) = copy((unique, 0x10000383, 4)) | (register, 0x5080, 4) | (unique, 0x10000383, 4) | inferred |
| 484 | 0x7c3b1c | (unique, 0x1000052d, 4) = copy((unique, 0x10000466, 4)) | (unique, 0x1000052d, 4) | (unique, 0x10000466, 4) | inferred |
| 485 | 0x7c3b1c | (unique, 0x10000529, 4) = copy((unique, 0x100002de, 4)) | (unique, 0x10000529, 4) | (unique, 0x100002de, 4) | inferred |
| 486 | 0x7c3b1c | (unique, 0x10000525, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000525, 4) | (register, 0x5000, 4) | inferred |
| 487 | 0x7c3b1c | (unique, 0x10000591, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000591, 4) | (register, 0x50e0, 4) | inferred |
| 488 | 0x7c3b1c | (unique, 0x1000058d, 4) = copy((unique, 0x10000383, 4)) | (unique, 0x1000058d, 4) | (unique, 0x10000383, 4) | inferred |
| 489 | 0x7c3b1c | (unique, 0x10000589, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000589, 4) | (register, 0x5060, 4) | inferred |
| 490 | 0x7c3b34 | (ram, 0xcd75f6, 1) = subpiece((ram, 0xcd75f6, 2), (const, 0x0, 8)) | (ram, 0xcd75f6, 1) | (ram, 0xcd75f6, 2), (const, 0x0, 8) | inferred |
| 491 | 0x7c3b38 | (ram, 0xcd75f4, 1) = subpiece((ram, 0xcd75f4, 2), (const, 0x0, 8)) | (ram, 0xcd75f4, 1) | (ram, 0xcd75f4, 2), (const, 0x0, 8) | inferred |
| 492 | 0x7c3b3c | (ram, 0xcd75f2, 1) = subpiece((ram, 0xcd75f2, 2), (const, 0x0, 8)) | (ram, 0xcd75f2, 1) | (ram, 0xcd75f2, 2), (const, 0x0, 8) | inferred |
| 493 | 0x7c3b40 | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 4) | inferred |
| 494 | 0x7c3b44 | (register, 0x5200, 4) = float_sub((stack, 0xffffffffffffff70, 4), (register, 0x51c0, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x51c0, 4) | inferred |
| 495 | 0x7c3b48 | (register, 0x5220, 4) = float_sub((stack, 0xffffffffffffff74, 4), (register, 0x51e0, 4)) | (register, 0x5220, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x51e0, 4) | inferred |
| 496 | 0x7c3b4c | (register, 0x5240, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5240, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 497 | 0x7c3b50 | (register, 0x5260, 4) = float_add((register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5260, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 498 | 0x7c3b54 | (register, 0x5280, 4) = float_add((stack, 0xffffffffffffff78, 4), (const, 0x0, 4)) | (register, 0x5280, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x0, 4) | inferred |
| 499 | 0x7c3b58 | (register, 0x50e0, 4) = float_mult((stack, 0xffffffffffffff6c, 4), (const, 0x3e19999a, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3e19999a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x7c37fc\n0x7c3830"]
    BB1["Block 1\n0x7c383c\n0x7c3850"]
    BB2["Block 2\n0x7c3834\n0x7c3838"]
    BB3["Block 3\n0x7c3854\n0x7c3890"]
    BB4["Block 4\n0x7c3890\n0x7c3890"]
    BB5["Block 5\n0x7c3890\n0x7c38c8"]
    BB6["Block 6\n0x7c38c8\n0x7c38c8"]
    BB7["Block 7\n0x7c38cc\n0x7c38cc"]
    BB8["Block 8\n0x7c38cc\n0x7c38cc"]
    BB9["Block 9\n0x7c38d0\n0x7c39ac"]
    BB10["Block 10\n0x7c39f0\n0x7c39f4"]
    BB11["Block 11\n0x7c39b0\n0x7c39c0"]
    BB12["Block 12\n0x7c39c0\n0x7c39c0"]
    BB13["Block 13\n0x7c39c0\n0x7c39d0"]
    BB14["Block 14\n0x7c39d4\n0x7c39ec"]
    BB15["Block 15\n0x7c39f8\n0x7c3c98"]
    BB16["Block 16\n0x7c3d18\n0x7c3d24"]
    BB17["Block 17\n0x7c3c9c\n0x7c3cb0"]
    BB18["Block 18\n0x7c3cb4\n0x7c3cb8"]
    BB19["Block 19\n0x7c3cbc\n0x7c3ce4"]
    BB20["Block 20\n0x7c3ce8\n0x7c3cf4"]
    BB21["Block 21\n0x7c3d34\n0x7c3d38"]
    BB22["Block 22\n0x7c3cf8\n0x7c3d0c"]
    BB23["Block 23\n0x7c3d3c\n0x7c3d50"]
    BB24["Block 24\n0x7c3d10\n0x7c3d14"]
    BB25["Block 25\n0x7c3d54\n0x7c3d5c"]
    BB26["Block 26\n0x7c3e64\n0x7c3e78"]
    BB27["Block 27\n0x7c3d28\n0x7c3d28"]
    BB28["Block 28\n0x7c3d2c\n0x7c3d2c"]
    BB29["Block 29\n0x7c3d60\n0x7c3e34"]
    BB30["Block 30\n0x7c3e38\n0x7c3e60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c37fc | 0x7c3830 | 0 | 2 |
| 1 | 0x7c383c | 0x7c3850 | 1 | 1 |
| 2 | 0x7c3834 | 0x7c3838 | 1 | 1 |
| 3 | 0x7c3854 | 0x7c3890 | 2 | 2 |
| 4 | 0x7c3890 | 0x7c3890 | 1 | 1 |
| 5 | 0x7c3890 | 0x7c38c8 | 2 | 2 |
| 6 | 0x7c38c8 | 0x7c38c8 | 1 | 1 |
| 7 | 0x7c38cc | 0x7c38cc | 2 | 2 |
| 8 | 0x7c38cc | 0x7c38cc | 1 | 1 |
| 9 | 0x7c38d0 | 0x7c39ac | 2 | 2 |
| 10 | 0x7c39f0 | 0x7c39f4 | 1 | 1 |
| 11 | 0x7c39b0 | 0x7c39c0 | 1 | 2 |
| 12 | 0x7c39c0 | 0x7c39c0 | 1 | 1 |
| 13 | 0x7c39c0 | 0x7c39d0 | 2 | 2 |
| 14 | 0x7c39d4 | 0x7c39ec | 1 | 1 |
| 15 | 0x7c39f8 | 0x7c3c98 | 3 | 2 |
| 16 | 0x7c3d18 | 0x7c3d24 | 1 | 1 |
| 17 | 0x7c3c9c | 0x7c3cb0 | 1 | 2 |
| 18 | 0x7c3cb4 | 0x7c3cb8 | 1 | 2 |
| 19 | 0x7c3cbc | 0x7c3ce4 | 1 | 1 |
| 20 | 0x7c3ce8 | 0x7c3cf4 | 3 | 2 |
| 21 | 0x7c3d34 | 0x7c3d38 | 1 | 1 |
| 22 | 0x7c3cf8 | 0x7c3d0c | 1 | 2 |
| 23 | 0x7c3d3c | 0x7c3d50 | 1 | 1 |
| 24 | 0x7c3d10 | 0x7c3d14 | 1 | 1 |
| 25 | 0x7c3d54 | 0x7c3d5c | 3 | 2 |
| 26 | 0x7c3e64 | 0x7c3e78 | 1 | 2 |
| 27 | 0x7c3d28 | 0x7c3d28 | 2 | 2 |
| 28 | 0x7c3d2c | 0x7c3d2c | 1 | 2 |
| 29 | 0x7c3d60 | 0x7c3e34 | 4 | 1 |
| 30 | 0x7c3e38 | 0x7c3e60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7c37fc\n0x7c3833"]
    BB1["Block 1\n0x7c3834\n0x7c383b"]
    BB2["Block 2\n0x7c383c\n0x7c3853"]
    BB3["Block 3\n0x7c3854\n0x7c39af"]
    BB4["Block 4\n0x7c39b0\n0x7c39d3"]
    BB5["Block 5\n0x7c39d4\n0x7c39ef"]
    BB6["Block 6\n0x7c39f0\n0x7c39f7"]
    BB7["Block 7\n0x7c39f8\n0x7c3c9b"]
    BB8["Block 8\n0x7c3c9c\n0x7c3cb3"]
    BB9["Block 9\n0x7c3cb4\n0x7c3cbb"]
    BB10["Block 10\n0x7c3cbc\n0x7c3ce7"]
    BB11["Block 11\n0x7c3ce8\n0x7c3cf7"]
    BB12["Block 12\n0x7c3cf8\n0x7c3d0f"]
    BB13["Block 13\n0x7c3d10\n0x7c3d17"]
    BB14["Block 14\n0x7c3d18\n0x7c3d27"]
    BB15["Block 15\n0x7c3d28\n0x7c3d2b"]
    BB16["Block 16\n0x7c3d2c\n0x7c3d2f"]
    BB17["Block 17\n0x7c3d30\n0x7c3d33"]
    BB18["Block 18\n0x7c3d34\n0x7c3d3b"]
    BB19["Block 19\n0x7c3d3c\n0x7c3d53"]
    BB20["Block 20\n0x7c3d54\n0x7c3d5f"]
    BB21["Block 21\n0x7c3d60\n0x7c3e37"]
    BB22["Block 22\n0x7c3e38\n0x7c3e63"]
    BB23["Block 23\n0x7c3e64\n0x7c3e7b"]
    BB24["Block 24\n0x7c3e7c\n0x7c3e7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB15
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c37fc | 0x7c3833 | 14 |
| 1 | 0x7c3834 | 0x7c383b | 2 |
| 2 | 0x7c383c | 0x7c3853 | 6 |
| 3 | 0x7c3854 | 0x7c39af | 87 |
| 4 | 0x7c39b0 | 0x7c39d3 | 9 |
| 5 | 0x7c39d4 | 0x7c39ef | 7 |
| 6 | 0x7c39f0 | 0x7c39f7 | 2 |
| 7 | 0x7c39f8 | 0x7c3c9b | 169 |
| 8 | 0x7c3c9c | 0x7c3cb3 | 6 |
| 9 | 0x7c3cb4 | 0x7c3cbb | 2 |
| 10 | 0x7c3cbc | 0x7c3ce7 | 11 |
| 11 | 0x7c3ce8 | 0x7c3cf7 | 4 |
| 12 | 0x7c3cf8 | 0x7c3d0f | 6 |
| 13 | 0x7c3d10 | 0x7c3d17 | 2 |
| 14 | 0x7c3d18 | 0x7c3d27 | 4 |
| 15 | 0x7c3d28 | 0x7c3d2b | 1 |
| 16 | 0x7c3d2c | 0x7c3d2f | 1 |
| 17 | 0x7c3d30 | 0x7c3d33 | 1 |
| 18 | 0x7c3d34 | 0x7c3d3b | 2 |
| 19 | 0x7c3d3c | 0x7c3d53 | 6 |
| 20 | 0x7c3d54 | 0x7c3d5f | 3 |
| 21 | 0x7c3d60 | 0x7c3e37 | 54 |
| 22 | 0x7c3e38 | 0x7c3e63 | 11 |
| 23 | 0x7c3e64 | 0x7c3e7b | 6 |
| 24 | 0x7c3e7c | 0x7c3e7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 9 | 10 |
| 9 | 11 |
| 13 | 14 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 20 | 25 |
| 25 | 26 |
| 15 | 27 |
| 27 | 28 |
| 15 | 29 |
| 15 | 30 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x7c3700, 8) |
| call_arg | callee: (ram, 0x7c3700, 8) |
| call_arg | callee: (ram, 0x7c3700, 8) |
| call_arg | callee: (ram, 0x7c3700, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x7c3700, 8) |
| call_arg | callee: (ram, 0x32a1e0, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderSkyPolys["RenderSkyPolys"]
    RenderSkyPolys_caller["RenderSkyPolys"]
    RenderSkyPolys_caller --> RenderSkyPolys
    sinf_callee["sinf"]
    RenderSkyPolys -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderSkyPolys -->|"call"| cosf_callee
    Normalise_callee["Normalise"]
    RenderSkyPolys -->|"call"| Normalise_callee
    None_callee[""]
    RenderSkyPolys -->|"call"| None_callee
    None_callee[""]
    RenderSkyPolys -->|"call"| None_callee
    None_callee[""]
    RenderSkyPolys -->|"call"| None_callee
    None_callee[""]
    RenderSkyPolys -->|"call"| None_callee
    None_callee[""]
    RenderSkyPolys -->|"call"| None_callee
    None_callee[""]
    RenderSkyPolys -->|"call"| None_callee
    None_callee[""]
    RenderSkyPolys -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSkyPolys -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSkyPolys -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSkyPolys -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSkyPolys -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSkyPolys -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSkyPolys -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSkyPolys -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderSkyPolys -->|"call"| RwRenderStateSet_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RenderSkyPolys -->|"call"| FindPlayerPed_callee
    SetUpOneSkyPoly_callee["SetUpOneSkyPoly"]
    RenderSkyPolys -->|"call"| SetUpOneSkyPoly_callee
    SetUpOneSkyPoly_callee["SetUpOneSkyPoly"]
    RenderSkyPolys -->|"call"| SetUpOneSkyPoly_callee
    SetUpOneSkyPoly_callee["SetUpOneSkyPoly"]
    RenderSkyPolys -->|"call"| SetUpOneSkyPoly_callee
    SetUpOneSkyPoly_callee["SetUpOneSkyPoly"]
    RenderSkyPolys -->|"call"| SetUpOneSkyPoly_callee
    GetTaskSwim_callee["GetTaskSwim"]
    RenderSkyPolys -->|"call"| GetTaskSwim_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RenderSkyPolys -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RenderSkyPolys -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RenderSkyPolys -->|"call"| FindPlayerVehicle_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    RenderSkyPolys -->|"call"| GetTaskJetPack_callee
    SetUpOneSkyPoly_callee["SetUpOneSkyPoly"]
    RenderSkyPolys -->|"call"| SetUpOneSkyPoly_callee
    RenderOutGeometryBuffer_callee["RenderOutGeometryBuffer"]
    RenderSkyPolys -->|"call"| RenderOutGeometryBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderSkyPolys` | `CClouds` | `0x320830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c3844` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7c3850` | No | Yes | cosf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c3860` | No | Yes | Normalise |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c38c4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c38d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c38d8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c38dc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c38fc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c390c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c3910` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3930` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c393c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3948` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3954` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3960` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c396c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3978` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c3984` | No | Yes | RwRenderStateSet |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7c39a4` | No | Yes | FindPlayerPed |
| `SetUpOneSkyPoly` | `CClouds` | `0x7c3700` | `0x7c3aa4` | No | No |  |
| `SetUpOneSkyPoly` | `CClouds` | `0x7c3700` | `0x7c3b1c` | No | No |  |
| `SetUpOneSkyPoly` | `CClouds` | `0x7c3700` | `0x7c3bc8` | No | No |  |
| `SetUpOneSkyPoly` | `CClouds` | `0x7c3700` | `0x7c3c94` | No | No |  |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x7c3cc8` | No | Yes | GetTaskSwim |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7c3cf0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7c3d00` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7c3d44` | No | Yes | FindPlayerVehicle |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x7c3d58` | No | Yes | GetTaskJetPack |
| `SetUpOneSkyPoly` | `CClouds` | `0x7c3700` | `0x7c3e34` | No | No |  |
| `RenderOutGeometryBuffer` | `CBrightLights` | `0x32a1e0` | `0x7c3e38` | No | Yes | RenderOutGeometryBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9414c8` | — | — | DATA | No | Yes |
| `0x32083c` | CClouds::RenderSkyPolys | CClouds | COMPUTED_CALL | Yes | Yes |
| `0x886088` | — | — | INDIRECTION | No | Yes |
| `0x908f28` | — | — | DATA | No | Yes |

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

