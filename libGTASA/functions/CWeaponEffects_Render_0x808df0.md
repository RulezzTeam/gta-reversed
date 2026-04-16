_Part 1 of 2_ | [Next part](CWeaponEffects_Render_0x808df0_2.md)

---

# Function: `Render`

> **Qualified Name:** `CWeaponEffects::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808df0` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 877 |
| **Body Range** | `0x808df0` .. `0x809ba3` |

## Function Metadata

**Comment:**

WeaponEffects.cpp:239
DWARF DIE: 1333529
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808df0
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RenderOneXLUSprite_Rotate_Aspect @ 0x330990 | CSprite
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: GetWeaponRadiusOnScreen @ 0x319a20 | CPlayerPed
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: RenderOneXLUSprite_Triangle @ 0x31d2e0 | CSprite
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: FindNearestTargetEntityWithScreenCoors @ 0x326720 | CWeapon
 * CALLEE: Render @ 0x32cf30 | CPlayerCrossHair
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: uint32 * | uint32
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWeaponEffects * | CWeaponEffects
 * TYPE: CEntity * | CEntity
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: short | short
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: bool | bool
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
 * TYPE: uint | uint
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WeaponEffects.cpp:239
   DWARF DIE: 1333529
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeaponEffects::Render(void)

{
  float *pfVar1;
  int iVar2;
  CSimpleTransform *pCVar3;
  RwV3d *pRVar4;
  uint32 uVar5;
  eWeaponType WeaponType;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int8 nSkillLevel;
  short Intensity16;
  CWeaponInfo *pCVar9;
  CEntity *pCVar10;
  CWeaponEffects *pCVar11;
  CVehicle *pCVar12;
  CMatrix *pCVar13;
  CPlayerPed *this;
  int iVar14;
  CPlayerInfo *pCVar15;
  uint32 *puVar16;
  float *pfVar17;
  long lVar18;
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
  float fVar29;
  float fVar30;
  RwV3d local_c8;
  float local_b8;
  float local_b4;
  RwV3d local_b0;
  
                    /* Unresolved local var: float TEST_EXTRA_TRI_SIZE@[???]
                       Unresolved local var: float TARGET_AIM_RADIUS_MULT@[???]
                       Unresolved local var: RwV3d ScreenCoords@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: CVector2D[3] triPts@[???]
                       Unresolved local var: CVector2D centre@[???] */
  if (!TheCamera.m_WideScreenOn) {
    lVar18 = 0;
    do {
      fVar19 = 1.0;
      pCVar11 = gCrossHair + lVar18;
      puVar16 = &gCrossHair[lVar18].clearTargetTimer;
      uVar6 = *puVar16;
      if (uVar6 == 0) {
LAB_00808f5c:
        Render::increment[lVar18] = 0.0;
      }
      else {
        if (uVar6 < CTimer::m_snTimeInMilliseconds) {
          pCVar11->m_bRender = false;
          *puVar16 = 0;
          Render::increment[lVar18] = 0.0;
          goto LAB_00808f5c;
        }
        if (uVar6 != 0xffffffff) goto LAB_00808f5c;
      }
      pCVar15 = CWorld::Players + lVar18;
      if (pCVar15->pPed == (CPlayerPed *)0x0) {
        pCVar11->m_bRender = false;
      }
      else if (pCVar11->m_bRender != false) {
        if (gCrossHair[lVar18].m_type == '\x01') {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CVector targetPos3d@[???] */
          local_c8.z = gCrossHair[lVar18].m_vecTargetPos.super_RwV3d.z;
          local_c8.x = gCrossHair[lVar18].m_vecTargetPos.super_RwV3d.x;
          local_c8.y = gCrossHair[lVar18].m_vecTargetPos.super_RwV3d.y;
          bVar7 = CSprite::CalcScreenCoors(&local_c8,&local_b0,&local_b4,&local_b8,true,true);
          if (bVar7) {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: float Mult@[???]
                       Unresolved local var: float SizeMult@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float rotate@[???]
                       Unresolved local var: Int32 TimeAlreadyTriggered@[???]
                       Unresolved local var: float[2] faBorderMult@[???] */
            fVar21 = 20.0 / local_b8;
            if (1.0 < fVar21) {
              local_b8 = fVar21 * local_b8;
              local_b4 = fVar21 * local_b4;
            }
            RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
            RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
            RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
            RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
            RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
            RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCrossHairTexFlight[0]->raster);
                    /* Begin: inline float Min(float v1, float v2) */
            fVar21 = (float)NEON_fminnm(local_b4,0x41e00000);
                    /* Begin: inline float Min(float v1, float v2) */
            fVar23 = (float)NEON_fminnm(local_b8,0x41a00000);
            CSprite::RenderOneXLUSprite_Rotate_Aspect
                      (local_b0.x,local_b0.y,local_b0.z,fVar21 * 1.8 * 0.95,fVar23 * 1.8 * 0.95,'\0'
                       ,'\0','\0',0xff,0.01,0.0,0xff);
            fVar21 = (float)NEON_fminnm(local_b4,0x41e00000);
            fVar23 = (float)NEON_fminnm(local_b8,0x41a00000);
            CSprite::RenderOneXLUSprite_Rotate_Aspect
                      (local_b0.x,local_b0.y,local_b0.z,fVar21 * 1.8 * 1.05,fVar23 * 1.8 * 1.05,'\0'
                       ,'\0','\0',0xff,0.01,0.0,0xff);
            fVar21 = (float)NEON_fminnm(local_b4,0x41e00000);
                    /* Begin: inline float Min(float v1, float v2) */
            fVar23 = (float)NEON_fminnm(local_b8,0x41a00000);
            CSprite::RenderOneXLUSprite_Rotate_Aspect
                      (local_b0.x,local_b0.y,local_b0.z,fVar21 * 1.8,fVar23 * 1.8,
                       gCrossHair[lVar18].m_red,gCrossHair[lVar18].m_green,gCrossHair[lVar18].m_blue
                       ,0xff,0.01,0.0,gCrossHair[lVar18].m_alpha);
            RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCrossHairTexFlight[1]->raster);
            fVar23 = (float)(CTimer::m_snTimeInMilliseconds & 0x3ff) * 0.0061359233;
            fVar21 = gCrossHair[lVar18].m_fRadius - fVar23 * 20.0;
            if (fVar21 <= 0.0) {
              fVar21 = 0.0;
            }
            if (fVar21 != 0.0) {
              fVar19 = 0.0;
            }
            gCrossHair[lVar18].m_fRadius = fVar21;
            gCrossHair[lVar18].m_bLockedOn = fVar19;
                    /* Begin: inline float Sin(float f) */
            fVar19 = sinf(fVar23);
            Render::newx = fVar19 * fVar21;
                    /* Begin: inline float Cos(float f) */
            fVar20 = cosf(fVar23);
            Render::newy = fVar20 * fVar21;
                    /* Begin: inline float Min(float v1, float v2) */
            fVar20 = (float)NEON_fminnm(local_b4,0x41e00000);
                    /* Begin: inline float Min(float v1, float v2) */
            fVar24 = (float)NEON_fminnm(local_b8,0x41a00000);
            CSprite::RenderOneXLUSprite_Rotate_Aspect
                      (local_b0.x - fVar19 * fVar21,local_b0.y - Render::newy,local_b0.z,
                       fVar20 * 0.8 * 0.95,fVar24 * 0.8 * 0.95,'\0','\0','\0',0xff,0.01,fVar23,0xff)
            ;
            fVar19 = (float)NEON_fminnm(local_b4,0x41e00000);
            fVar21 = (float)NEON_fminnm(local_b8,0x41a00000);
            CSprite::RenderOneXLUSprite_Rotate_Aspect
                      (local_b0.x - Render::newx,local_b0.y - Render::newy,local_b0.z,
                       fVar19 * 0.8 * 1.05,fVar21 * 0.8 * 1.05,'\0','\0','\0',0xff,0.01,fVar23,0xff)
            ;
            fVar19 = (float)NEON_fminnm(local_b4,0x41e00000);
                    /* Begin: inline float Min(float v1, float v2) */
            fVar21 = (float)NEON_fminnm(local_b8,0x41a00000);
            CSprite::RenderOneXLUSprite_Rotate_Aspect
                      (local_b0.x - Render::newx,local_b0.y - Render::newy,local_b0.z,fVar19 * 0.8,
                       fVar21 * 0.8,gCrossHair[lVar18].m_red,gCrossHair[lVar18].m_green,
                       gCrossHair[lVar18].m_blue,(ushort)gCrossHair[lVar18].m_alpha,0.01,fVar23,0xff
                      );
          }
          RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
          RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
        }
        else {
          RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
          RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
          RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
          RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
          bVar7 = CGameLogic::IsCoopGameGoingOn();
          bVar8 = CGameLogic::IsCoopGameGoingOn();
          CSprite::CalcScreenCoors
                    (&gCrossHair[lVar18].m_vecTargetPos.super_RwV3d,&local_b0,&local_b4,&local_b8,
                     (bool)(~bVar7 & 1),(bool)(~bVar8 & 1));
          if ((((local_b0.x < 0.0) || ((float)RsGlobal.screenWidth < local_b0.x)) ||
              (local_b0.y < 0.0)) || ((float)RsGlobal.screenHeight < local_b0.y)) {
            bVar7 = CGameLogic::IsCoopGameGoingOn();
            fVar29 = TheCamera.m_cameraMatrix.zz;
            fVar24 = TheCamera.m_cameraMatrix.yz;
            fVar20 = TheCamera.m_cameraMatrix.xz;
            fVar23 = TheCamera.m_cameraMatrix.zx;
            fVar21 = TheCamera.m_cameraMatrix.yx;
            fVar19 = TheCamera.m_cameraMatrix.xx;
            if (bVar7) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: float fOffsetRight@[???]
                       Unresolved local var: float fOffsetUp@[???]
                       Unresolved local var: float fRadialAngle@[???]
                       Unresolved local var: float fTempCamSin@[???]
                       Unresolved local var: float fTempCamCos@[???]
                       Unresolved local var: float fTempPedSin@[???]
                       Unresolved local var: float fTempPedCos@[???]
                       Unresolved local var: CVector vecCamOffset@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              fVar22 = gCrossHair[lVar18].m_vecTargetPos.super_RwV3d.x;
              fVar26 = gCrossHair[lVar18].m_vecTargetPos.super_RwV3d.y;
              fVar30 = gCrossHair[lVar18].m_vecTargetPos.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              fVar25 = fVar26 - TheCamera.m_cameraMatrix.ty;
              fVar27 = fVar22 - TheCamera.m_cameraMatrix.tx;
              fVar28 = fVar30 - TheCamera.m_cameraMatrix.tz;
                    /* Begin: inline float ATan2(float y, float x) */
              fVar27 = atan2f(fVar25 * TheCamera.m_cameraMatrix.yz +
                              TheCamera.m_cameraMatrix.xz * fVar27 +
                              TheCamera.m_cameraMatrix.zz * fVar28,
                              fVar25 * TheCamera.m_cameraMatrix.yx +
                              TheCamera.m_cameraMatrix.xx * fVar27 +
                              TheCamera.m_cameraMatrix.zx * fVar28);
                    /* Begin: inline float Sin(float f) */
              fVar25 = sinf(fVar27);
                    /* Begin: inline float Cos(float f) */
              fVar27 = cosf(fVar27);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar13 = (pCVar15->pPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                        m_pMat;
              pCVar3 = &(pCVar15->pPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                        m_transform;
              if (pCVar13 != (CMatrix *)0x0) {
                pCVar3 = (CSimpleTransform *)&pCVar13->tx;
              }
              fVar26 = fVar26 - (pCVar3->m_translate).super_RwV3d.y;
              fVar22 = fVar22 - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
              fVar30 = fVar30 - (pCVar3->m_translate).super_RwV3d.z;
                    /* Begin: inline float ATan2(float y, float x) */
              fVar19 = atan2f(fVar24 * fVar26 + fVar22 * fVar20 + fVar30 * fVar29,
                              fVar21 * fVar26 + fVar22 * fVar19 + fVar30 * fVar23);
                    /* Begin: inline float Sin(float f) */
              fVar21 = sinf(fVar19);
                    /* Begin: inline float Cos(float f) */
              fVar23 = cosf(fVar19);
              fVar24 = fVar23 * 15.0;
              fVar22 = fVar21 * 15.0;
              fVar19 = (float)RsGlobal.screenWidth * 0.5 -
                       (float)RsGlobal.screenWidth * 0.5 * fVar27;
              fVar29 = fVar21 * 7.5;
              fVar20 = (float)RsGlobal.screenHeight * 0.5 -
                       (float)RsGlobal.screenHeight * 0.5 * fVar25;
              fVar27 = fVar23 * 7.5;
              CSprite::RenderOneXLUSprite_Triangle
                        (fVar19,fVar20,fVar29 + fVar24 + fVar19,(fVar22 + fVar20) - fVar27,
                         (fVar24 + fVar19) - fVar29,fVar27 + fVar22 + fVar20,2.5,'\0','\0','\0',0xff
                         ,1.0,0xff);
              fVar19 = fVar19 + fVar23 * 1.5;
              fVar20 = fVar20 + fVar21 * 1.5;
              CSprite::RenderOneXLUSprite_Triangle
                        (fVar19,fVar20,fVar19 + (fVar29 + fVar24) * 0.8,
                         fVar20 + (fVar22 - fVar27) * 0.8,fVar19 + (fVar24 - fVar29) * 0.8,
                         fVar20 + (fVar22 + fVar27) * 0.8,2.5,gCrossHair[lVar18].m_red,
                         gCrossHair[lVar18].m_green,gCrossHair[lVar18].m_blue,0xff,1.0,0xff);
            }
          }
          else {
            pfVar17 = &gCrossHair[lVar18].m_fScale;
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline float Max(float v1, float v2) */
            fVar19 = (float)NEON_fminnm(*pfVar17,0x3f99999a);
            if (fVar19 <= 0.3) {
              fVar19 = 0.3;
            }
            *pfVar17 = fVar19;
            if (local_b0.z < 2.5) {
              local_b0.z = 2.5;
            }
            fVar21 = CPlayerPed::GetWeaponRadiusOnScreen(pCVar15->pPed);
            if (fVar21 <= 0.0) {
              fVar21 = fVar19 * 5.0;
              fVar19 = fVar19 * 25.0;
            }
            else {
              fVar21 = fVar21 * 30.0;
              fVar19 = fVar21 + *pfVar17 * 20.0;
            }
            RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x1);
            RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x1);
            iVar14 = 0;
            pfVar1 = &gCrossHair[lVar18].m_fRotate;
                    /* Begin: lexical_block_0_0_0_2
                       Unresolved local var: Int32 i@[???] */
            do {
              fVar26 = Render::increment[lVar18];
              fVar25 = *pfVar1;
              fVar27 = (float)iVar14 * 120.0;
              fVar22 = fVar21 + fVar26;
              fVar20 = (fVar27 * 3.1415927) / 180.0 + fVar25;
                    /* Begin: inline float Sin(float f) */
              fVar23 = sinf(fVar20);
                    /* Begin: inline float Cos(float f) */
              fVar20 = cosf(fVar20);
              fVar26 = fVar19 + fVar26;
              fVar29 = ((fVar27 + 15.0) * 3.1415927) / 180.0 + fVar25;
                    /* Begin: inline float Sin(float f) */
              fVar24 = sinf(fVar29);
                    /* Begin: inline float Cos(float f) */
              fVar29 = cosf(fVar29);
              fVar25 = ((fVar27 + -15.0) * 3.1415927) / 180.0 + fVar25;
                    /* Begin: inline float Sin(float f) */
              fVar27 = sinf(fVar25);
                    /* Begin: inline float Cos(float f) */
              fVar25 = cosf(fVar25);
              fVar30 = local_b0.y - fVar29 * fVar26;
              fVar28 = local_b0.x - fVar23 * fVar22;
              fVar22 = local_b0.y - fVar20 * fVar22;
              fVar29 = local_b0.x - fVar27 * fVar26;
              fVar27 = local_b0.y - fVar25 * fVar26;
              fVar24 = local_b0.x - fVar24 * fVar26;
              CSprite::RenderOneXLUSprite_Triangle
                        (fVar28,fVar22,fVar24,fVar30,fVar29,fVar27,local_b0.z,'\0','\0','\0',0xff,
                         1.0,gCrossHair[lVar18].m_alpha);
              fVar23 = (fVar28 + fVar24 + fVar29) / 3.0;
              fVar20 = (fVar22 + fVar30 + fVar27) / 3.0;
              RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
              RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
              RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
              CSprite::RenderOneXLUSprite_Triangle
                        (fVar23 + (fVar28 - fVar23) * 0.75,fVar20 + (fVar22 - fVar20) * 0.75,
                         fVar23 + (fVar24 - fVar23) * 0.75,fVar20 + (fVar30 - fVar20) * 0.75,
                         fVar23 + (fVar29 - fVar23) * 0.75,fVar20 + (fVar27 - fVar20) * 0.75,
                         local_b0.z,gCrossHair[lVar18].m_red,gCrossHair[lVar18].m_green,
                         gCrossHair[lVar18].m_blue,0xff,1.0,gCrossHair[lVar18].m_alpha);
              iVar14 = iVar14 + 1;
            } while (iVar14 != 3);
            uVar5 = *puVar16;
            if (uVar5 + 1 < 2) {
              fVar19 = *pfVar1 + 0.05;
              *pfVar1 = fVar19;
            }
            else {
              fVar19 = *pfVar1 + 0.75;
              fVar21 = Render::increment[lVar18];
              *pfVar1 = fVar19;
              fVar23 = *pfVar17;
              Render::increment[lVar18] = fVar21 + 2.0;
              *pfVar17 = fVar23 * 0.9;
            }
            if (6.2831855 < fVar19) {
              *pfVar1 = 0.0;
            }
            if (uVar5 == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: float m_fSpread@[???]
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: float fOuterRadius@[???]
                       Unresolved local var: float fInnerRadius@[???]
                       Unresolved local var: float fTargetSizeMult@[???] */
              if (Render::increFlag[lVar18] == false) {
                fVar19 = Render::increment[lVar18];
                Render::increment[lVar18] = fVar19 + -2.0;
                if (fVar19 + -2.0 < 0.0) {
                  Render::increFlag[lVar18] = true;
                }
              }
              else {
                fVar19 = *pfVar17;
                fVar21 = Render::increment[lVar18] + fVar19 * 2.0;
                Render::increment[lVar18] = fVar21;
                if (fVar19 * 20.0 < fVar21) {
                  Render::increFlag[lVar18] = false;
                }
              }
            }
          }
          RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
          RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
          RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
        }
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != 2);
    if (TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x31) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * p2ndPed@[???]
                       Unresolved local var: CEntity * pLockOnTarget@[???] */
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCrossHairTex->raster);
      pCVar12 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle;
      this = CWorld::Players[1].pPed;
      if ((pCVar12 != (CVehicle *)0x0) &&
         ((CPlayerPed *)pCVar12->pDriver != CWorld::Players[0].pPed)) {
        this = CWorld::Players[0].pPed;
      }
                    /* Begin: inline int32 GetWeaponAmmoTotal(CWeapon * this) */
      if ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_nAmmoTotal != 0) {
        CSprite::RenderOneXLUSprite_Rotate_Aspect
                  (((float)RsGlobal.screenWidth +
                   (float)RsGlobal.screenWidth * TheCamera.Cams[TheCamera.ActiveCam].X_Targetting) *
                   0.5,((float)RsGlobal.screenHeight +
                       (float)RsGlobal.screenHeight *
                       TheCamera.Cams[TheCamera.ActiveCam].Y_Targetting) * 0.5,100.0,20.0,20.0,0xff,
                   0x80,'\0',0x80,0.01,
                   (float)(CTimer::m_snTimeInMilliseconds & 0x3ff) * 0.0061359233,0xff);
      }
      if (this == (CPlayerPed *)0x0) {
        pCVar10 = (CEntity *)0x0;
      }
      else {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        WeaponType = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                     m_eWeaponType;
        nSkillLevel = CPed::GetWeaponSkill(&this->super_CPed);
        pCVar9 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar13 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pRVar4 = (RwV3d *)&(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_transform;
        if (pCVar13 != (CMatrix *)0x0) {
          pRVar4 = (RwV3d *)&pCVar13->tx;
        }
        pCVar10 = CWeapon::FindNearestTargetEntityWithScreenCoors
                            (TheCamera.Cams[TheCamera.ActiveCam].X_Targetting,
                             TheCamera.Cams[TheCamera.ActiveCam].Y_Targetting,
                             pCVar9->m_fWeaponRange + pCVar9->m_fWeaponRange,(CVector)*pRVar4,
                             (float *)0x0,(float *)0x0);
      }
      if (pCVar10 != Render::pEntityTargetted) {
        Render::TimeEntityFound = CTimer::m_snTimeInMilliseconds;
        Render::pEntityTargetted = pCVar10;
      }
                    /* Begin: inline int32 GetWeaponAmmoTotal(CWeapon * this) */
      if ((pCVar10 != (CEntity *)0x0) &&
         ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_nAmmoTotal != 0))
      {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar13 = (pCVar10->super_CPlaceable).m_pMat;
        pRVar4 = (RwV3d *)&(pCVar10->super_CPlaceable).m_transform;
        if (pCVar13 != (CMatrix *)0x0) {
          pRVar4 = (RwV3d *)&pCVar13->tx;
        }
        bVar7 = CSprite::CalcScreenCoors(pRVar4,&local_b0,&local_b4,&local_b8,true,true);
        if (bVar7) {
                    /* Begin: lexical_block_1_8
                       Unresolved local var: float Mult@[???]
                       Unresolved local var: Int32 TimeAlreadyTriggered@[???]
                       Unresolved local var: float SizeMult@[???]
                       Unresolved local var: Int32 Alpha@[???] */
          fVar19 = 20.0 / local_b8;
          if (1.0 < fVar19) {
            local_b8 = fVar19 * local_b8;
            local_b4 = fVar19 * local_b4;
          }
          iVar14 = CTimer::m_snTimeInMilliseconds - Render::TimeEntityFound;
          fVar19 = (float)iVar14 * -0.001953125 + 3.0;
          if (fVar19 <= 1.0) {
            fVar19 = 1.0;
          }
          if (iVar14 < 0x2e8) {
            iVar2 = iVar14 + 3;
            if (-1 < iVar14) {
              iVar2 = iVar14;
            }
            Intensity16 = (short)(iVar2 >> 2) + 0x46;
          }
          else {
            Intensity16 = 0xff;
          }
          CSprite::RenderOneXLUSprite_Rotate_Aspect
                    (local_b0.x,local_b0.y,local_b0.z,fVar19 * local_b4,fVar19 * local_b8,
                     (UInt8)Intensity16,'\0','\0',Intensity16,0.01,
                     (float)(CTimer::m_snTimeInMilliseconds & 0x3ff) * 0.0061359233,0xff);
        }
      }
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 C@[???] */
    CPlayerCrossHair::Render(&CWorld::Players[0].CrossHair,0);
    CPlayerCrossHair::Render(&CWorld::Players[1].CrossHair,1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808e2c` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xcba913, 1)` | Boolean NOT (logical negation) |
| 1 | `0x808e2c` | **CBRANCH** | `` | `(ram, 0x809b74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x808e78` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x808eac` | **BRANCH** | `` | `(ram, 0x808f28, 1)` | Unconditional jump to target address |
| 4 | `0x808eb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000038d, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x808eb8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x808eb8` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(const, 0x0, 8), (const, 0x98f6c4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x808ebc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x808ebc` | **CBRANCH** | `` | `(ram, 0x808ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x808ec8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 10 | `0x808ed0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 11 | `0x808ed0` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(const, 0x0, 8), (const, 0xe2b0ec, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x808ed0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100005ed, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x808ed4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 14 | `0x808ed4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 15 | `0x808ed8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 16 | `0x808ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x808ee0` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x808ee0` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x808ee0` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x808ee0` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x808ee0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x808ee0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x808ee0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x808ee0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x808ee0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x808ee0` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x808ee0` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x808ee0` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x808ee0` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x808ee0` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x808ee0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x808ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x808ee0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x808ee0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x808ee0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x808ee0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x808ee0` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x808ee0` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x808ee0` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x808ee0` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(const, 0x0, 8), (const, 0xe2b0ec, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x808ee0` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100005f5, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x808ee4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 43 | `0x808ee4` | **CBRANCH** | `` | `(ram, 0x809880, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x808ef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000395, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x808ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x808ef0` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x808ef0` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x808ef0` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x808ef0` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x808ef0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x808ef0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x808ef0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x808ef0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x808ef0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x808ef0` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x808ef0` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x808ef0` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x808ef0` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x808ef0` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x808ef0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x808ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x808ef0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x808ef0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x808ef0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x808ef0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x808ef0` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x808ef0` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x808ef0` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x808ef0` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(const, 0x0, 8), (const, 0x98f6c4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x808ef4` | **BRANCH** | `` | `(ram, 0x809880, 1)` | Unconditional jump to target address |
| 71 | `0x808efc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 72 | `0x808efc` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(const, 0x0, 8), (const, 0xe2b0ec, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x808efc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100005fd, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x808f04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 75 | `0x808f08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 76 | `0x808f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 77 | `0x808f0c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x808f0c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x808f0c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x808f0c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x808f0c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x808f0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x808f0c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x808f0c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x808f0c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x808f0c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x808f0c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x808f0c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x808f0c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x808f0c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x808f0c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x808f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x808f0c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x808f0c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x808f0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x808f0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x808f0c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x808f0c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x808f0c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x808f0c` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(const, 0x0, 8), (const, 0xe2b0ec, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x808f0c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000605, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x808f10` | **CBRANCH** | `` | `(ram, 0x809880, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x808f20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000039d, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x808f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 105 | `0x808f20` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x808f20` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x808f20` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x808f20` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x808f20` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x808f20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x808f20` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x808f20` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x808f20` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x808f20` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x808f20` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x808f20` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x808f20` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x808f20` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x808f20` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x808f20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x808f20` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x808f20` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x808f20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x808f20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x808f20` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x808f20` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x808f20` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x808f20` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(const, 0x0, 8), (const, 0x98f6c4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x808f24` | **BRANCH** | `` | `(ram, 0x809880, 1)` | Unconditional jump to target address |
| 130 | `0x808f28` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x808f28` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 132 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x808f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x808f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x808f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x808f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x808f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x808f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x808f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x808f28` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x808f28` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x808f28` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000041d, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x808f30` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 165 | `0x808f30` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x808f30` | **PTRADD** | `(unique, 0x100008f5, 8)` | `(unique, 0x10000425, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x808f30` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100008f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x808f34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x808f34` | **CBRANCH** | `` | `(ram, 0x808f5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x808f3c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49300, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 171 | `0x808f40` | **CBRANCH** | `` | `(ram, 0x808f54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 172 | `0x808f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b35, 8), (const, 0x0, 1)` | Store value to memory address |
| 173 | `0x808f44` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x808f44` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x808f44` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x808f44` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x808f44` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x808f44` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x808f44` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x808f44` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x808f44` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x808f44` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x808f44` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x808f44` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x808f44` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x808f44` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x808f44` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x808f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x808f44` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x808f44` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x808f44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x808f44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x808f44` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x808f44` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x808f44` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x808f44` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x808f48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 198 | `0x808f48` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x808f48` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x808f48` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x808f48` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x808f48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x808f48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x808f48` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x808f48` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x808f48` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x808f48` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x808f48` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x808f48` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x808f48` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x808f48` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x808f48` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x808f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x808f48` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x808f48` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x808f48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x808f48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x808f48` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x808f48` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x808f48` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x808f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 222 | `0x808f4c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x808f4c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x808f4c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x808f4c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x808f4c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x808f4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x808f4c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x808f4c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x808f4c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x808f4c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x808f4c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x808f4c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x808f4c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x808f4c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x808f4c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x808f4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x808f4c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x808f4c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x808f4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x808f4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x808f4c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x808f4c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x808f4c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x808f4c` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(const, 0x0, 8), (const, 0xe2b0ec, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x808f4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000060d, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x808f50` | **BRANCH** | `` | `(ram, 0x808f5c, 1)` | Unconditional jump to target address |
| 248 | `0x808f54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 249 | `0x808f58` | **CBRANCH** | `` | `(ram, 0x808f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x808f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 251 | `0x808f5c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x808f5c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x808f5c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x808f5c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x808f5c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x808f5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x808f5c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x808f5c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x808f5c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x808f5c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x808f5c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x808f5c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x808f5c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x808f5c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x808f5c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x808f5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x808f5c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x808f5c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x808f5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x808f5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x808f5c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x808f5c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x808f5c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x808f5c` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x808f5c` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(const, 0x0, 8), (const, 0xe2b0ec, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x808f5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000615, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x808f64` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x808f64` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x808f64` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100003f5, 8), (register, 0x40c0, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x808f68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b3d, 8)` | Load value from memory address |
| 325 | `0x808f68` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x808f6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 327 | `0x808f6c` | **CBRANCH** | `` | `(ram, 0x80928c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 328 | `0x808f70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b45, 8)` | Load value from memory address |
| 329 | `0x808f70` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x808f74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 331 | `0x808f74` | **CBRANCH** | `` | `(ram, 0x8098a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 332 | `0x808f7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 333 | `0x808f7c` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x808f7c` | **PTRADD** | `(unique, 0x10000905, 8)` | `(unique, 0x100005c5, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x808f7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000905, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x808f80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 337 | `0x808f84` | **CBRANCH** | `` | `(ram, 0x809294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x808f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 339 | `0x808f8c` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x808f8c` | **PTRADD** | `(unique, 0x10000915, 8)` | `(unique, 0x10000465, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x808f8c` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x10000915, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x808f8c` | **PTRSUB** | `(unique, 0x10000b4d, 8)` | `(unique, 0x1000091d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x808f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x808f90` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x808f90` | **PTRADD** | `(unique, 0x1000092d, 8)` | `(unique, 0x10000445, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x808f90` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(unique, 0x1000092d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x808f90` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000e25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x808f90` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0x10000e2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x808f90` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(unique, 0x1000092d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x808f90` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(unique, 0x10000e3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x808f90` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000e45, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x808f90` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 353 | `0x808f90` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e35, 8)` | Load value from memory address |
| 354 | `0x808f90` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e4d, 8)` | Load value from memory address |
| 355 | `0x808f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x808f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x808f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x808fa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x808fb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 360 | `0x808fb4` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x808fb4` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x808fb4` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x808fb4` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x808fb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(register, 0x4040, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x808fb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x48f00, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x808fb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x808fb4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x808fb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x808fb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x808fb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x808fb4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x808fb4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x808fb4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x808fb4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x808fb4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x808fb4` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x808fb4` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x808fb4` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x808fb4` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x808fb4` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x808fb4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x808fb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x808fb4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x808fb4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x808fb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x808fb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x808fb4` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x808fb4` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x808fb4` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x808fb8` | **CBRANCH** | `` | `(ram, 0x809270, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 391 | `0x808fc0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x41a00000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point division |
| 392 | `0x808fc8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 393 | `0x808fc8` | **CBRANCH** | `` | `(ram, 0x808fdc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 394 | `0x808fd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 395 | `0x808fd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 396 | `0x808fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x808fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x808fe4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 399 | `0x808fe4` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x808fe4` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x808fe4` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x808fe4` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x808fe4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x808fe4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x808fe4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x808fe4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x808fe4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x808fe4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x808fe4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x808fe4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x808fe4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x808fe4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x808fe4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x808fe4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x808fe4` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x808fe4` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x808fe4` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x808fe4` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x808fe4` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x808fe4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x808fe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x808fe4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x808fe4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x808fe4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x808fe4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x808fe4` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x808fe4` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x808fe4` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x808ff0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 430 | `0x808ff0` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x808ff0` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x808ff0` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x808ff0` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x808ff0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x808ff0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x808ff0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x808ff0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x808ff0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x808ff0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x808ff0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x808ff0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x808ff0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x808ff0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x808ff0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x808ff0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x808ff0` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x808ff0` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x808ff0` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x808ff0` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x808ff0` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x808ff0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x808ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x808ff0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x808ff0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x808ff0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x808ff0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x808ff0` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x808ff0` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x808ff0` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x808ffc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 461 | `0x808ffc` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x808ffc` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x808ffc` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x808ffc` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x808ffc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x808ffc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x808ffc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x808ffc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x808ffc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x808ffc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x808ffc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x808ffc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x808ffc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x808ffc` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x808ffc` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x808ffc` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x808ffc` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x808ffc` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x808ffc` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x808ffc` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x808ffc` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x808ffc` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x808ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x808ffc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x808ffc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x808ffc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x808ffc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x808ffc` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x808ffc` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x808ffc` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x809008` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 492 | `0x809008` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x809008` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x809008` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x809008` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x809008` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x809008` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x809008` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x809008` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x809008` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x809008` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x809008` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x809008` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x809008` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x809008` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x809008` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x809008` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x809008` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x809008` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x809008` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x809008` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x809008` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x809008` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x809008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x809008` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x809008` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x809008` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x809008` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x809008` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x809008` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x809008` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x809014` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 523 | `0x809014` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x809014` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x809014` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x809014` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x809014` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x809014` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x809014` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x809014` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x809014` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x809014` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x809014` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x809014` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x809014` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x809014` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x809014` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x809014` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x809014` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x809014` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x809014` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x809014` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x809014` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x809014` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x809014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x809014` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x809014` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x809014` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x809014` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x809014` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x809014` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x809014` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x809028` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069d, 8)` | Load value from memory address |
| 554 | `0x809028` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x80902c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 556 | `0x80902c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x80902c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x80902c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x80902c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x80902c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x80902c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x80902c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x80902c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x80902c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x80902c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x80902c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x80902c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x80902c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x80902c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x80902c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x80902c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x80902c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x80902c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x80902c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x80902c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x80902c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x80902c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x80902c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x80902c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x80902c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x80902c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x80902c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x80902c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x80902c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x80902c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x809048` | **CALLOTHER** | `(unique, 0x10000eef, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff4c, 4), (const, 0x41e00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 587 | `0x809048` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000eef, 4)` | Type cast without changing bit representation |
| 588 | `0x80904c` | **CALLOTHER** | `(unique, 0x10000ef3, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff48, 4), (const, 0x41a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 589 | `0x80904c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000ef3, 4)` | Type cast without changing bit representation |
| 590 | `0x809050` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 591 | `0x809054` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 592 | `0x809058` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 593 | `0x80905c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 594 | `0x80907c` | **CALL** | `` | `(ram, 0x330990, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 595 | `0x80907c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x80907c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x80907c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x80907c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x80907c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x80907c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x80907c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x80907c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x80907c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x80907c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x80907c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x80907c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x80907c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x80907c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x80907c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x80907c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x80907c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x80907c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x80907c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x80907c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x80907c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x80907c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x80907c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x80907c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x80907c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x80907c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x80907c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x80907c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x80907c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x80907c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x809090` | **CALLOTHER** | `(unique, 0x10000ef7, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff4c, 4), (const, 0x41e00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 626 | `0x809090` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000ef7, 4)` | Type cast without changing bit representation |
| 627 | `0x809094` | **CALLOTHER** | `(unique, 0x10000efb, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff48, 4), (const, 0x41a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 628 | `0x809094` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000efb, 4)` | Type cast without changing bit representation |
| 629 | `0x809098` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 630 | `0x80909c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 631 | `0x8090a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f866666, 4)` | Floating-point multiplication |
| 632 | `0x8090a4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f866666, 4)` | Floating-point multiplication |
| 633 | `0x8090c4` | **CALL** | `` | `(ram, 0x330990, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 634 | `0x8090c4` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x8090c4` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x8090c4` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x8090c4` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x8090c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x8090c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x8090c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x8090c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x8090c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x8090c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x8090c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x8090c4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x8090c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x8090c4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x8090c4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x8090c4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x8090c4` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x8090c4` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x8090c4` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x8090c4` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x8090c4` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x8090c4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x8090c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x8090c4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x8090c4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x8090c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x8090c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x8090c4` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x8090c4` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x8090c4` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x8090dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 665 | `0x8090dc` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x8090dc` | **PTRADD** | `(unique, 0x1000093d, 8)` | `(unique, 0x10000545, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x8090dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000093d, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x8090e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 669 | `0x8090e0` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x8090e0` | **PTRADD** | `(unique, 0x1000094d, 8)` | `(unique, 0x10000505, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x8090e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000094d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x8090e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 673 | `0x8090e4` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x8090e4` | **PTRADD** | `(unique, 0x1000095d, 8)` | `(unique, 0x100004c5, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x8090e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000095d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x8090e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 677 | `0x8090e8` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x8090e8` | **PTRADD** | `(unique, 0x1000096d, 8)` | `(unique, 0x10000485, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x8090e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000096d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x8090ec` | **CALLOTHER** | `(unique, 0x10000eff, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff4c, 4), (const, 0x41e00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 681 | `0x8090ec` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000eff, 4)` | Type cast without changing bit representation |
| 682 | `0x8090f0` | **CALLOTHER** | `(unique, 0x10000f03, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff48, 4), (const, 0x41a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 683 | `0x8090f0` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000f03, 4)` | Type cast without changing bit representation |
| 684 | `0x8090f4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 685 | `0x8090f8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3fe66666, 4)` | Floating-point multiplication |
| 686 | `0x809108` | **CALL** | `` | `(ram, 0x330990, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 687 | `0x809108` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x809108` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x809108` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x809108` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x809108` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x809108` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x809108` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x809108` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x809108` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x809108` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x809108` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x809108` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x809108` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x809108` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x809108` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x809108` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x809108` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x809108` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x809108` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x809108` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x809108` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x809108` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x809108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x809108` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x809108` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x809108` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x809108` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x809108` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x809108` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x809108` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x809114` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c5, 8)` | Load value from memory address |
| 718 | `0x809114` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x809118` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 720 | `0x809118` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x809118` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x809118` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x809118` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x809118` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x809118` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x809118` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x809118` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x809118` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x809118` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x809118` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x809118` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x809118` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x809118` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x809118` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x809118` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x809118` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x809118` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x809118` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x809118` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x809118` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x809118` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x809118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x809118` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x809118` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x809118` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x809118` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x809118` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x809118` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x809118` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x809124` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 751 | `0x809124` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x809124` | **PTRADD** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000595, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x809124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000097d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x809128` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 755 | `0x80912c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 756 | `0x80912c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 757 | `0x809130` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (const, 0x3bc90fdb, 4)` | Floating-point multiplication |
| 758 | `0x809134` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 759 | `0x809134` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 760 | `0x80913c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 761 | `0x80913c` | **CBRANCH** | `` | `(ram, 0x809140, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 762 | `0x80913c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 763 | `0x809140` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x809140` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 765 | `0x809144` | **CBRANCH** | `` | `(ram, 0x809148, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 766 | `0x809144` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 767 | `0x809148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 768 | `0x809148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 769 | `0x809148` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x809148` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x809148` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x809148` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x809148` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x809148` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x809148` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x809148` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x809148` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x809148` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x809148` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x809148` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x809148` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x809148` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x809148` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x809148` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x809148` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x809148` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x809148` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x809148` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x809148` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x809148` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x809148` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x809148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x809148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x809148` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x809148` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x809148` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x809148` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x809148` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x809148` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x809148` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x809148` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x809148` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x809148` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x809148` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x809148` | **PTRADD** | `(unique, 0x1000098d, 8)` | `(unique, 0x100005a5, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x809148` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000098d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x809148` | **PTRADD** | `(unique, 0x1000099d, 8)` | `(unique, 0x100005b5, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x809148` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000099d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x809150` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5160, 4)` | Direct function call |
| 823 | `0x809150` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x809150` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x809150` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x809150` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x809150` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x809150` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x809150` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x809150` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x809150` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x809150` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x809150` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x809150` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x809150` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x809150` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x809150` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x809150` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x809150` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x809150` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x809150` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x809150` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x809150` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x809150` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x809150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x809150` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x809150` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x809150` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x809150` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x809150` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x809150` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x809150` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x809154` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 854 | `0x809164` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5160, 4)` | Direct function call |
| 855 | `0x809164` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x809164` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x809164` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(unique, 0x10000ed5, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x809164` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x809164` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x809164` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x809164` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x809164` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x809164` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x809164` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x809164` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x809164` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x809164` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x809164` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x809164` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x809164` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x809164` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x809164` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x809164` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x809164` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x809164` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x809164` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x809164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x809164` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x809164` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x809164` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x809164` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x809164` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x809164` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x809164` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x809164` | **COPY** | `(unique, 0x10000ed5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 886 | `0x809170` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 887 | `0x809180` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 888 | `0x809188` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 889 | `0x809190` | **CALLOTHER** | `(unique, 0x10000f07, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff4c, 4), (const, 0x41e00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 890 | `0x809190` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000f07, 4)` | Type cast without changing bit representation |
| 891 | `0x809194` | **CALLOTHER** | `(unique, 0x10000f0b, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff48, 4), (const, 0x41a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 892 | `0x809194` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000f0b, 4)` | Type cast without changing bit representation |
| 893 | `0x809198` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 894 | `0x80919c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 895 | `0x8091a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 896 | `0x8091a4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 897 | `0x8091c8` | **CALL** | `` | `(ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (st...` | Direct function call |
| 898 | `0x8091c8` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x8091c8` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x8091c8` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x8091c8` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(register, 0x5040, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x8091c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x8091c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x8091c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x8091c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x8091c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x8091c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x8091c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x8091c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x8091c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x8091c8` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x8091c8` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x8091c8` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x8091c8` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x8091c8` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x8091c8` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x8091c8` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x8091c8` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x8091c8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x8091c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x8091c8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x8091c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x8091c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x8091c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x8091c8` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x8091c8` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x8091c8` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x8091e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (ram, 0xe2b0f4, 4)` | Floating-point subtraction |
| 929 | `0x8091e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (ram, 0xe2b0f8, 4)` | Floating-point subtraction |
| 930 | `0x8091e8` | **CALLOTHER** | `(unique, 0x10000f0f, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff4c, 4), (const, 0x41e00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 931 | `0x8091e8` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000f0f, 4)` | Type cast without changing bit representation |
| 932 | `0x8091ec` | **CALLOTHER** | `(unique, 0x10000f13, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff48, 4), (const, 0x41a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 933 | `0x8091ec` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000f13, 4)` | Type cast without changing bit representation |
| 934 | `0x8091f0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 935 | `0x8091f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 936 | `0x8091f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f866666, 4)` | Floating-point multiplication |
| 937 | `0x8091fc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f866666, 4)` | Floating-point multiplication |
| 938 | `0x80921c` | **CALL** | `` | `(ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (st...` | Direct function call |
| 939 | `0x80921c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x80921c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x80921c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x80921c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x80921c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x80921c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x80921c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x80921c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x80921c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x80921c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x80921c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x80921c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x80921c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x80921c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x80921c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x80921c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x80921c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x80921c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x80921c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x80921c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x80921c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x80921c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x80921c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x80921c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x80921c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x80921c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x80921c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x80921c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x80921c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x80921c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x809230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 970 | `0x809230` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x809230` | **PTRADD** | `(unique, 0x100009ad, 8)` | `(unique, 0x10000555, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 972 | `0x809230` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ad, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x809234` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (ram, 0xe2b0f4, 4)` | Floating-point subtraction |
| 974 | `0x809238` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (ram, 0xe2b0f8, 4)` | Floating-point subtraction |
| 975 | `0x809240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 976 | `0x809240` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x809240` | **PTRADD** | `(unique, 0x100009bd, 8)` | `(unique, 0x10000515, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x809240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009bd, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x809244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 980 | `0x809244` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x809244` | **PTRADD** | `(unique, 0x100009cd, 8)` | `(unique, 0x100004d5, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 982 | `0x809244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009cd, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x809248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 984 | `0x809248` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x809248` | **PTRADD** | `(unique, 0x100009dd, 8)` | `(unique, 0x10000495, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 986 | `0x809248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009dd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x80924c` | **CALLOTHER** | `(unique, 0x10000f17, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff4c, 4), (const, 0x41e00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 988 | `0x80924c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000f17, 4)` | Type cast without changing bit representation |
| 989 | `0x809250` | **CALLOTHER** | `(unique, 0x10000f1b, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff48, 4), (const, 0x41a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 990 | `0x809250` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10000f1b, 4)` | Type cast without changing bit representation |
| 991 | `0x809254` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 992 | `0x809258` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 993 | `0x809268` | **CALL** | `` | `(ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (st...` | Direct function call |
| 994 | `0x809268` | **INT_ZEXT** | `(register, 0x4018, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 995 | `0x809268` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x809268` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x809268` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x809268` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x809268` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x809268` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x809268` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x809268` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x809268` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x809268` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x809268` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x809268` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x809268` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x809268` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x809268` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x809268` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x809268` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x809268` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x809268` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x809268` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x809268` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x809268` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x809268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x809268` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x809268` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x809268` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x809268` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x809268` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x809268` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x809268` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x809270` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x809270` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x809270` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x809270` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x809270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x809270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x809270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x809270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x809270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x809270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x809270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x809270` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x809270` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x809270` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x809270` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x809270` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x809270` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x809278` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 1056 | `0x809278` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x809278` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x809278` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x809278` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x809278` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x809278` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x809278` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x809278` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x809278` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x809278` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x809278` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x809278` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x809278` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x809278` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x809278` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x809278` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x809278` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x809278` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x809278` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x809278` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x809278` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x809278` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x809278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x809278` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x809278` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x809278` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x809278` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x809278` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x809278` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x809278` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x809284` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 1087 | `0x809284` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x809284` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x809284` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x809284` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x809284` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x809284` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x809284` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x809284` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x809284` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x809284` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x809284` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x809284` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x809284` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x809284` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x809284` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x809284` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x809284` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x809284` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x809284` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x809284` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x809284` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x809284` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x809284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x809284` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x809284` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x809284` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x809284` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x809284` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x809284` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x809284` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x809288` | **BRANCH** | `` | `(ram, 0x8098a8, 1)` | Unconditional jump to target address |
| 1118 | `0x80928c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b65, 8), (const, 0x0, 1)` | Store value to memory address |
| 1119 | `0x80928c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x80928c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x80928c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x80928c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x80928c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x80928c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x80928c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x80928c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x80928c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x80928c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x80928c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x80928c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x80928c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x80928c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x80928c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x80928c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x80928c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x80928c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x80928c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x80928c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x80928c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x80928c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x80928c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x80928c` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x809290` | **BRANCH** | `` | `(ram, 0x8098a8, 1)` | Unconditional jump to target address |
| 1144 | `0x80929c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 1145 | `0x80929c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x80929c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x80929c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x80929c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x80929c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x80929c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x80929c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x80929c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x80929c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x80929c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x80929c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x80929c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x80929c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x80929c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x80929c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x80929c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x80929c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x80929c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x80929c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x80929c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x80929c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x80929c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x80929c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x80929c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x80929c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x80929c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x80929c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x80929c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x80929c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x80929c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x8092a8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 1176 | `0x8092a8` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x8092a8` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x8092a8` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x8092a8` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x8092a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x8092a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x8092a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x8092a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x8092a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x8092a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x8092a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x8092a8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x8092a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x8092a8` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x8092a8` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x8092a8` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x8092a8` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x8092a8` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x8092a8` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x8092a8` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x8092a8` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x8092a8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x8092a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x8092a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x8092a8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x8092a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x8092a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x8092a8` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x8092a8` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x8092a8` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x8092b4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 1207 | `0x8092b4` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x8092b4` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x8092b4` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x8092b4` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x8092b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x8092b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x8092b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x8092b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x8092b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x8092b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x8092b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x8092b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x8092b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x8092b4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x8092b4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x8092b4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x8092b4` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x8092b4` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x8092b4` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x8092b4` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x8092b4` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x8092b4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x8092b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x8092b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x8092b4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x8092b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x8092b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x8092b4` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x8092b4` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x8092b4` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x8092c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1238 | `0x8092c0` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x8092c0` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x8092c0` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x8092c0` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x8092c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x8092c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x8092c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x8092c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x8092c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x8092c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x8092c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x8092c0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x8092c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x8092c0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x8092c0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x8092c0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x8092c0` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x8092c0` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x8092c0` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x8092c0` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x8092c0` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x8092c0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x8092c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x8092c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x8092c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x8092c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x8092c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x8092c0` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x8092c0` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x8092c0` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x8092c8` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x8092c8` | **PTRADD** | `(unique, 0x100009ed, 8)` | `(unique, 0x10000435, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1270 | `0x8092c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x8092cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 1272 | `0x8092cc` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x8092cc` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x8092cc` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x8092cc` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x8092cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x8092cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x8092cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x8092cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x8092cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x8092cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x8092cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x8092cc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x8092cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x8092cc` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x8092cc` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x8092cc` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x8092cc` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x8092cc` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x8092cc` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x8092cc` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x8092cc` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x8092cc` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x8092cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x8092cc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x8092cc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x8092cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x8092cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x8092cc` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x8092cc` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x8092cc` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x8092d0` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 1303 | `0x8092d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 1304 | `0x8092d4` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x8092d4` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x8092d4` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x8092d4` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x8092d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x8092d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x8092d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x8092d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x8092d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x8092d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x8092d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x8092d4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x8092d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x8092d4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x8092d4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x8092d4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x8092d4` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x8092d4` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x8092d4` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x8092d4` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x8092d4` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x8092d4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x8092d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x8092d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x8092d4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x8092d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x8092d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x8092d4` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x8092d4` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x8092d4` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x8092d8` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 1335 | `0x8092dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 1336 | `0x8092e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 1337 | `0x8092e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x8092e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x8092ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x8092f4` | **CALL** | `` | `(ram, 0x32db40, 8), (unique, 0x10000ed9, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 1341 | `0x8092f4` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x8092f4` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x8092f4` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x8092f4` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x8092f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x8092f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x8092f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x8092f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x8092f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x8092f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x8092f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x8092f4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x8092f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x8092f4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x8092f4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x8092f4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x8092f4` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x8092f4` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x8092f4` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x8092f4` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x8092f4` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x8092f4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x8092f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x8092f4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x8092f4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x8092f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x8092f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x8092f4` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x8092f4` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x8092f4` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x8092f4` | **PTRSUB** | `(unique, 0x10000ed9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1372 | `0x8092f4` | **CAST** | `(unique, 0x10000ee1, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 1373 | `0x8092f4` | **CAST** | `(unique, 0x10000ee2, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 1374 | `0x8092fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1375 | `0x809300` | **CBRANCH** | `` | `(ram, 0x8093a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1376 | `0x809310` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1377 | `0x809318` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than |
| 1378 | `0x809318` | **CBRANCH** | `` | `(ram, 0x8093a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1379 | `0x809320` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff54, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1380 | `0x809324` | **CBRANCH** | `` | `(ram, 0x8093a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x809334` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1382 | `0x80933c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point less-than |
| 1383 | `0x80933c` | **CBRANCH** | `` | `(ram, 0x8093a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1384 | `0x809350` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1385 | `0x809350` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x809350` | **PTRADD** | `(unique, 0x100009fd, 8)` | `(unique, 0x10000575, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1387 | `0x809350` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100009fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x809358` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 1389 | `0x809360` | **CALLOTHER** | `(unique, 0x10000eeb, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f99999a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1390 | `0x809360` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000eeb, 4)` | Type cast without changing bit representation |
| 1391 | `0x809364` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 1392 | `0x809364` | **CBRANCH** | `` | `(ram, 0x809368, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1393 | `0x809364` | **COPY** | `(unique, 0x10000ebd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1394 | `0x809364` | **COPY** | `(unique, 0x10000ec1, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1395 | `0x809368` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000ebd, 4), (unique, 0x10000ec1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x80936c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40200000, 4)` | Floating-point less-than |
| 1397 | `0x809370` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5120, 4)` | Store value to memory address |
| 1398 | `0x809370` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x809370` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x809370` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x809370` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x809370` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x809370` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x809370` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x809370` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x809370` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x809370` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x809370` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x809370` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x809370` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x809370` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x809370` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x809370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x809370` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x809370` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x809370` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x809370` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x809370` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x809370` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x809370` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x809374` | **CBRANCH** | `` | `(ram, 0x809380, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x80937c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 1423 | `0x809380` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b6d, 8)` | Load value from memory address |
| 1424 | `0x809380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x809380` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x809384` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319a20, 8), (register, 0x4000, 8)` | Direct function call |
| 1427 | `0x809384` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x809384` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x809384` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x809384` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x809384` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x809384` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x809384` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x809384` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x809384` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x809384` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x809384` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x809384` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x809384` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x809384` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x809384` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x809384` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x809384` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x809384` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x809384` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x809384` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x809384` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x809384` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x809384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x809384` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x809384` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x809384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x809384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x809384` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x809384` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x809384` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x809390` | **CBRANCH** | `` | `(ram, 0x80958c, 1), (unique, 0x10000358, 1)` | Conditional branch based on boolean condition |
| 1458 | `0x809390` | **FLOAT_LESSEQUAL** | `(unique, 0x10000358, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1459 | `0x809394` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1460 | `0x80939c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1461 | `0x8093a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 1462 | `0x8093a0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1463 | `0x8093a4` | **BRANCH** | `` | `(ram, 0x80959c, 1)` | Unconditional jump to target address |
| 1464 | `0x8093a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 1465 | `0x8093a8` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x8093a8` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x8093a8` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x8093a8` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x8093a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x8093a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x8093a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x8093a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x8093a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x8093a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x8093a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x8093a8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x8093a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x8093a8` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x8093a8` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x8093a8` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x8093a8` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x8093a8` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x8093a8` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x8093a8` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x8093a8` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x8093a8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x8093a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x8093a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x8093a8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x8093a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x8093a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x8093a8` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x8093a8` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x8093a8` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xb29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x8093a8` | **COPY** | `(unique, 0x10000e55, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 1496 | `0x8093a8` | **COPY** | `(unique, 0x10000e59, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 1497 | `0x8093a8` | **COPY** | `(unique, 0x10000e5d, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 1498 | `0x8093a8` | **COPY** | `(unique, 0x10000e61, 4)` | `(ram, 0xcbb260, 4)` | Direct copy/assignment of a value |
| 1499 | `0x8093a8` | **COPY** | `(unique, 0x10000e65, 4)` | `(ram, 0xcbb264, 4)` | Direct copy/assignment of a value |
| 1500 | `0x8093a8` | **COPY** | `(unique, 0x10000e69, 4)` | `(ram, 0xcbb268, 4)` | Direct copy/assignment of a value |
| 1501 | `0x8093b0` | **CBRANCH** | `` | `(ram, 0x809880, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1502 | `0x8093b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b75, 8)` | Load value from memory address |
| 1503 | `0x8093b4` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x8093b4` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x8093c4` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1506 | `0x8093c4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1507 | `0x8093c4` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x8093c4` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x8093c4` | **PTRADD** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000455, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1510 | `0x8093c4` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(unique, 0x10000a0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x8093c4` | **PTRADD** | `(unique, 0x10000a25, 8)` | `(unique, 0x10000475, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1512 | `0x8093c4` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(unique, 0x10000a25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x8093c4` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000a15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x8093c4` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(unique, 0x10000a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x8093c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x8093c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x8093e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (ram, 0xcbb274, 4)` | Floating-point subtraction |
| 1518 | `0x8093f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (ram, 0xcbb270, 4)` | Floating-point subtraction |
| 1519 | `0x8093f4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (ram, 0xcbb244, 4)` | Floating-point multiplication |
| 1520 | `0x8093f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcbb264, 4)` | Floating-point multiplication |
| 1521 | `0x8093fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1522 | `0x8093fc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1523 | `0x809400` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb260, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1524 | `0x809400` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1525 | `0x809404` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (ram, 0xcbb278, 4)` | Floating-point subtraction |
| 1526 | `0x809408` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb248, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1527 | `0x809408` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1528 | `0x80940c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb268, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1529 | `0x80940c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1530 | `0x809414` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1531 | `0x809414` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x809414` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x809414` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x809414` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x809414` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x809414` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x809414` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x809414` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x809414` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x809414` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x809414` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x809414` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x809414` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x809414` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x809414` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x809414` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x809414` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x809414` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x809414` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x809414` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x809414` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x809414` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x809414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x809414` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x809414` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x809414` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x809414` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x809414` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x809414` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x809414` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x80941c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 1562 | `0x80941c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x80941c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x80941c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x80941c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x80941c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x80941c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x80941c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x80941c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x80941c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x80941c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x80941c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x80941c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x80941c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x80941c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x80941c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x80941c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x80941c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x80941c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x80941c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x80941c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x80941c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x80941c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x80941c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x80941c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x80941c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x80941c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x80941c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x80941c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x80941c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x80941c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xba5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x809428` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1593 | `0x809428` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x809428` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x809428` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x809428` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x809428` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x809428` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x809428` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x809428` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x809428` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x809428` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x809428` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x809428` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x809428` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x809428` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x809428` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x809428` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x809428` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x809428` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x809428` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x809428` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x809428` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x809428` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x809428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x809428` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x809428` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x809428` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x809428` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x809428` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x809428` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x809428` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x80942c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b9d, 8)` | Load value from memory address |
| 1624 | `0x80942c` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x809438` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1626 | `0x809438` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x809438` | **PTRSUB** | `(unique, 0x10000d3d, 8)` | `(unique, 0x10000ca5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x809438` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0x10000d3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x809438` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x10000dad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x809438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000df5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x80943c` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x80943c` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(unique, 0x10000cb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x80943c` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(unique, 0x10000d4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x80943c` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(unique, 0x10000dbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x80943c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x809440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x809444` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1638 | `0x809448` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1639 | `0x809448` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e95, 8), (unique, 0x10000e9d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x809448` | **COPY** | `(unique, 0x10000e95, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1641 | `0x809448` | **COPY** | `(unique, 0x10000e9d, 8)` | `(unique, 0x10000ee3, 8)` | Direct copy/assignment of a value |
| 1642 | `0x809448` | **CAST** | `(unique, 0x10000ee3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1643 | `0x80944c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dcd, 8)` | Load value from memory address |
| 1644 | `0x80944c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1645 | `0x80944c` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x80944c` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x80944c` | **PTRSUB** | `(unique, 0x10000d5d, 8)` | `(unique, 0x10000ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x80944c` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x10000cd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x80944c` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(unique, 0x10000d5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x80944c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x809450` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1652 | `0x809450` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x809450` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(unique, 0x10000ce5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x809450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x809454` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1656 | `0x809458` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1657 | `0x80945c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000e59, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1658 | `0x809460` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000e65, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1659 | `0x809464` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1660 | `0x809468` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000e55, 4)` | Floating-point multiplication |
| 1661 | `0x809468` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1662 | `0x80946c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000e61, 4)` | Floating-point multiplication |
| 1663 | `0x80946c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1664 | `0x809470` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x10000e5d, 4)` | Floating-point multiplication |
| 1665 | `0x809470` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1666 | `0x809474` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x10000e69, 4)` | Floating-point multiplication |
| 1667 | `0x809474` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1668 | `0x809478` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1669 | `0x809478` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x809478` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x809478` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x809478` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x809478` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x809478` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x809478` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x809478` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x809478` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x809478` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x809478` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x809478` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x809478` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x809478` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x809478` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x809478` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x809478` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x809478` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x809478` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x809478` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x809478` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x809478` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x809478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x809478` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x809478` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x809478` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x809478` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x809478` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x809478` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x809478` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x809480` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 1700 | `0x809480` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x809480` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x809480` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x809480` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x809480` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x809480` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x809480` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x809480` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x809480` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x809480` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x809480` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x809480` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x809480` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x809480` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x809480` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x809480` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x809480` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x809480` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x809480` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x809480` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x809480` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x809480` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x809480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x809480` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x809480` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x809480` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x809480` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x809480` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x809480` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x809480` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x80948c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1731 | `0x80948c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x80948c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x80948c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x80948c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x80948c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x80948c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x80948c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x80948c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x80948c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x80948c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x80948c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x80948c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x80948c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x80948c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x80948c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x80948c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x80948c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x80948c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x80948c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x80948c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x80948c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x80948c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x80948c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x80948c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x80948c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x80948c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x80948c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x80948c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x80948c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x80948c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x8094a0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 1762 | `0x8094b4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 1763 | `0x8094b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1764 | `0x8094c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1765 | `0x8094c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1766 | `0x8094c4` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1767 | `0x8094cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1768 | `0x8094d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1769 | `0x8094d4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x40f00000, 4)` | Floating-point multiplication |
| 1770 | `0x8094d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1771 | `0x8094d8` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1772 | `0x8094dc` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x40f00000, 4)` | Floating-point multiplication |
| 1773 | `0x8094e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 1774 | `0x8094e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point addition |
| 1775 | `0x8094e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1776 | `0x8094ec` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 1777 | `0x8094f0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1778 | `0x8094f4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1779 | `0x80951c` | **CALL** | `` | `(ram, 0x31d2e0, 8), (register, 0x5160, 4), (register, 0x5180, 4), (re...` | Direct function call |
| 1780 | `0x80951c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x80951c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x80951c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x80951c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x80951c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x80951c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x80951c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x80951c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x80951c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x80951c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x80951c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x80951c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x80951c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x80951c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x80951c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x80951c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x80951c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x80951c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x80951c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x80951c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x80951c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x80951c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x80951c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x80951c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x80951c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x80951c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x80951c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x80951c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x80951c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x80951c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x80952c` | **FLOAT_ADD** | `(unique, 0x100002e0, 4)` | `(register, 0x5160, 4), (unique, 0x100002e4, 4)` | Floating-point addition |
| 1811 | `0x80952c` | **FLOAT_MULT** | `(unique, 0x100002e4, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1812 | `0x809534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1813 | `0x809534` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x809534` | **PTRADD** | `(unique, 0x10000a3d, 8)` | `(unique, 0x10000525, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1815 | `0x809534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a3d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x809538` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1817 | `0x809538` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x809538` | **PTRADD** | `(unique, 0x10000a4d, 8)` | `(unique, 0x100004e5, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1819 | `0x809538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a4d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x80953c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1821 | `0x80953c` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x80953c` | **PTRADD** | `(unique, 0x10000a5d, 8)` | `(unique, 0x100004a5, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1823 | `0x80953c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a5d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1824 | `0x809544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1825 | `0x809544` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1826 | `0x809548` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1827 | `0x80954c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1828 | `0x809554` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 1829 | `0x809558` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 1830 | `0x809560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1831 | `0x809560` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1832 | `0x809564` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1833 | `0x809564` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100002e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1834 | `0x809568` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1835 | `0x809568` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x100002e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1836 | `0x80956c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1837 | `0x80956c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1838 | `0x809584` | **CALL** | `` | `(ram, 0x31d2e0, 8), (unique, 0x100002e0, 4), (register, 0x5020, 4), (...` | Direct function call |
| 1839 | `0x809584` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x809584` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x809584` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x809584` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x809584` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x809584` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x809584` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x809584` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x809584` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x809584` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x809584` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x809584` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x809584` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x809584` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x809584` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x809584` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x809584` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x809584` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x809584` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x809584` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x809584` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x809584` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x809584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x809584` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x809584` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x809584` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x809584` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x809584` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x809584` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x809584` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x809588` | **BRANCH** | `` | `(ram, 0x809880, 1)` | Unconditional jump to target address |
| 1870 | `0x809590` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 1871 | `0x809598` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5120, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 1872 | `0x80959c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x80959c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x8095a4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8)` | Direct function call |
| 1875 | `0x8095a4` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x8095a4` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x8095a4` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x8095a4` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x8095a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x8095a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x8095a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x8095a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x8095a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x8095a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x8095a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x8095a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x8095a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x8095a4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x8095a4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x8095a4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x8095a4` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x8095a4` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x8095a4` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x8095a4` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x8095a4` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x8095a4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x8095a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x8095a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x8095a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x8095a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x8095a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x8095a4` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x8095a4` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x8095a4` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x8095b0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8)` | Direct function call |
| 1906 | `0x8095b0` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x8095b0` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x8095b0` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x8095b0` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x8095b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x8095b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x8095b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x8095b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x8095b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x8095b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x8095b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x8095b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x8095b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x8095b0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x8095b0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x8095b0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x8095b0` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x8095b0` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x8095b0` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x8095b0` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x8095b0` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x8095b0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x8095b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x8095b0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x8095b0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x8095b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x8095b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x8095b0` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x8095b0` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x8095b0` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x8095b8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1937 | `0x8095bc` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x8095bc` | **PTRADD** | `(unique, 0x10000a6d, 8)` | `(unique, 0x10000585, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1939 | `0x8095bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a6d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x8095c0` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x8095c0` | **PTRADD** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000565, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1942 | `0x8095c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a7d, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x8095c4` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x8095c4` | **PTRADD** | `(unique, 0x10000a8d, 8)` | `(unique, 0x100004b5, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1945 | `0x8095c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a8d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x8095c8` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x8095c8` | **PTRADD** | `(unique, 0x10000a9d, 8)` | `(unique, 0x100004f5, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1948 | `0x8095c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a9d, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x8095cc` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x8095cc` | **PTRADD** | `(unique, 0x10000aad, 8)` | `(unique, 0x10000535, 8), (register, 0x40c0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1951 | `0x8095cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000aad, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x8095e4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x8095e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x8095e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x8095e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x8095e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x8095e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x8095e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x8095e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x8095e4` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x8095f8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1984 | `0x8095f8` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(const, 0x0, 8), (const, 0xe2b0ec, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x8095f8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100005d5, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1986 | `0x8095fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 1987 | `0x809600` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1988 | `0x809604` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 1989 | `0x809608` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1990 | `0x80960c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 1991 | `0x809610` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point addition |
| 1992 | `0x809614` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1993 | `0x809624` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5160, 4)` | Direct function call |
| 1994 | `0x809624` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x809624` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x809624` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x809624` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x809624` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x809624` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x809624` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x809624` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x809624` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x809624` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x809624` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x809624` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x809624` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x809624` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x809624` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x809624` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x809624` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x809624` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x809624` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x809624` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x809624` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x809624` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x809624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x809624` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x809624` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x809624` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x809624` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x809624` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x809624` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x809624` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x809630` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5160, 4)` | Direct function call |
| 2025 | `0x809630` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x809630` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x809630` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x809630` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x809630` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x809630` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x809630` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x809630` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x809630` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x809630` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x809630` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x809630` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x809630` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x809630` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x809630` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x809630` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x809630` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x809630` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x809630` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x809630` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x809630` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x809630` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x809630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x809630` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x809630` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x809630` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x809630` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x809630` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x809630` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x809630` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x80963c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 2056 | `0x809640` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2057 | `0x809644` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2058 | `0x809648` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x51a0, 4), (register, 0x5140, 4)` | Floating-point addition |
| 2059 | `0x80964c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 2060 | `0x809654` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x51a0, 4)` | Direct function call |
| 2061 | `0x809654` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x809654` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x809654` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x809654` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x809654` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x809654` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x809654` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x809654` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x809654` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x809654` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x809654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x809654` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x809654` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x809654` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x809654` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x809654` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x809654` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x809654` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x809654` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x809654` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x809654` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x809654` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x809654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x809654` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x809654` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x809654` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x809654` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x809654` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x809654` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x809654` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x809660` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x51a0, 4)` | Direct function call |
| 2092 | `0x809660` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x809660` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x809660` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x809660` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x809660` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x809660` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x809660` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x809660` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x809660` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x809660` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x809660` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x809660` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x809660` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x809660` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x809660` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x809660` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x809660` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x809660` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x809660` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x809660` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x809660` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x809660` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x809660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x809660` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x809660` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x809660` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x809660` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x809660` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x809660` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x809660` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x80966c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0xc1700000, 4)` | Floating-point addition |
| 2123 | `0x809670` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2124 | `0x809674` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2125 | `0x809678` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 2126 | `0x809680` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x51e0, 4)` | Direct function call |
| 2127 | `0x809680` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x809680` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x809680` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x809680` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x809680` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x809680` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x809680` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x809680` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x809680` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x809680` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x809680` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x809680` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x809680` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x809680` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x809680` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x809680` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x809680` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x809680` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x809680` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x809680` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x809680` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x809680` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x809680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x809680` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x809680` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x809680` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x809680` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x809680` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x809680` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x809680` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x80968c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x51e0, 4)` | Direct function call |
| 2158 | `0x80968c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x80968c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x80968c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x80968c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x80968c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x80968c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x80968c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x80968c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x80968c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x80968c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x80968c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x80968c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x80968c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x80968c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x80968c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x80968c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x80968c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x80968c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x80968c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x80968c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x80968c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x80968c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x80968c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x80968c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x80968c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x80968c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x80968c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x80968c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x80968c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x80968c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x80969c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2189 | `0x8096a0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2190 | `0x8096a0` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2191 | `0x8096a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2192 | `0x8096a4` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2193 | `0x8096a8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2194 | `0x8096a8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2195 | `0x8096b0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2196 | `0x8096b0` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2197 | `0x8096b4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2198 | `0x8096b4` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2199 | `0x8096bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2200 | `0x8096bc` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2201 | `0x8096ec` | **CALL** | `` | `(ram, 0x31d2e0, 8), (register, 0x5180, 4), (register, 0x5160, 4), (re...` | Direct function call |
| 2202 | `0x8096ec` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x8096ec` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x8096ec` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x8096ec` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x8096ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x8096ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x8096ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x8096ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x8096ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x8096ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x8096ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x8096ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x8096ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x8096ec` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x8096ec` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x8096ec` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x8096ec` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x8096ec` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x8096ec` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x8096ec` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x8096ec` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x8096ec` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x8096ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x8096ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x8096ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x8096ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x8096ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x8096ec` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x8096ec` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x8096ec` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x927, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x8096f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 2233 | `0x8096f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 2234 | `0x8096f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point addition |
| 2235 | `0x8096fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 2236 | `0x809704` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2237 | `0x809708` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point division |
| 2238 | `0x80970c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2239 | `0x809710` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2240 | `0x809714` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2241 | `0x809718` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2242 | `0x80971c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2243 | `0x809720` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2244 | `0x809730` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 2245 | `0x809730` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2246 | `0x809734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 2247 | `0x809734` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2248 | `0x809738` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 2249 | `0x809738` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2250 | `0x80973c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 2251 | `0x80973c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2252 | `0x809740` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 2253 | `0x809740` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2254 | `0x809744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 2255 | `0x809744` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2256 | `0x809748` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 2257 | `0x809748` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x809748` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x809748` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x809748` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x809748` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x809748` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x809748` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x809748` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x809748` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x809748` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x809748` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x809748` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x809748` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x809748` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x809748` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x809748` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x809748` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x809748` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x809748` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x809748` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x809748` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x809748` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x809748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x809748` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x809748` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x809748` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x809748` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x809748` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x809748` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x809748` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x809754` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 2288 | `0x809754` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x809754` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x809754` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x809754` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x809754` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x809754` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x809754` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x809754` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x809754` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x809754` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x809754` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x809754` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x809754` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x809754` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x809754` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x809754` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x809754` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x809754` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x809754` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x809754` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x809754` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x809754` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x809754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x809754` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x809754` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x809754` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x809754` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x809754` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x809754` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x809754` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x809760` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 2319 | `0x809760` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x809760` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x809760` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x809760` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x809760` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x809760` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x809760` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x809760` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x809760` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x809760` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x809760` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x809760` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x809760` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x809760` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x809760` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x809760` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x809760` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x809760` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x809760` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x809760` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x809760` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x809760` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x809760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x809760` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x809760` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x809760` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x809760` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x809760` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x809760` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x809760` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x987, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x80976c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2350 | `0x809770` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2351 | `0x809774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2352 | `0x809778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2353 | `0x8097a4` | **CALL** | `` | `(ram, 0x31d2e0, 8), (register, 0x5140, 4), (register, 0x5160, 4), (re...` | Direct function call |
| 2354 | `0x8097a4` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x8097a4` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x8097a4` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x8097a4` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x8097a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x8097a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x8097a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x8097a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x8097a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x8097a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x8097a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x8097a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x8097a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x8097a4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x8097a4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x8097a4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x8097a4` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x8097a4` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x8097a4` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x8097a4` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x8097a4` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x8097a4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x8097a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x8097a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x8097a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x8097a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x8097a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x8097a4` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x8097a4` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x8097a4` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x8097a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 2385 | `0x8097b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 2386 | `0x8097b4` | **CBRANCH** | `` | `(ram, 0x8095e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2387 | `0x8097b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 2388 | `0x8097c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2389 | `0x8097c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2390 | `0x8097cc` | **CBRANCH** | `` | `(ram, 0x809804, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2391 | `0x8097d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2392 | `0x8097e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 2393 | `0x8097ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2394 | `0x8097ec` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x8097ec` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x8097ec` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x8097ec` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x8097ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x8097ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x8097ec` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x8097ec` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x8097ec` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x8097ec` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x8097ec` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x8097ec` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x8097ec` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x8097ec` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x8097ec` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x8097ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x8097ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x8097ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x8097ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x8097ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x8097ec` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x8097ec` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x8097ec` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xa04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x809800` | **BRANCH** | `` | `(ram, 0x80985c, 1)` | Unconditional jump to target address |
| 2418 | `0x809804` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2419 | `0x80981c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 2420 | `0x809820` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 2421 | `0x809820` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(const, 0x0, 8), (const, 0xe2b0ec, 8)` | Pointer subtraction or struct field offset access |
| 2422 | `0x809820` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100005dd, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2423 | `0x809824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2424 | `0x809824` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x809824` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x809824` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x809824` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x809824` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x809824` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x809824` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x809824` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x809824` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x809824` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x809824` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x809824` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x809824` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x809824` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x809824` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x809824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x809824` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x809824` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x809824` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x809824` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x809824` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x809824` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x809824` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x80982c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 2448 | `0x809838` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 2449 | `0x80983c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2450 | `0x80983c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x80983c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x80983c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x80983c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x80983c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x80983c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x80983c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x80983c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x80983c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x80983c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x80983c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x80983c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x80983c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x80983c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x80983c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x80983c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x80983c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x80983c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x80983c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x80983c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x80983c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x80983c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x80983c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x80983c` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(const, 0x0, 8), (const, 0xe2b0ec, 8)` | Pointer subtraction or struct field offset access |
| 2474 | `0x80983c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100005e5, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2475 | `0x809840` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 2476 | `0x809844` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2477 | `0x809844` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x809844` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x809844` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x809844` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x809844` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x809844` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x809844` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x809844` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x809844` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x809844` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x809844` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x809844` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x809844` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x809844` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x809844` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x809844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x809844` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x809844` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x809844` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x809844` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x809844` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x809844` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x809844` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x80985c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x80985c` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x80986c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2525 | `0x80986c` | **CBRANCH** | `` | `(ram, 0x809874, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2526 | `0x809870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 2527 | `0x809870` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x809870` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x809870` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x809870` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x809870` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x809870` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x809870` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x809870` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x809870` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x809870` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x809870` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x809870` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x809870` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x809870` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x809870` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x809870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x809870` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x809870` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x809870` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x809870` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x809870` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x809870` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x809870` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x809874` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x809874` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x809874` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x809874` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x809874` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x809874` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x809874` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x809874` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x809874` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x809874` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x80987c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2574 | `0x80987c` | **CBRANCH** | `` | `(ram, 0x808eb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2575 | `0x809880` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x809880` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x809880` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x809880` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x809880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x809880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x809880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x809880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x809880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x809880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x809880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4), (ram, 0xcbb270, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4), (ram, 0xcbb274, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4), (ram, 0xcbb278, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x809880` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x809880` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x809880` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x809880` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x809880` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x809880` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x809888` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 2606 | `0x809888` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x809888` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x809888` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x809888` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x809888` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x809888` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x809888` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x809888` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x809888` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x809888` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x809888` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x809888` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x809888` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x809888` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x809888` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x809888` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x809888` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x809888` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x809888` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x809888` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x809888` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x809888` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x809888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x809888` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x809888` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x809888` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x809888` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x809888` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x809888` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x809888` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x809894` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 2637 | `0x809894` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x809894` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x809894` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x809894` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x809894` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x809894` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x809894` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x809894` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x809894` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x809894` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x809894` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x809894` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x809894` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x809894` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x809894` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x809894` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x809894` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x809894` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x809894` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x809894` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x809894` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x809894` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x809894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x809894` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x809894` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x809894` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x809894` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x809894` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x809894` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x809894` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x8098a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 2668 | `0x8098a0` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x8098a0` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x8098a0` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x8098a0` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x8098a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x8098a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x8098a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x8098a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x8098a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x8098a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x8098a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x8098a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x8098a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x8098a0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x8098a0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x8098a0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x8098a0` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x8098a0` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x8098a0` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x8098a0` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x8098a0` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x8098a0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x8098a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x8098a0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x8098a0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x8098a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x8098a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x8098a0` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x8098a0` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x8098a0` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x8098a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 2699 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x8098a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x8098a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x8098a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x8098a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x8098a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x8098a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x8098a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4), (ram, 0xcbb270, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4), (ram, 0xcbb274, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4), (ram, 0xcbb278, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x8098a8` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x8098ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer inequality comparison (!=) |
| 2730 | `0x8098b0` | **CBRANCH** | `` | `(ram, 0x808f28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2731 | `0x8098b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 2732 | `0x8098c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2733 | `0x8098c0` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2734 | `0x8098c0` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x100003a5, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2735 | `0x8098c0` | **PTRADD** | `(unique, 0x10000ba5, 8)` | `(unique, 0x10000ac5, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2736 | `0x8098c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ba5, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2737 | `0x8098c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| 2738 | `0x8098c8` | **CBRANCH** | `` | `(ram, 0x809b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2739 | `0x8098d4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 2740 | `0x8098d4` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x8098d4` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x8098d4` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x8098d4` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x8098d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x8098d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x8098d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x8098d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x8098d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x8098d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x8098d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x8098d4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x8098d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x8098d4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x8098d4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x8098d4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x8098d4` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x8098d4` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x8098d4` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x8098d4` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x8098d4` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x8098d4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x8098d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x8098d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x8098d4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x8098d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x8098d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x8098d4` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x8098d4` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x8098d4` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x8098e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 2771 | `0x8098e0` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x8098e0` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x8098e0` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x8098e0` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x8098e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x8098e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x8098e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x8098e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x8098e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x8098e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x8098e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x8098e0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x8098e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x8098e0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x8098e0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x8098e0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x8098e0` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x8098e0` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x8098e0` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x8098e0` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x8098e0` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x8098e0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x8098e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x8098e0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x8098e0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x8098e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x8098e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x8098e0` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x8098e0` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x8098e0` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x8098ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 2802 | `0x8098ec` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x8098ec` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x8098ec` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x8098ec` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x8098ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x8098ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x8098ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x8098ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x8098ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x8098ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x8098ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x8098ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x8098ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x8098ec` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x8098ec` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x8098ec` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x8098ec` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x8098ec` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x8098ec` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x8098ec` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x8098ec` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x8098ec` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x8098ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x8098ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x8098ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x8098ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x8098ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x8098ec` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x8098ec` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x8098ec` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x8098f8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 2833 | `0x8098f8` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x8098f8` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x8098f8` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x8098f8` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x8098f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x8098f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x8098f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x8098f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x8098f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x8098f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x8098f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x8098f8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x8098f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x8098f8` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x8098f8` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x8098f8` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x8098f8` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x8098f8` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x8098f8` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x8098f8` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x8098f8` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x8098f8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x8098f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x8098f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x8098f8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x8098f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x8098f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x8098f8` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x8098f8` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x8098f8` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x809904` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 2864 | `0x809904` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x809904` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x809904` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x809904` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x809904` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x809904` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x809904` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x809904` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x809904` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x809904` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x809904` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x809904` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x809904` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x809904` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x809904` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x809904` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x809904` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x809904` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x809904` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x809904` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x809904` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x809904` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x809904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x809904` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x809904` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x809904` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x809904` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x809904` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x809904` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x809904` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x809918` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b5, 8)` | Load value from memory address |
| 2895 | `0x809918` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2896 | `0x80991c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 2897 | `0x80991c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x80991c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x80991c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x80991c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x80991c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x80991c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x80991c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x80991c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x80991c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x80991c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x80991c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x80991c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x80991c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x80991c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x80991c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x80991c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x80991c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x80991c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x80991c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x80991c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x80991c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x80991c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x80991c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x80991c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x80991c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x80991c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x80991c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x80991c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x80991c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x80991c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x809928` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2928 | `0x809928` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2929 | `0x809928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bd, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x80992c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2931 | `0x80992c` | **CBRANCH** | `` | `(ram, 0x80993c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2932 | `0x80992c` | **COPY** | `(unique, 0x10000ead, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 2933 | `0x809930` | **LOAD** | `(unique, 0x10000f1f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2934 | `0x809930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2935 | `0x809930` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000f1f, 8)` | Type cast without changing bit representation |
| 2936 | `0x809934` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (ram, 0xcdc738, 8)` | Integer inequality comparison (!=) |
| 2937 | `0x809938` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2938 | `0x809938` | **COPY** | `(unique, 0x10000ea5, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 2939 | `0x80993c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2940 | `0x80993c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2941 | `0x80993c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000ead, 8), (unique, 0x10000ead, 8), (unique, 0x10000ea5...` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x80993c` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x80993c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d5, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 2944 | `0x809944` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2945 | `0x809944` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2946 | `0x809944` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(unique, 0x100007ed, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2947 | `0x809944` | **PTRADD** | `(unique, 0x10000cf5, 8)` | `(unique, 0x10000bcd, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2948 | `0x809944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2949 | `0x809948` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2950 | `0x809948` | **CBRANCH** | `` | `(ram, 0x8099c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2951 | `0x809950` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 2952 | `0x809968` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2953 | `0x809968` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2954 | `0x809968` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0x100003b5, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2955 | `0x809968` | **PTRADD** | `(unique, 0x10000bdd, 8)` | `(unique, 0x10000add, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2956 | `0x809968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bdd, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 2957 | `0x80996c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2958 | `0x80996c` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2959 | `0x80996c` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x100003d5, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2960 | `0x80996c` | **PTRADD** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000af5, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2961 | `0x80996c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bed, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 2962 | `0x809974` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2963 | `0x809978` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2964 | `0x80997c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2965 | `0x80997c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2966 | `0x809980` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2967 | `0x809980` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2968 | `0x809988` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2969 | `0x80998c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2970 | `0x809994` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 2971 | `0x809998` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2972 | `0x809998` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2973 | `0x8099a0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (const, 0x3bc90fdb, 4)` | Floating-point multiplication |
| 2974 | `0x8099c0` | **CALL** | `` | `(ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 2975 | `0x8099c0` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x8099c0` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x8099c0` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x8099c0` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x8099c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x8099c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x8099c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x8099c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x8099c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x8099c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x8099c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x8099c0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x8099c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x8099c0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x8099c0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x8099c0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x8099c0` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x8099c0` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x8099c0` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x8099c0` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x8099c0` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x8099c0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x8099c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x8099c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x8099c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x8099c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x8099c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x8099c0` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x8099c0` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x8099c0` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x8099c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3006 | `0x8099c4` | **CBRANCH** | `` | `(ram, 0x809a34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3007 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x8099c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x8099c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x8099c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x8099c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x8099c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x8099c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x8099c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x8099c4` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x8099c8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3038 | `0x8099c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3039 | `0x8099c8` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3040 | `0x8099c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000080d, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3041 | `0x8099d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d85, 8)` | Load value from memory address |
| 3042 | `0x8099d4` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3043 | `0x8099d4` | **PTRSUB** | `(unique, 0x10000c0d, 8)` | `(unique, 0x10000825, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 3044 | `0x8099d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c0d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3045 | `0x8099d4` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3046 | `0x8099d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10000f27, 8)` | Direct function call |
| 3047 | `0x8099d8` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x8099d8` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x8099d8` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x8099d8` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x8099d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x8099d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x8099d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x8099d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x8099d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x8099d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x8099d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x8099d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x8099d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x8099d8` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x8099d8` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x8099d8` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x8099d8` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x8099d8` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x8099d8` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x8099d8` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x8099d8` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x8099d8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x8099d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x8099d8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x8099d8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x8099d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x8099d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x8099d8` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x8099d8` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x8099d8` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x8099d8` | **PTRSUB** | `(unique, 0x10000f27, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3078 | `0x8099e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 3079 | `0x8099e4` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x8099e4` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x8099e4` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x8099e4` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x8099e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x8099e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x8099e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x8099e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x8099e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x8099e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x8099e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x8099e4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x8099e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x8099e4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x8099e4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x8099e4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x8099e4` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x8099e4` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x8099e4` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x8099e4` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x8099e4` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x8099e4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x8099e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x8099e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x8099e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x8099e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x8099e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x8099e4` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x8099e4` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x8099e4` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x8099e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 3110 | `0x8099ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3111 | `0x8099ec` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3112 | `0x8099ec` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(unique, 0x10000835, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3113 | `0x8099ec` | **PTRSUB** | `(unique, 0x10000d0d, 8)` | `(unique, 0x10000c1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3114 | `0x8099ec` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(unique, 0x10000d0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x8099ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d8d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3116 | `0x8099f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3117 | `0x8099f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3118 | `0x809a00` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3119 | `0x809a00` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(unique, 0x1000084d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3120 | `0x809a00` | **PTRSUB** | `(unique, 0x10000d1d, 8)` | `(unique, 0x10000c2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3121 | `0x809a00` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(unique, 0x10000d1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3122 | `0x809a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3123 | `0x809a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3124 | `0x809a08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3125 | `0x809a0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3126 | `0x809a0c` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x809a0c` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(unique, 0x100003c5, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3128 | `0x809a0c` | **PTRADD** | `(unique, 0x10000c3d, 8)` | `(unique, 0x10000b0d, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3129 | `0x809a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c3d, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 3130 | `0x809a10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3131 | `0x809a10` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3132 | `0x809a10` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x100003e5, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3133 | `0x809a10` | **PTRADD** | `(unique, 0x10000c4d, 8)` | `(unique, 0x10000b25, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3134 | `0x809a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4d, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 3135 | `0x809a14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3136 | `0x809a14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e85, 8), (unique, 0x10000e8d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3137 | `0x809a14` | **COPY** | `(unique, 0x10000e85, 8)` | `(unique, 0x10000f2f, 8)` | Direct copy/assignment of a value |
| 3138 | `0x809a14` | **COPY** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000f37, 8)` | Direct copy/assignment of a value |
| 3139 | `0x809a14` | **CAST** | `(unique, 0x10000f2f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3140 | `0x809a14` | **CAST** | `(unique, 0x10000f37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3141 | `0x809a1c` | **LOAD** | `(unique, 0x1000034c, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 3142 | `0x809a20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3143 | `0x809a2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326720, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 3144 | `0x809a2c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x809a2c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x809a2c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x809a2c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x809a2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x809a2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x809a2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x809a2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x809a2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x809a2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x809a2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x809a2c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x809a2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x809a2c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x809a2c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x809a2c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x809a2c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x809a2c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x809a2c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x809a2c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x809a2c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x809a2c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x809a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x809a2c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x809a2c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x809a2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x809a2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x809a2c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x809a2c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x809a2c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x809a2c` | **CAST** | `(unique, 0x10000f3f, 12)` | `(unique, 0x1000034c, 12)` | Type cast without changing bit representation |
| 3175 | `0x809a30` | **BRANCH** | `` | `(ram, 0x809a38, 1)` | Unconditional jump to target address |
| 3176 | `0x809a34` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3177 | `0x809a38` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x809a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x809a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x809a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x809a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x809a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x809a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x809a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x809a38` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x809a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (ram, 0xe2b0e0, 8)` | Integer inequality comparison (!=) |
| 3209 | `0x809a44` | **CBRANCH** | `` | `(ram, 0x809a58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3210 | `0x809a44` | **COPY** | `(unique, 0x10000ec5, 8)` | `(ram, 0xe2b0e0, 8)` | Direct copy/assignment of a value |
| 3211 | `0x809a48` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3212 | `0x809a54` | **COPY** | `(unique, 0x10000ecd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3213 | `0x809a58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3214 | `0x809a58` | **CBRANCH** | `` | `(ram, 0x809b44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3215 | `0x809a58` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(unique, 0x10000ec5, 8), (unique, 0x10000ecd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x809a58` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x809a5c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3218 | `0x809a5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3219 | `0x809a5c` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3220 | `0x809a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000875, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3221 | `0x809a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3222 | `0x809a64` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3223 | `0x809a64` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(unique, 0x1000088d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 3224 | `0x809a64` | **PTRADD** | `(unique, 0x10000d2d, 8)` | `(unique, 0x10000c6d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3225 | `0x809a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d2d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3226 | `0x809a68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3227 | `0x809a68` | **CBRANCH** | `` | `(ram, 0x809b44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3228 | `0x809a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3229 | `0x809a6c` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3230 | `0x809a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3231 | `0x809a70` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3232 | `0x809a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3233 | `0x809a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3234 | `0x809a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 3235 | `0x809a7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3236 | `0x809a80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3237 | `0x809a84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3238 | `0x809a84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e75, 8), (unique, 0x10000e7d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3239 | `0x809a84` | **COPY** | `(unique, 0x10000e75, 8)` | `(unique, 0x10000f4b, 8)` | Direct copy/assignment of a value |
| 3240 | `0x809a84` | **COPY** | `(unique, 0x10000e7d, 8)` | `(unique, 0x10000f53, 8)` | Direct copy/assignment of a value |
| 3241 | `0x809a84` | **CAST** | `(unique, 0x10000f4b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3242 | `0x809a84` | **CAST** | `(unique, 0x10000f53, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3243 | `0x809a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 3244 | `0x809a94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x3b500, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 3245 | `0x809a94` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x809a94` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x809a94` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x809a94` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x809a94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x809a94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x809a94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x809a94` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x809a94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x809a94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x809a94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x809a94` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x809a94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x809a94` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x809a94` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x809a94` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x809a94` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x809a94` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x809a94` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x809a94` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x809a94` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x809a94` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x809a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x809a94` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x809a94` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x809a94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x809a94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x809a94` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x809a94` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x809a94` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x809a98` | **CBRANCH** | `` | `(ram, 0x809b44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3276 | `0x809aa0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point division |
| 3277 | `0x809aa8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3278 | `0x809aa8` | **CBRANCH** | `` | `(ram, 0x809abc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3279 | `0x809ab0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 3280 | `0x809ab4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 3281 | `0x809abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3282 | `0x809abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3283 | `0x809ad4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xe2b0e8, 4)` | Integer subtraction |
| 3284 | `0x809ad8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 3285 | `0x809adc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbb000000, 4)` | Floating-point multiplication |
| 3286 | `0x809adc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 3287 | `0x809ae4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 3288 | `0x809ae4` | **CBRANCH** | `` | `(ram, 0x809ae8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3289 | `0x809ae4` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3290 | `0x809ae8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x79a00, 4), (const, 0x2e8, 4)` | Signed integer less-than (<) |
| 3291 | `0x809ae8` | **CBRANCH** | `` | `(ram, 0x809af4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3292 | `0x809ae8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x809aec` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 3294 | `0x809af0` | **BRANCH** | `` | `(ram, 0x809b08, 1)` | Unconditional jump to target address |
| 3295 | `0x809af4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Integer addition |
| 3296 | `0x809af8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 3297 | `0x809afc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3298 | `0x809afc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000e6d, 4), (unique, 0x10000e71, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x809afc` | **COPY** | `(unique, 0x10000e6d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 3300 | `0x809afc` | **COPY** | `(unique, 0x10000e71, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 3301 | `0x809b00` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 3302 | `0x809b04` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x10000389, 2), (const, 0x46, 2)` | Integer addition |
| 3303 | `0x809b04` | **SUBPIECE** | `(unique, 0x10000389, 2)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3304 | `0x809b08` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x809b0c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 3306 | `0x809b10` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 3307 | `0x809b14` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3308 | `0x809b14` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 3309 | `0x809b18` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| 3310 | `0x809b2c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (const, 0x3bc90fdb, 4)` | Floating-point multiplication |
| 3311 | `0x809b40` | **CALL** | `` | `(ram, 0x330990, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 3312 | `0x809b40` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3313 | `0x809b40` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x809b40` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x809b40` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x809b40` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x809b40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x809b40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x809b40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x809b40` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x809b40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x809b40` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x809b40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x809b40` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x809b40` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x809b40` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x809b40` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x809b40` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x809b40` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x809b40` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x809b40` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x809b40` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x809b40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x809b40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x809b40` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x809b40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x809b40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x809b40` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x809b40` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x809b40` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x809b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x809b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x809b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x809b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x809b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4), (ram, 0xcbb270, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4), (ram, 0xcbb274, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4), (ram, 0xcbb278, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x809b44` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x809b4c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 3370 | `0x809b4c` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x809b4c` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x809b4c` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x809b4c` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x809b4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x809b4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x809b4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x809b4c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x809b4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x809b4c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x809b4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x809b4c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x809b4c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x809b4c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x809b4c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x809b4c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x809b4c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x809b4c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x809b4c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x809b4c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x809b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x809b4c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x809b4c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x809b4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x809b4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x809b4c` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x809b4c` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x809b4c` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x809b58` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 3399 | `0x809b58` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x809b58` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x809b58` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x809b58` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x809b58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x809b58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x809b58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x809b58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x809b58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x809b58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x809b58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x809b58` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x809b58` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x809b58` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x809b58` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x809b58` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x809b58` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x809b58` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x809b58` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x809b58` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x809b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x809b58` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x809b58` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x809b58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x809b58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x809b58` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x809b58` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x809b58` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3429 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3431 | `0x809b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3432 | `0x809b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3433 | `0x809b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x809b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3435 | `0x809b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3436 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3437 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3439 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x809b5c` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x809b64` | **CALL** | `` | `(ram, 0x32cf30, 8), (unique, 0x10000405, 8), (const, 0x0, 4)` | Direct function call |
| 3456 | `0x809b64` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x809b64` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x809b64` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x809b64` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x809b64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x809b64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x809b64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x809b64` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x809b64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x809b64` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x809b64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x809b64` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x809b64` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x809b64` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x809b64` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x809b64` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x809b64` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x809b64` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x809b64` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x809b64` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x809b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x809b64` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x809b64` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x809b64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x809b64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x809b64` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x809b64` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x809b64` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x809b64` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3485 | `0x809b64` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 3486 | `0x809b70` | **CALL** | `` | `(ram, 0x32cf30, 8), (unique, 0x10000415, 8), (const, 0x1, 4)` | Direct function call |
| 3487 | `0x809b70` | **INDIRECT** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x809b70` | **INDIRECT** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x809b70` | **INDIRECT** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x809b70` | **INDIRECT** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x809b70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x809b70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x809b70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x809b70` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x809b70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x809b70` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x809b70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x809b70` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x809b70` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x809b70` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x809b70` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x809b70` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x809b70` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x809b70` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x809b70` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x809b70` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x809b70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x809b70` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x809b70` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x809b70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x809b70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x809b70` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x809b70` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x809b70` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x809b70` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3516 | `0x809b70` | **PTRADD** | `(unique, 0x100008e5, 8)` | `(unique, 0x1000040d, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3517 | `0x809b70` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x100008e5, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 3518 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3521 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3528 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3529 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3532 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3533 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3534 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3535 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3536 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3537 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3538 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3539 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3540 | `0x809b74` | **MULTIEQUAL** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3541 | `0x809ba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3542 | `0x809ba0` | **COPY** | `(ram, 0xe2b0e0, 8)` | `(ram, 0xe2b0e0, 8)` | Direct copy/assignment of a value |
| 3543 | `0x809ba0` | **COPY** | `(ram, 0xe2b0e8, 4)` | `(ram, 0xe2b0e8, 4)` | Direct copy/assignment of a value |
| 3544 | `0x809ba0` | **COPY** | `(ram, 0xe2b0f4, 4)` | `(ram, 0xe2b0f4, 4)` | Direct copy/assignment of a value |
| 3545 | `0x809ba0` | **COPY** | `(ram, 0xe2b0f8, 4)` | `(ram, 0xe2b0f8, 4)` | Direct copy/assignment of a value |
| 3546 | `0x809ba0` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 3547 | `0x809ba0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3548 | `0x809ba0` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 3549 | `0x809ba0` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 3550 | `0x809ba0` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 3551 | `0x809ba0` | **COPY** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4)` | Direct copy/assignment of a value |
| 3552 | `0x809ba0` | **COPY** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4)` | Direct copy/assignment of a value |
| 3553 | `0x809ba0` | **COPY** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4)` | Direct copy/assignment of a value |
| 3554 | `0x809ba0` | **COPY** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4)` | Direct copy/assignment of a value |
| 3555 | `0x809ba0` | **COPY** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4)` | Direct copy/assignment of a value |
| 3556 | `0x809ba0` | **COPY** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4)` | Direct copy/assignment of a value |
| 3557 | `0x809ba0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3558 | `0x809ba0` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 3559 | `0x809ba0` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3560 | `0x809ba0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 3561 | `0x809ba0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 3562 | `0x809ba0` | **COPY** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8)` | Direct copy/assignment of a value |
| 3563 | `0x809ba0` | **COPY** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8)` | Direct copy/assignment of a value |
| 3564 | `0x809ba0` | **COPY** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar26 | (register, 0x5020, 4) | ? | — | 3054 | 3069 | 15 |
| fVar26 | (register, 0x5120, 4) | ? | — | 2193 | 2308 | 115 |
| fVar26 | (register, 0x5140, 4) | ? | — | 2114 | 2193 | 79 |
| fVar26 | (register, 0x5180, 4) | ? | — | 2879 | 3054 | 175 |
| fVar25 | (register, 0x5000, 4) | ? | — | 2981 | 3186 | 205 |
| fVar25 | (register, 0x5000, 4) | ? | — | 2255 | 2303 | 48 |
| fVar25 | (register, 0x5020, 4) | ? | — | 2938 | 2955 | 17 |
| fVar25 | (register, 0x5100, 4) | ? | — | 2125 | 2238 | 113 |
| fVar25 | (register, 0x51e0, 4) | ? | — | 2238 | 2255 | 17 |
| fVar24 | (unique, 0x10000e65, 4) | ? | — | 3069 | 19517 | 16448 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2207 | 2308 | 101 |
| fVar24 | (register, 0x5080, 4) | ? | — | 767 | 19547 | 18780 |
| fVar24 | (register, 0x5100, 4) | ? | — | 3113 | 3294 | 181 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 2309 | 2389 | 80 |
| fVar23 | (unique, 0x10000e5d, 4) | ? | — | 3083 | 19515 | 16432 |
| fVar23 | (register, 0x5000, 4) | ? | — | 3101 | 13391 | 10290 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2162 | 2291 | 129 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2369 | 2425 | 56 |
| fVar23 | (register, 0x5040, 4) | ? | — | 2798 | 2822 | 24 |
| fVar23 | (register, 0x5080, 4) | ? | — | 414 | 19541 | 19127 |
| fVar23 | (register, 0x5080, 4) | ? | — | 495 | 19543 | 19048 |
| fVar23 | (register, 0x5080, 4) | ? | — | 584 | 19545 | 18961 |
| fVar23 | (register, 0x5160, 4) | ? | — | 633 | 987 | 354 |
| fVar22 | (register, 0x5000, 4) | ? | — | 3059 | 3081 | 22 |
| fVar22 | (register, 0x5040, 4) | ? | — | 2145 | 2293 | 148 |
| fVar22 | (register, 0x5060, 4) | ? | — | 2865 | 3059 | 194 |
| fVar22 | (register, 0x5140, 4) | ? | — | 3143 | 3309 | 166 |
| fVar22 | (register, 0x5160, 4) | ? | — | 2294 | 2384 | 90 |
| fVar21 | (unique, 0x10000e59, 4) | ? | — | 3064 | 19514 | 16450 |
| fVar21 | (register, 0x5000, 4) | ? | — | 3093 | 3287 | 194 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1992 | 13747 | 11755 |
| fVar21 | (register, 0x5000, 4) | ? | — | 639 | 13051 | 12412 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2789 | 2814 | 25 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2668 | 2690 | 22 |
| fVar21 | (register, 0x5020, 4) | ? | — | 278 | 309 | 31 |
| fVar21 | (register, 0x5060, 4) | ? | — | 409 | 19540 | 19131 |
| fVar21 | (register, 0x5060, 4) | ? | — | 490 | 19542 | 19052 |
| fVar21 | (register, 0x5060, 4) | ? | — | 579 | 19544 | 18965 |
| fVar21 | (register, 0x5080, 4) | ? | — | 866 | 19549 | 18683 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 972 | 19551 | 18579 |
| fVar21 | (register, 0x5100, 4) | ? | — | 684 | 13054 | 12370 |
| fVar21 | (register, 0x5100, 4) | ? | — | 13051 | 13052 | 1 |
| fVar21 | (register, 0x5160, 4) | ? | — | 2145 | 13420 | 11275 |
| fVar21 | (register, 0x5160, 4) | ? | — | 2022 | 13420 | 11398 |
| fVar21 | (register, 0x5160, 4) | ? | — | 2841 | 13420 | 10579 |
| fVar20 | (unique, 0x10000e61, 4) | ? | — | 3081 | 19516 | 16435 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2169 | 2293 | 124 |
| fVar20 | (register, 0x5000, 4) | ? | — | 704 | 729 | 25 |
| fVar20 | (register, 0x5020, 4) | ? | — | 3288 | 3347 | 59 |
| fVar20 | (register, 0x5020, 4) | ? | — | 2374 | 2427 | 53 |
| fVar20 | (register, 0x5060, 4) | ? | — | 762 | 19546 | 18784 |
| fVar20 | (register, 0x5160, 4) | ? | — | 2150 | 2169 | 19 |
| fVar20 | (register, 0x5180, 4) | ? | — | 3187 | 3288 | 101 |
| fVar19 | (unique, 0x100002e0, 4) | ? | — | 3322 | 13390 | 10068 |
| fVar19 | (unique, 0x10000e55, 4) | ? | — | 3079 | 19513 | 16434 |
| fVar19 | (unique, 0x10000ebd, 4) | ? | — | 13232 | 19530 | 6298 |
| fVar19 | (unique, 0x10000ec1, 4) | ? | — | 13232 | 19531 | 6299 |
| fVar19 | (register, 0x5000, 4) | ? | — | 686 | 13060 | 12374 |
| fVar19 | (register, 0x5000, 4) | ? | — | 13059 | 13060 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 3088 | 3101 | 13 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1958 | 19539 | 17581 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2603 | 13566 | 10963 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2558 | 13566 | 11008 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2782 | 13566 | 10784 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2711 | 2721 | 10 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2654 | 2669 | 15 |
| fVar19 | (register, 0x5000, 4) | ? | — | 691 | 692 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1442 | 1473 | 31 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1509 | 13697 | 12188 |
| fVar19 | (register, 0x5060, 4) | ? | — | 861 | 19548 | 18687 |
| fVar19 | (register, 0x5080, 4) | ? | — | 967 | 19550 | 18583 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 1545 | 13697 | 12152 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 13697 | 13698 | 1 |
| fVar19 | (register, 0x5120, 4) | ? | — | 12866 | 13060 | 194 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1983 | 13232 | 11249 |
| fVar19 | (register, 0x5160, 4) | ? | — | 3164 | 13390 | 10226 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 2193 | 13421 | 11228 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 2028 | 13421 | 11393 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 2851 | 13421 | 10570 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 1003 | 6168 | 5165 |
| lVar18 | (register, 0x40c0, 8) | ? | — | 1003 | 19393 | 18390 |
| lVar18 | (register, 0x40c0, 8) | ? | — | 106 | 6168 | 6062 |
| pfVar17 | (register, 0x40b0, 8) | ? | — | 1934 | 19372 | 17438 |
| puVar16 | (register, 0x40a8, 8) | ? | — | 157 | 19339 | 19182 |
| pCVar15 | (register, 0x40a0, 8) | ? | — | 19255 | 19423 | 168 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 2501 | 13423 | 10922 |
| iVar14 | (unique, 0x79a00, 4) | ? | — | 1501 | 19520 | 18019 |
| iVar14 | (register, 0x40a0, 4) | ? | — | 2119 | 13423 | 11304 |
| iVar14 | (register, 0x40a0, 4) | ? | — | 13422 | 13423 | 1 |
| this | (unique, 0x10000ea5, 8) | ? | — | 6131 | 19527 | 13396 |
| this | (unique, 0x10000ead, 8) | ? | — | 6131 | 19528 | 13397 |
| this | (register, 0x4098, 8) | ? | — | 1232 | 19553 | 18321 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1377 | 19333 | 17956 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 3007 | 19460 | 16453 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 1259 | 19319 | 18060 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 1081 | 19301 | 18220 |
| fVar30 | (register, 0x5040, 4) | ? | — | 3074 | 3085 | 11 |
| fVar30 | (register, 0x5120, 4) | ? | — | 2885 | 3074 | 189 |
| fVar30 | (register, 0x51a0, 4) | ? | — | 2290 | 2394 | 104 |
| fVar29 | (unique, 0x10000e69, 4) | ? | — | 3085 | 19518 | 16433 |
| fVar29 | (register, 0x5000, 4) | ? | — | 2214 | 2289 | 75 |
| fVar29 | (register, 0x5120, 4) | ? | — | 3181 | 3294 | 113 |
| fVar29 | (register, 0x5140, 4) | ? | — | 2302 | 2399 | 97 |
| fVar29 | (register, 0x51a0, 4) | ? | — | 2198 | 2214 | 16 |
| fVar28 | (register, 0x5040, 4) | ? | — | 2964 | 2971 | 7 |
| fVar28 | (register, 0x5180, 4) | ? | — | 2292 | 2379 | 87 |
| fVar27 | (register, 0x5000, 4) | ? | — | 2945 | 2962 | 17 |
| fVar27 | (register, 0x5000, 4) | ? | — | 2976 | 2988 | 12 |
| fVar27 | (register, 0x5000, 4) | ? | — | 2988 | 3163 | 175 |
| fVar27 | (register, 0x5000, 4) | ? | — | 2247 | 2301 | 54 |
| fVar27 | (register, 0x5180, 4) | ? | — | 2130 | 2223 | 93 |
| fVar27 | (register, 0x51e0, 4) | ? | — | 3188 | 3309 | 121 |
| fVar27 | (register, 0x51e0, 4) | ? | — | 2304 | 2404 | 100 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 19251 | 19416 | 165 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1344 | 19533 | 18189 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1335 | 5151 | 3816 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1755 | 5151 | 3396 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1254 | 19316 | 18062 |
| Intensity16 | (unique, 0x22f00, 2) | ? | — | 1751 | 17281 | 15530 |
| Intensity16 | (register, 0x4000, 2) | ? | — | 1607 | 17281 | 15674 |
| Intensity16 | (register, 0x4000, 2) | ? | — | 17279 | 17281 | 2 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 1250 | 1254 | 4 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1790 | 13174 | 11384 |
| local_c8 | (register, 0x4040, 8) | ? | — | 15180 | 19510 | 4330 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15223 | 15223 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15147 | 15223 | 76 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15180 | 15217 | 37 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15181 | 15182 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15182 | 15183 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15183 | 15184 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15184 | 15185 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15185 | 15186 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15186 | 15187 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15187 | 15188 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15188 | 15189 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15189 | 15190 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15190 | 15191 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15191 | 15192 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15192 | 15193 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15193 | 15194 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15194 | 15195 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15195 | 15217 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15196 | 15217 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15196 | 15197 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15197 | 15221 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15147 | 15148 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15148 | 15149 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15149 | 15150 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15150 | 15151 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15151 | 15152 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15152 | 15153 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15153 | 15163 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15163 | 15164 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15154 | 15215 | 61 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15155 | 15156 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15156 | 15157 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15157 | 15158 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15158 | 15159 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15159 | 15160 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15160 | 15161 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15161 | 15162 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15162 | 15215 | 53 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15164 | 15165 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15165 | 15214 | 49 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15166 | 15214 | 48 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15166 | 15167 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15167 | 15168 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15168 | 15169 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15169 | 15170 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15170 | 15171 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15171 | 15172 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15172 | 15173 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15173 | 15174 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15174 | 15175 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15175 | 15176 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15176 | 15215 | 39 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15177 | 15215 | 38 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15177 | 15178 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15178 | 15179 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15179 | 15221 | 42 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15198 | 15223 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15198 | 15199 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15199 | 15200 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15200 | 15201 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15201 | 15202 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15202 | 15203 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15203 | 15220 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15204 | 15220 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15205 | 15220 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15205 | 15206 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15206 | 15207 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15207 | 15219 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15208 | 15219 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15208 | 15216 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15209 | 15216 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15210 | 15216 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15210 | 15211 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15211 | 15218 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15212 | 15218 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15212 | 15213 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 15213 | 15213 | 0 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1786 | 13165 | 11379 |
| bVar7 | (register, 0x4000, 1) | ? | — | 2857 | 2863 | 6 |
| bVar7 | (register, 0x4000, 1) | ? | — | 266 | 271 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1430 | 1435 | 5 |
| uVar6 | (unique, 0x49300, 4) | ? | — | 157 | 3359 | 3202 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 1247 | 1254 | 7 |
| local_b4 | (register, 0x5000, 4) | ? | — | 1473 | 15450 | 13977 |
| local_b4 | (register, 0x5020, 4) | ? | — | 309 | 15454 | 15145 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15458 | 15458 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15380 | 15458 | 78 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 309 | 15454 | 15145 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15414 | 15454 | 40 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15414 | 15415 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15415 | 15416 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15416 | 15417 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15417 | 15418 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15418 | 15419 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 407 | 15420 | 15013 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 488 | 15421 | 14933 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 577 | 15422 | 14845 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15422 | 15423 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15423 | 15424 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15424 | 15425 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 760 | 15426 | 14666 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 859 | 15427 | 14568 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 965 | 15428 | 14463 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15428 | 15451 | 23 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15429 | 15451 | 22 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15429 | 15430 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15430 | 15456 | 26 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15380 | 15381 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15381 | 15382 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15382 | 15383 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15383 | 15384 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15384 | 15385 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15385 | 15386 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15386 | 15396 | 10 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15396 | 15397 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15387 | 15448 | 61 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15388 | 15389 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15389 | 15390 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15390 | 15391 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15391 | 15392 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15392 | 15393 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15393 | 15394 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15394 | 15395 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15395 | 15448 | 53 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15397 | 15398 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15398 | 15447 | 49 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15399 | 15447 | 48 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15399 | 15400 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15400 | 15401 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15401 | 15402 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15402 | 15403 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15403 | 15404 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15404 | 15405 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15405 | 15406 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15406 | 15407 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15407 | 15408 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15408 | 15409 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15409 | 15448 | 39 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15410 | 15448 | 38 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15410 | 15411 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15411 | 15412 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15412 | 15456 | 44 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15431 | 15458 | 27 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15431 | 15432 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15432 | 15433 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15433 | 15434 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15434 | 15435 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15435 | 15436 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15436 | 15455 | 19 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15437 | 15455 | 18 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15438 | 15455 | 17 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15438 | 15439 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15439 | 15440 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15440 | 15453 | 13 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15441 | 15453 | 12 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1473 | 15450 | 13977 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1558 | 15450 | 13892 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15442 | 15449 | 7 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15443 | 15449 | 6 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15443 | 15444 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15444 | 15452 | 8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15445 | 15452 | 7 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15445 | 15446 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 15446 | 15446 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15535 | 15535 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15459 | 15535 | 76 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15492 | 15529 | 37 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15493 | 15494 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15494 | 15495 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15495 | 15496 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15496 | 15497 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15497 | 15498 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 451 | 15499 | 15048 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 532 | 15500 | 14968 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 602 | 15501 | 14899 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15501 | 15502 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15502 | 15503 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15503 | 15504 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 742 | 15505 | 14763 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 849 | 15506 | 14657 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 934 | 15507 | 14573 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15507 | 15529 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15508 | 15529 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15508 | 15509 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15509 | 15533 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15459 | 15460 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15460 | 15461 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15461 | 15462 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15462 | 15463 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15463 | 15464 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15464 | 15465 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1870 | 15475 | 13605 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15475 | 15476 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15466 | 15527 | 61 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15467 | 15468 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15468 | 15469 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15469 | 15470 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15470 | 15471 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15471 | 15472 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15472 | 15473 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15473 | 15474 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15474 | 15527 | 53 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15476 | 15477 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15477 | 15526 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15478 | 15526 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15478 | 15479 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15479 | 15480 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15480 | 15481 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15481 | 15482 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15482 | 15483 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2292 | 15484 | 13192 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15484 | 15485 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15485 | 15486 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15486 | 15487 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15487 | 15488 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15488 | 15527 | 39 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15489 | 15527 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15489 | 15490 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15490 | 15491 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15491 | 15533 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15510 | 15535 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15510 | 15511 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15511 | 15512 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15512 | 15513 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15513 | 15514 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15514 | 15515 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15515 | 15532 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15516 | 15532 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15517 | 15532 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15517 | 15518 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15518 | 15519 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15519 | 15531 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15520 | 15531 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1607 | 15520 | 13913 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 2519 | 2611 | 92 |
| pRVar4 | (unique, 0x3b500, 8) | ? | — | 3976 | 13746 | 9770 |
| pRVar4 | (unique, 0x3b500, 8) | ? | — | 1430 | 3973 | 2543 |
| pRVar4 | (unique, 0x10000e75, 8) | ? | — | 3973 | 19521 | 15548 |
| pRVar4 | (unique, 0x10000e7d, 8) | ? | — | 3973 | 19522 | 15549 |
| pRVar4 | (unique, 0x10000e85, 8) | ? | — | 3976 | 19523 | 15547 |
| pRVar4 | (unique, 0x10000e8d, 8) | ? | — | 3976 | 19524 | 15548 |
| local_b8 | (register, 0x5000, 4) | ? | — | 304 | 15375 | 15071 |
| local_b8 | (register, 0x5060, 4) | ? | — | 1468 | 15371 | 13903 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15379 | 15379 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15301 | 15379 | 78 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 278 | 15375 | 15097 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15335 | 15375 | 40 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15335 | 15336 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15336 | 15337 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15337 | 15338 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15338 | 15339 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15339 | 15340 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 408 | 15341 | 14933 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 489 | 15342 | 14853 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 578 | 15343 | 14765 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15343 | 15344 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15344 | 15345 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15345 | 15346 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 761 | 15347 | 14586 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 860 | 15348 | 14488 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 966 | 15349 | 14383 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15349 | 15372 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15350 | 15372 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15350 | 15351 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15351 | 15377 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15301 | 15302 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15302 | 15303 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15303 | 15304 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15304 | 15305 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15305 | 15306 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15306 | 15307 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15307 | 15317 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15317 | 15318 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15308 | 15369 | 61 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15309 | 15310 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15310 | 15311 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15311 | 15312 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15312 | 15313 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15313 | 15314 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15314 | 15315 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15315 | 15316 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15316 | 15369 | 53 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15318 | 15319 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15319 | 15368 | 49 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15320 | 15368 | 48 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15320 | 15321 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15321 | 15322 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15322 | 15323 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15323 | 15324 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15324 | 15325 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15325 | 15326 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15326 | 15327 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15327 | 15328 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15328 | 15329 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15329 | 15330 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15330 | 15369 | 39 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15331 | 15369 | 38 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15331 | 15332 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15332 | 15333 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15333 | 15377 | 44 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15352 | 15379 | 27 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15352 | 15353 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15353 | 15354 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15354 | 15355 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15355 | 15356 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15356 | 15357 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15357 | 15376 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15358 | 15376 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15359 | 15376 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15359 | 15360 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15360 | 15361 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15361 | 15374 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15362 | 15374 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1442 | 15371 | 13929 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1545 | 15371 | 13826 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15363 | 15370 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15364 | 15370 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15364 | 15365 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15365 | 15373 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15366 | 15373 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15366 | 15367 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 15367 | 15367 | 0 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3978 | 19464 | 15486 |
| pCVar3 | (unique, 0x10000e95, 8) | ? | — | 3978 | 19525 | 15547 |
| pCVar3 | (unique, 0x10000e9d, 8) | ? | — | 3978 | 19526 | 15548 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 1746 | 3968 | 2222 |
| iVar2 | (unique, 0x10000e6d, 4) | ? | — | 3968 | 19519 | 15551 |
| iVar2 | (unique, 0x10000e71, 4) | ? | — | 3968 | 19520 | 15552 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 2125 | 19386 | 17261 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar21 | (register, 0x5100, 4) | 0x809140 | FLOAT_NOTEQUAL@0x809140, STORE@0x809148, FLOAT_MULT@0x809154, FLOAT_MULT@0x809170 |
| fVar21 | (register, 0x5160, 4) | 0x80959c | FLOAT_ADD@0x809610 |
| fVar19 | (register, 0x5000, 4) | 0x809148 | STORE@0x809148 |
| fVar19 | (register, 0x5000, 4) | 0x80985c | FLOAT_LESS@0x80986c |
| fVar19 | (register, 0x50a0, 4) | 0x809ae8 | FLOAT_MULT@0x809b0c, FLOAT_MULT@0x809b18 |
| fVar19 | (register, 0x5120, 4) | 0x809368 | STORE@0x809370, FLOAT_MULT@0x809590, FLOAT_MULT@0x809598 |
| fVar19 | (register, 0x51a0, 4) | 0x80959c | FLOAT_ADD@0x809648 |
| lVar18 | (register, 0x40c0, 8) | 0x808f28 | PTRADD@0x808f28, PTRADD@0x808f30, PTRADD@0x808f4c, PTRADD@0x808f5c, PTRADD@0x808f64, PT... |
| iVar14 | (register, 0x40a0, 4) | 0x8095e4 | INT2FLOAT@0x8095fc, INT_ADD@0x8097a8 |
| this | (register, 0x4098, 8) | 0x80993c | PTRSUB@0x80993c, PTRSUB@0x809944, INT_EQUAL@0x8099c4, PTRSUB@0x8099c8, PTRSUB@0x8099d4,... |
| pCVar10 | (register, 0x4000, 8) | 0x809a38 | INT_NOTEQUAL@0x809a40, COPY@0x809a54, INT_NOTEQUAL@0x809a58, PTRSUB@0x809a6c, PTRSUB@0x... |
| Intensity16 | (register, 0x4000, 2) | 0x809b08 | SUBPIECE@0x809b40, CALL@0x809b40 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x808f28 | INDIRECT@0x80929c, MULTIEQUAL@0x8098a8, MULTIEQUAL@0x8098a8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x809270 | INDIRECT@0x809278 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x8095e4 | INDIRECT@0x809624 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x809880 | INDIRECT@0x809888 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x8098a8 | MULTIEQUAL@0x808f28, INDIRECT@0x8098d4, MULTIEQUAL@0x809b5c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x8099c4 | INDIRECT@0x8099d8, MULTIEQUAL@0x809a38 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x809a38 | INDIRECT@0x809a94, MULTIEQUAL@0x809b44, MULTIEQUAL@0x809b44 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x809b44 | INDIRECT@0x809b4c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x809b5c | INDIRECT@0x809b64 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x808f28 | INDIRECT@0x80929c, INDIRECT@0x808fb4, MULTIEQUAL@0x8098a8, MULTIEQUAL@0x8098a8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x808fdc | INDIRECT@0x808fe4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x809270 | INDIRECT@0x809278 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x8095e4 | INDIRECT@0x809624 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x809880 | INDIRECT@0x809888 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x8098a8 | MULTIEQUAL@0x808f28, INDIRECT@0x8098d4, MULTIEQUAL@0x809b5c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x8099c4 | INDIRECT@0x8099d8, MULTIEQUAL@0x809a38 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x809a38 | INDIRECT@0x809a94, MULTIEQUAL@0x809b44, MULTIEQUAL@0x809b44 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x809abc | FLOAT_MULT@0x809b18, INDIRECT@0x809b40 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x809b44 | INDIRECT@0x809b4c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x809b5c | INDIRECT@0x809b64 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x808f28 | INDIRECT@0x80929c, INDIRECT@0x808fb4, MULTIEQUAL@0x8098a8, MULTIEQUAL@0x8098a8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x809270 | INDIRECT@0x809278 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x8095e4 | INDIRECT@0x809624 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x809880 | INDIRECT@0x809888 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x8098a8 | MULTIEQUAL@0x808f28, INDIRECT@0x8098d4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x8099c4 | INDIRECT@0x8099d8, MULTIEQUAL@0x809a38 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x809a38 | INDIRECT@0x809a94 |
| pRVar4 | (unique, 0x3b500, 8) | 0x809a14 | LOAD@0x809a1c |
| pRVar4 | (unique, 0x3b500, 8) | 0x809a84 | CALL@0x809a94 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x808f28 | INDIRECT@0x80929c, INDIRECT@0x808fb4, MULTIEQUAL@0x8098a8, MULTIEQUAL@0x8098a8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x808fdc | INDIRECT@0x808fe4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x809270 | INDIRECT@0x809278 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x8095e4 | INDIRECT@0x809624 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x809880 | INDIRECT@0x809888 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x8098a8 | MULTIEQUAL@0x808f28, INDIRECT@0x8098d4, MULTIEQUAL@0x809b5c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x8099c4 | INDIRECT@0x8099d8, MULTIEQUAL@0x809a38 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x809a38 | INDIRECT@0x809a94, MULTIEQUAL@0x809b44, MULTIEQUAL@0x809b44 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x809abc | FLOAT_MULT@0x809b0c, INDIRECT@0x809b40 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x809b44 | INDIRECT@0x809b4c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x809b5c | INDIRECT@0x809b64 |
| pCVar3 | (unique, 0x3b500, 8) | 0x809448 | PTRSUB@0x80944c, PTRSUB@0x80944c, PTRSUB@0x809450 |
| iVar2 | (unique, 0x3b200, 4) | 0x809afc | INT_SRIGHT@0x809b00 |

### SSA Def-Use Graph

Nodes: 453 | Edges: 1176

## Decompiler AST

Nodes: 7212 | Edges: 7211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808df0 | — |
| block_1 | BlockNode | B1 | 0x808e30 | — |
| block_2 | BlockNode | B2 | 0x808f28 | — |
| block_3 | BlockNode | B3 | 0x808f38 | — |
| block_4 | BlockNode | B4 | 0x808f44 | — |
| block_5 | BlockNode | B5 | 0x808f54 | — |
| block_6 | BlockNode | B6 | 0x808f5c | — |
| block_7 | BlockNode | B7 | 0x808f64 | — |
| block_8 | BlockNode | B8 | 0x80928c | — |
| block_9 | BlockNode | B9 | 0x808f70 | — |
| block_10 | BlockNode | B10 | 0x808f78 | — |
| block_11 | BlockNode | B11 | 0x809294 | — |
| block_12 | BlockNode | B12 | 0x809304 | — |
| block_13 | BlockNode | B13 | 0x80931c | — |
| block_14 | BlockNode | B14 | 0x809328 | — |
| block_15 | BlockNode | B15 | 0x8093a8 | — |
| block_16 | BlockNode | B16 | 0x8093b4 | — |
| block_17 | BlockNode | B17 | 0x809448 | — |
| block_18 | BlockNode | B18 | 0x809448 | — |
| block_19 | BlockNode | B19 | 0x809340 | — |
| block_20 | BlockNode | B20 | 0x809364 | — |
| block_21 | BlockNode | B21 | 0x809368 | — |
| block_22 | BlockNode | B22 | 0x809378 | — |
| block_23 | BlockNode | B23 | 0x809380 | — |
| block_24 | BlockNode | B24 | 0x80958c | — |
| block_25 | BlockNode | B25 | 0x809394 | — |
| block_26 | BlockNode | B26 | 0x80959c | — |
| block_27 | BlockNode | B27 | 0x8095e4 | — |
| block_28 | BlockNode | B28 | 0x8097b8 | — |
| block_29 | BlockNode | B29 | 0x809804 | — |
| block_30 | BlockNode | B30 | 0x8097d0 | — |
| block_31 | BlockNode | B31 | 0x80985c | — |
| block_32 | BlockNode | B32 | 0x809870 | — |
| block_33 | BlockNode | B33 | 0x809874 | — |
| block_34 | BlockNode | B34 | 0x808eb0 | — |
| block_35 | BlockNode | B35 | 0x808ef8 | — |
| block_36 | BlockNode | B36 | 0x808f14 | — |
| block_37 | BlockNode | B37 | 0x808ec0 | — |
| block_38 | BlockNode | B38 | 0x808ee8 | — |
| block_39 | BlockNode | B39 | 0x809880 | — |
| block_40 | BlockNode | B40 | 0x808f88 | — |
| block_41 | BlockNode | B41 | 0x808fbc | — |
| block_42 | BlockNode | B42 | 0x808fcc | — |
| block_43 | BlockNode | B43 | 0x808fdc | — |
| block_44 | BlockNode | B44 | 0x80913c | — |
| block_45 | BlockNode | B45 | 0x809140 | — |
| block_46 | BlockNode | B46 | 0x809144 | — |
| block_47 | BlockNode | B47 | 0x809148 | — |
| block_48 | BlockNode | B48 | 0x809270 | — |
| block_49 | BlockNode | B49 | 0x8098a8 | — |
| block_50 | BlockNode | B50 | 0x8098b4 | — |
| block_51 | BlockNode | B51 | 0x8098cc | — |
| block_52 | BlockNode | B52 | 0x809930 | — |
| block_53 | BlockNode | B53 | 0x809938 | — |
| block_54 | BlockNode | B54 | 0x80993c | — |
| block_55 | BlockNode | B55 | 0x80994c | — |
| block_56 | BlockNode | B56 | 0x8099c4 | — |
| block_57 | BlockNode | B57 | 0x809a34 | — |
| block_58 | BlockNode | B58 | 0x8099c8 | — |
| block_59 | BlockNode | B59 | 0x809a14 | — |
| block_60 | BlockNode | B60 | 0x809a14 | — |
| block_61 | BlockNode | B61 | 0x809a38 | — |
| block_62 | BlockNode | B62 | 0x809a48 | — |
| block_63 | BlockNode | B63 | 0x809a58 | — |
| block_64 | BlockNode | B64 | 0x809a5c | — |
| block_65 | BlockNode | B65 | 0x809a6c | — |
| block_66 | BlockNode | B66 | 0x809a84 | — |
| block_67 | BlockNode | B67 | 0x809a84 | — |
| block_68 | BlockNode | B68 | 0x809a9c | — |
| block_69 | BlockNode | B69 | 0x809aac | — |
| block_70 | BlockNode | B70 | 0x809abc | — |
| block_71 | BlockNode | B71 | 0x809ae4 | — |
| block_72 | BlockNode | B72 | 0x809ae8 | — |
| block_73 | BlockNode | B73 | 0x809af4 | — |
| block_74 | BlockNode | B74 | 0x809afc | — |
| block_75 | BlockNode | B75 | 0x809afc | — |
| block_76 | BlockNode | B76 | 0x809aec | — |
| block_77 | BlockNode | B77 | 0x809b08 | — |
| block_78 | BlockNode | B78 | 0x809b44 | — |
| block_79 | BlockNode | B79 | 0x809b5c | — |
| block_80 | BlockNode | B80 | 0x809b74 | — |
| stmt_0 | StmtNode | assignment | 0x808e2c | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xcba913, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x808e2c | 1 |
| expr_3 | ExprNode | None (ram, 0x809b74, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x808e78 | 2 |
| expr_5 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x808eac | 3 |
| expr_7 | ExprNode | None (ram, 0x808f28, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x808eb8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000038d, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | load | 0x808eb8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x808eb8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000038d, 8) (const, 0x0, 8), (const, 0x98f6c4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x808ebc | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x808ebc | 8 |
| expr_17 | ExprNode | None (ram, 0x808ef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x808ec8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x808ed0 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x808ed0 | 11 |
| expr_23 | ExprNode | (unique, 0x100005ed, 8) (const, 0x0, 8), (const, 0xe2b0ec, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x808ed0 | 12 |
| expr_25 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100005ed, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_26 | StmtNode | assignment | 0x808ed4 | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x808ed4 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x808ed8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x808ee0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x808ee0 | 17 |
| expr_35 | ExprNode | (ram, 0xe2b0e0, 8) (ram, 0xe2b0e0, 8), (const, 0xa80, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x808ee0 | 18 |
| expr_37 | ExprNode | (ram, 0xe2b0e8, 4) (ram, 0xe2b0e8, 4), (const, 0xa80, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x808ee0 | 19 |
| expr_39 | ExprNode | (ram, 0xe2b0f4, 4) (ram, 0xe2b0f4, 4), (const, 0xa80, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x808ee0 | 20 |
| expr_41 | ExprNode | (ram, 0xe2b0f8, 4) (ram, 0xe2b0f8, 4), (const, 0xa80, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x808ee0 | 21 |
| expr_43 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xa80, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x808ee0 | 22 |
| expr_45 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa80, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x808ee0 | 23 |
| expr_47 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0xa80, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x808ee0 | 24 |
| expr_49 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0xa80, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x808ee0 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0xa80, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x808ee0 | 26 |
| expr_53 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0xa80, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x808ee0 | 27 |
| expr_55 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0xa80, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x808ee0 | 28 |
| expr_57 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0xa80, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x808ee0 | 29 |
| expr_59 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0xa80, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x808ee0 | 30 |
| expr_61 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0xa80, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x808ee0 | 31 |
| expr_63 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0xa80, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x808ee0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa80, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x808ee0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xa80, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x808ee0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xa80, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x808ee0 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa80, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x808ee0 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa80, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x808ee0 | 37 |
| expr_75 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0xa80, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x808ee0 | 38 |
| expr_77 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0xa80, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x808ee0 | 39 |
| expr_79 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0xa80, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x808ee0 | 40 |
| expr_81 | ExprNode | (unique, 0x100005f5, 8) (const, 0x0, 8), (const, 0xe2b0ec, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x808ee0 | 41 |
| expr_83 | ExprNode | (unique, 0x284300, 8) (unique, 0x100005f5, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_84 | StmtNode | assignment | 0x808ee4 | 42 |
| expr_85 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x808ee4 | 43 |
| expr_87 | ExprNode | None (ram, 0x809880, 1), (unique, 0x2b00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x808ef0 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000395, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | store | 0x808ef0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x808ef0 | 46 |
| expr_93 | ExprNode | (ram, 0xe2b0e0, 8) (ram, 0xe2b0e0, 8), (const, 0xa92, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x808ef0 | 47 |
| expr_95 | ExprNode | (ram, 0xe2b0e8, 4) (ram, 0xe2b0e8, 4), (const, 0xa92, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x808ef0 | 48 |
| expr_97 | ExprNode | (ram, 0xe2b0f4, 4) (ram, 0xe2b0f4, 4), (const, 0xa92, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x808ef0 | 49 |
| expr_99 | ExprNode | (ram, 0xe2b0f8, 4) (ram, 0xe2b0f8, 4), (const, 0xa92, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x808ef0 | 50 |
| expr_101 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xa92, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x808ef0 | 51 |
| expr_103 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa92, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x808ef0 | 52 |
| expr_105 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0xa92, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x808ef0 | 53 |
| expr_107 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0xa92, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x808ef0 | 54 |
| expr_109 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0xa92, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x808ef0 | 55 |
| expr_111 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0xa92, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x808ef0 | 56 |
| expr_113 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0xa92, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x808ef0 | 57 |
| expr_115 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0xa92, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x808ef0 | 58 |
| expr_117 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0xa92, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x808ef0 | 59 |
| expr_119 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0xa92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x808ef0 | 60 |
| expr_121 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0xa92, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x808ef0 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa92, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x808ef0 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xa92, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x808ef0 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xa92, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x808ef0 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa92, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x808ef0 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa92, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x808ef0 | 66 |
| expr_133 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0xa92, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x808ef0 | 67 |
| expr_135 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0xa92, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x808ef0 | 68 |
| expr_137 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0xa92, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x808ef0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000395, 8) (const, 0x0, 8), (const, 0x98f6c4, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x808ef4 | 70 |
| expr_141 | ExprNode | None (ram, 0x809880, 1) | — | — |
| stmt_142 | StmtNode | load | 0x808efc | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x808efc | 72 |
| expr_145 | ExprNode | (unique, 0x100005fd, 8) (const, 0x0, 8), (const, 0xe2b0ec, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x808efc | 73 |
| expr_147 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100005fd, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x808f04 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x808f08 | 75 |
| expr_151 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x808f0c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x808f0c | 77 |
| expr_155 | ExprNode | (ram, 0xe2b0e0, 8) (ram, 0xe2b0e0, 8), (const, 0xab5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x808f0c | 78 |
| expr_157 | ExprNode | (ram, 0xe2b0e8, 4) (ram, 0xe2b0e8, 4), (const, 0xab5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x808f0c | 79 |
| expr_159 | ExprNode | (ram, 0xe2b0f4, 4) (ram, 0xe2b0f4, 4), (const, 0xab5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x808f0c | 80 |
| expr_161 | ExprNode | (ram, 0xe2b0f8, 4) (ram, 0xe2b0f8, 4), (const, 0xab5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x808f0c | 81 |
| expr_163 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xab5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x808f0c | 82 |
| expr_165 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xab5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x808f0c | 83 |
| expr_167 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0xab5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x808f0c | 84 |
| expr_169 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0xab5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x808f0c | 85 |
| expr_171 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0xab5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x808f0c | 86 |
| expr_173 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0xab5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x808f0c | 87 |
| expr_175 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0xab5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x808f0c | 88 |
| expr_177 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0xab5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x808f0c | 89 |
| expr_179 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0xab5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x808f0c | 90 |
| expr_181 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0xab5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x808f0c | 91 |
| expr_183 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0xab5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x808f0c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x808f0c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xab5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x808f0c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xab5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x808f0c | 95 |
| expr_191 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xab5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x808f0c | 96 |
| expr_193 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xab5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x808f0c | 97 |
| expr_195 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0xab5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x808f0c | 98 |
| expr_197 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0xab5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x808f0c | 99 |
| expr_199 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0xab5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x808f0c | 100 |
| expr_201 | ExprNode | (unique, 0x10000605, 8) (const, 0x0, 8), (const, 0xe2b0ec, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x808f0c | 101 |
| expr_203 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000605, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_204 | StmtNode | branch | 0x808f10 | 102 |
| expr_205 | ExprNode | None (ram, 0x809880, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x808f20 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000039d, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_208 | StmtNode | store | 0x808f20 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x808f20 | 105 |
| expr_211 | ExprNode | (ram, 0xe2b0e0, 8) (ram, 0xe2b0e0, 8), (const, 0xac6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x808f20 | 106 |
| expr_213 | ExprNode | (ram, 0xe2b0e8, 4) (ram, 0xe2b0e8, 4), (const, 0xac6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x808f20 | 107 |
| expr_215 | ExprNode | (ram, 0xe2b0f4, 4) (ram, 0xe2b0f4, 4), (const, 0xac6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x808f20 | 108 |
| expr_217 | ExprNode | (ram, 0xe2b0f8, 4) (ram, 0xe2b0f8, 4), (const, 0xac6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x808f20 | 109 |
| expr_219 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xac6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x808f20 | 110 |
| expr_221 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xac6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x808f20 | 111 |
| expr_223 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0xac6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x808f20 | 112 |
| expr_225 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0xac6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x808f20 | 113 |
| expr_227 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0xac6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x808f20 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0xac6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x808f20 | 115 |
| expr_231 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0xac6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x808f20 | 116 |
| expr_233 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0xac6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x808f20 | 117 |
| expr_235 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0xac6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x808f20 | 118 |
| expr_237 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0xac6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x808f20 | 119 |
| expr_239 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0xac6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x808f20 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x808f20 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xac6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x808f20 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xac6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x808f20 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xac6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x808f20 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xac6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x808f20 | 125 |
| expr_251 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0xac6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x808f20 | 126 |
| expr_253 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0xac6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x808f20 | 127 |
| expr_255 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0xac6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x808f20 | 128 |
| expr_257 | ExprNode | (unique, 0x1000039d, 8) (const, 0x0, 8), (const, 0x98f6c4, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x808f24 | 129 |
| expr_259 | ExprNode | None (ram, 0x809880, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x808f28 | 130 |
| expr_261 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x808f28 | 131 |
| expr_263 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x808f28 | 132 |
| expr_265 | ExprNode | (ram, 0xe2b0e0, 8) (ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x808f28 | 133 |
| expr_267 | ExprNode | (ram, 0xe2b0e8, 4) (ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x808f28 | 134 |
| expr_269 | ExprNode | (ram, 0xe2b0f4, 4) (ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x808f28 | 135 |
| expr_271 | ExprNode | (ram, 0xe2b0f8, 4) (ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x808f28 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x808f28 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x808f28 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x808f28 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x808f28 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x808f28 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x808f28 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x808f28 | 143 |
| expr_287 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x808f28 | 144 |
| expr_289 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x808f28 | 145 |
| expr_291 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x808f28 | 146 |
| expr_293 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x808f28 | 147 |
| expr_295 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x808f28 | 148 |
| expr_297 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (ram, 0xcbb260, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x808f28 | 149 |
| expr_299 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (ram, 0xcbb264, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x808f28 | 150 |
| expr_301 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (ram, 0xcbb268, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x808f28 | 151 |
| expr_303 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (ram, 0xcbb270, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x808f28 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (ram, 0xcbb274, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x808f28 | 153 |
| expr_307 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (ram, 0xcbb278, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x808f28 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x808f28 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x808f28 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x808f28 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x808f28 | 158 |
| expr_317 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x808f28 | 159 |
| expr_319 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x808f28 | 160 |
| expr_321 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x808f28 | 161 |
| expr_323 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x808f28 | 162 |
| expr_325 | ExprNode | (unique, 0x1000041d, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x808f28 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (unique, 0x1000041d, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_328 | StmtNode | load | 0x808f30 | 164 |
| expr_329 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x808f30 | 165 |
| expr_331 | ExprNode | (unique, 0x10000425, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x808f30 | 166 |
| expr_333 | ExprNode | (unique, 0x100008f5, 8) (unique, 0x10000425, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_334 | StmtNode | assignment | 0x808f30 | 167 |
| expr_335 | ExprNode | (register, 0x40a8, 8) (unique, 0x100008f5, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x808f34 | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x808f34 | 169 |
| expr_339 | ExprNode | None (ram, 0x808f5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x808f3c | 170 |
| expr_341 | ExprNode | (register, 0x105, 1) (unique, 0x49300, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x808f40 | 171 |
| expr_343 | ExprNode | None (ram, 0x808f54, 1), (register, 0x105, 1) | — | — |
| stmt_344 | StmtNode | store | 0x808f44 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b35, 8), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x808f44 | 173 |
| expr_347 | ExprNode | (ram, 0xe2b0e0, 8) (ram, 0xe2b0e0, 8), (const, 0xb1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x808f44 | 174 |
| expr_349 | ExprNode | (ram, 0xe2b0e8, 4) (ram, 0xe2b0e8, 4), (const, 0xb1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x808f44 | 175 |
| expr_351 | ExprNode | (ram, 0xe2b0f4, 4) (ram, 0xe2b0f4, 4), (const, 0xb1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x808f44 | 176 |
| expr_353 | ExprNode | (ram, 0xe2b0f8, 4) (ram, 0xe2b0f8, 4), (const, 0xb1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x808f44 | 177 |
| expr_355 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xb1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x808f44 | 178 |
| expr_357 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x808f44 | 179 |
| expr_359 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0xb1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x808f44 | 180 |
| expr_361 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0xb1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x808f44 | 181 |
| expr_363 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0xb1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x808f44 | 182 |
| expr_365 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0xb1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x808f44 | 183 |
| expr_367 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0xb1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x808f44 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0xb1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x808f44 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0xb1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x808f44 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0xb1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x808f44 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0xb1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x808f44 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x808f44 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xb1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x808f44 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xb1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x808f44 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x808f44 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x808f44 | 193 |
| expr_387 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0xb1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x808f44 | 194 |
| expr_389 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0xb1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x808f44 | 195 |
| expr_391 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0xb1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x808f44 | 196 |
| expr_393 | ExprNode | (unique, 0x10000b35, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | store | 0x808f48 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x808f48 | 198 |
| expr_397 | ExprNode | (ram, 0xe2b0e0, 8) (ram, 0xe2b0e0, 8), (const, 0xb4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x808f48 | 199 |
| expr_399 | ExprNode | (ram, 0xe2b0e8, 4) (ram, 0xe2b0e8, 4), (const, 0xb4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x808f48 | 200 |
| expr_401 | ExprNode | (ram, 0xe2b0f4, 4) (ram, 0xe2b0f4, 4), (const, 0xb4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x808f48 | 201 |
| expr_403 | ExprNode | (ram, 0xe2b0f8, 4) (ram, 0xe2b0f8, 4), (const, 0xb4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x808f48 | 202 |
| expr_405 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xb4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x808f48 | 203 |
| expr_407 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x808f48 | 204 |
| expr_409 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0xb4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x808f48 | 205 |
| expr_411 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0xb4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x808f48 | 206 |
| expr_413 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0xb4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x808f48 | 207 |
| expr_415 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0xb4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x808f48 | 208 |
| expr_417 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0xb4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808e2c | (unique, 0x31300, 1) = bool_negate((ram, 0xcba913, 1)) | (unique, 0x31300, 1) | (ram, 0xcba913, 1) | inferred |
| 1 | 0x808e2c | if ((unique, 0x31300, 1)) goto (ram, 0x809b74, 1) |  | (ram, 0x809b74, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x808e78 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x808eac | branch((ram, 0x808f28, 1)) |  | (ram, 0x808f28, 1) | inferred |
| 4 | 0x808eb8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000038d, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000038d, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 5 | 0x808eb8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x808eb8 | (unique, 0x1000038d, 8) = ptrsub((const, 0x0, 8), (const, 0x98f6c4, 8)) | (unique, 0x1000038d, 8) | (const, 0x0, 8), (const, 0x98f6c4, 8) | inferred |
| 7 | 0x808ebc | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 8 | 0x808ebc | if ((unique, 0x31500, 1)) goto (ram, 0x808ef8, 1) |  | (ram, 0x808ef8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x808ec8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 10 | 0x808ed0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 11 | 0x808ed0 | (unique, 0x100005ed, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0ec, 8)) | (unique, 0x100005ed, 8) | (const, 0x0, 8), (const, 0xe2b0ec, 8) | inferred |
| 12 | 0x808ed0 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100005ed, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100005ed, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 13 | 0x808ed4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 14 | 0x808ed4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 15 | 0x808ed8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 16 | 0x808ee0 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 17 | 0x808ee0 | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0xa80, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0xa80, 4) | inferred |
| 18 | 0x808ee0 | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0xa80, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0xa80, 4) | inferred |
| 19 | 0x808ee0 | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0xa80, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0xa80, 4) | inferred |
| 20 | 0x808ee0 | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0xa80, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0xa80, 4) | inferred |
| 21 | 0x808ee0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xa80, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xa80, 4) | inferred |
| 22 | 0x808ee0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa80, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa80, 4) | inferred |
| 23 | 0x808ee0 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xa80, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xa80, 4) | inferred |
| 24 | 0x808ee0 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xa80, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xa80, 4) | inferred |
| 25 | 0x808ee0 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xa80, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xa80, 4) | inferred |
| 26 | 0x808ee0 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xa80, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xa80, 4) | inferred |
| 27 | 0x808ee0 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xa80, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xa80, 4) | inferred |
| 28 | 0x808ee0 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xa80, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xa80, 4) | inferred |
| 29 | 0x808ee0 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0xa80, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0xa80, 4) | inferred |
| 30 | 0x808ee0 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0xa80, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0xa80, 4) | inferred |
| 31 | 0x808ee0 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0xa80, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0xa80, 4) | inferred |
| 32 | 0x808ee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa80, 4) | inferred |
| 33 | 0x808ee0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa80, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa80, 4) | inferred |
| 34 | 0x808ee0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa80, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa80, 4) | inferred |
| 35 | 0x808ee0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa80, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa80, 4) | inferred |
| 36 | 0x808ee0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa80, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa80, 4) | inferred |
| 37 | 0x808ee0 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0xa80, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0xa80, 4) | inferred |
| 38 | 0x808ee0 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0xa80, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0xa80, 4) | inferred |
| 39 | 0x808ee0 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0xa80, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0xa80, 4) | inferred |
| 40 | 0x808ee0 | (unique, 0x100005f5, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0ec, 8)) | (unique, 0x100005f5, 8) | (const, 0x0, 8), (const, 0xe2b0ec, 8) | inferred |
| 41 | 0x808ee0 | (unique, 0x284300, 8) = ptradd((unique, 0x100005f5, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100005f5, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 42 | 0x808ee4 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x808ee4 | if ((unique, 0x2b00, 1)) goto (ram, 0x809880, 1) |  | (ram, 0x809880, 1), (unique, 0x2b00, 1) | inferred |
| 44 | 0x808ef0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000395, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000395, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 45 | 0x808ef0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 46 | 0x808ef0 | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0xa92, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0xa92, 4) | inferred |
| 47 | 0x808ef0 | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0xa92, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0xa92, 4) | inferred |
| 48 | 0x808ef0 | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0xa92, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0xa92, 4) | inferred |
| 49 | 0x808ef0 | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0xa92, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0xa92, 4) | inferred |
| 50 | 0x808ef0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xa92, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xa92, 4) | inferred |
| 51 | 0x808ef0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa92, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa92, 4) | inferred |
| 52 | 0x808ef0 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xa92, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xa92, 4) | inferred |
| 53 | 0x808ef0 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xa92, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xa92, 4) | inferred |
| 54 | 0x808ef0 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xa92, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xa92, 4) | inferred |
| 55 | 0x808ef0 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xa92, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xa92, 4) | inferred |
| 56 | 0x808ef0 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xa92, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xa92, 4) | inferred |
| 57 | 0x808ef0 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xa92, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xa92, 4) | inferred |
| 58 | 0x808ef0 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0xa92, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0xa92, 4) | inferred |
| 59 | 0x808ef0 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0xa92, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0xa92, 4) | inferred |
| 60 | 0x808ef0 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0xa92, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0xa92, 4) | inferred |
| 61 | 0x808ef0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa92, 4) | inferred |
| 62 | 0x808ef0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa92, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa92, 4) | inferred |
| 63 | 0x808ef0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa92, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa92, 4) | inferred |
| 64 | 0x808ef0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa92, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa92, 4) | inferred |
| 65 | 0x808ef0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa92, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa92, 4) | inferred |
| 66 | 0x808ef0 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0xa92, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0xa92, 4) | inferred |
| 67 | 0x808ef0 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0xa92, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0xa92, 4) | inferred |
| 68 | 0x808ef0 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0xa92, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0xa92, 4) | inferred |
| 69 | 0x808ef0 | (unique, 0x10000395, 8) = ptrsub((const, 0x0, 8), (const, 0x98f6c4, 8)) | (unique, 0x10000395, 8) | (const, 0x0, 8), (const, 0x98f6c4, 8) | inferred |
| 70 | 0x808ef4 | branch((ram, 0x809880, 1)) |  | (ram, 0x809880, 1) | inferred |
| 71 | 0x808efc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 72 | 0x808efc | (unique, 0x100005fd, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0ec, 8)) | (unique, 0x100005fd, 8) | (const, 0x0, 8), (const, 0xe2b0ec, 8) | inferred |
| 73 | 0x808efc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100005fd, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100005fd, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 74 | 0x808f04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 75 | 0x808f08 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 76 | 0x808f0c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 77 | 0x808f0c | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0xab5, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0xab5, 4) | inferred |
| 78 | 0x808f0c | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0xab5, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0xab5, 4) | inferred |
| 79 | 0x808f0c | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0xab5, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0xab5, 4) | inferred |
| 80 | 0x808f0c | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0xab5, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0xab5, 4) | inferred |
| 81 | 0x808f0c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xab5, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xab5, 4) | inferred |
| 82 | 0x808f0c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xab5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xab5, 4) | inferred |
| 83 | 0x808f0c | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xab5, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xab5, 4) | inferred |
| 84 | 0x808f0c | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xab5, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xab5, 4) | inferred |
| 85 | 0x808f0c | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xab5, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xab5, 4) | inferred |
| 86 | 0x808f0c | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xab5, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xab5, 4) | inferred |
| 87 | 0x808f0c | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xab5, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xab5, 4) | inferred |
| 88 | 0x808f0c | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xab5, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xab5, 4) | inferred |
| 89 | 0x808f0c | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0xab5, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0xab5, 4) | inferred |
| 90 | 0x808f0c | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0xab5, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0xab5, 4) | inferred |
| 91 | 0x808f0c | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0xab5, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0xab5, 4) | inferred |
| 92 | 0x808f0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab5, 4) | inferred |
| 93 | 0x808f0c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xab5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xab5, 4) | inferred |
| 94 | 0x808f0c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xab5, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xab5, 4) | inferred |
| 95 | 0x808f0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xab5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xab5, 4) | inferred |
| 96 | 0x808f0c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xab5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xab5, 4) | inferred |
| 97 | 0x808f0c | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0xab5, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0xab5, 4) | inferred |
| 98 | 0x808f0c | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0xab5, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0xab5, 4) | inferred |
| 99 | 0x808f0c | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0xab5, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0xab5, 4) | inferred |
| 100 | 0x808f0c | (unique, 0x10000605, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0ec, 8)) | (unique, 0x10000605, 8) | (const, 0x0, 8), (const, 0xe2b0ec, 8) | inferred |
| 101 | 0x808f0c | (unique, 0x284300, 8) = ptradd((unique, 0x10000605, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000605, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 102 | 0x808f10 | if ((register, 0x100, 1)) goto (ram, 0x809880, 1) |  | (ram, 0x809880, 1), (register, 0x100, 1) | inferred |
| 103 | 0x808f20 | (unique, 0xe300, 8) = ptradd((unique, 0x1000039d, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000039d, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 104 | 0x808f20 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 105 | 0x808f20 | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0xac6, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0xac6, 4) | inferred |
| 106 | 0x808f20 | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0xac6, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0xac6, 4) | inferred |
| 107 | 0x808f20 | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0xac6, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0xac6, 4) | inferred |
| 108 | 0x808f20 | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0xac6, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0xac6, 4) | inferred |
| 109 | 0x808f20 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xac6, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xac6, 4) | inferred |
| 110 | 0x808f20 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xac6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xac6, 4) | inferred |
| 111 | 0x808f20 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xac6, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xac6, 4) | inferred |
| 112 | 0x808f20 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xac6, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xac6, 4) | inferred |
| 113 | 0x808f20 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xac6, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xac6, 4) | inferred |
| 114 | 0x808f20 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xac6, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xac6, 4) | inferred |
| 115 | 0x808f20 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xac6, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xac6, 4) | inferred |
| 116 | 0x808f20 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xac6, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xac6, 4) | inferred |
| 117 | 0x808f20 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0xac6, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0xac6, 4) | inferred |
| 118 | 0x808f20 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0xac6, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0xac6, 4) | inferred |
| 119 | 0x808f20 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0xac6, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0xac6, 4) | inferred |
| 120 | 0x808f20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac6, 4) | inferred |
| 121 | 0x808f20 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xac6, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xac6, 4) | inferred |
| 122 | 0x808f20 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xac6, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xac6, 4) | inferred |
| 123 | 0x808f20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xac6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xac6, 4) | inferred |
| 124 | 0x808f20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xac6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xac6, 4) | inferred |
| 125 | 0x808f20 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0xac6, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0xac6, 4) | inferred |
| 126 | 0x808f20 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0xac6, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0xac6, 4) | inferred |
| 127 | 0x808f20 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0xac6, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0xac6, 4) | inferred |
| 128 | 0x808f20 | (unique, 0x1000039d, 8) = ptrsub((const, 0x0, 8), (const, 0x98f6c4, 8)) | (unique, 0x1000039d, 8) | (const, 0x0, 8), (const, 0x98f6c4, 8) | inferred |
| 129 | 0x808f24 | branch((ram, 0x809880, 1)) |  | (ram, 0x809880, 1) | inferred |
| 130 | 0x808f28 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x808f28 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 132 | 0x808f28 | (ram, 0xe2b0e0, 8) = phi((ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8) | inferred |
| 133 | 0x808f28 | (ram, 0xe2b0e8, 4) = phi((ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4) | inferred |
| 134 | 0x808f28 | (ram, 0xe2b0f4, 4) = phi((ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4) | inferred |
| 135 | 0x808f28 | (ram, 0xe2b0f8, 4) = phi((ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4) | inferred |
| 136 | 0x808f28 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 137 | 0x808f28 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 138 | 0x808f28 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 139 | 0x808f28 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 140 | 0x808f28 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 141 | 0x808f28 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 142 | 0x808f28 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 143 | 0x808f28 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 144 | 0x808f28 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 145 | 0x808f28 | (ram, 0xcbb240, 4) = phi((ram, 0xcbb240, 4), (ram, 0xcbb240, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | inferred |
| 146 | 0x808f28 | (ram, 0xcbb244, 4) = phi((ram, 0xcbb244, 4), (ram, 0xcbb244, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | inferred |
| 147 | 0x808f28 | (ram, 0xcbb248, 4) = phi((ram, 0xcbb248, 4), (ram, 0xcbb248, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | inferred |
| 148 | 0x808f28 | (ram, 0xcbb260, 4) = phi((ram, 0xcbb260, 4), (ram, 0xcbb260, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (ram, 0xcbb260, 4) | inferred |
| 149 | 0x808f28 | (ram, 0xcbb264, 4) = phi((ram, 0xcbb264, 4), (ram, 0xcbb264, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (ram, 0xcbb264, 4) | inferred |
| 150 | 0x808f28 | (ram, 0xcbb268, 4) = phi((ram, 0xcbb268, 4), (ram, 0xcbb268, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (ram, 0xcbb268, 4) | inferred |
| 151 | 0x808f28 | (ram, 0xcbb270, 4) = phi((ram, 0xcbb270, 4), (ram, 0xcbb270, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (ram, 0xcbb270, 4) | inferred |
| 152 | 0x808f28 | (ram, 0xcbb274, 4) = phi((ram, 0xcbb274, 4), (ram, 0xcbb274, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (ram, 0xcbb274, 4) | inferred |
| 153 | 0x808f28 | (ram, 0xcbb278, 4) = phi((ram, 0xcbb278, 4), (ram, 0xcbb278, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (ram, 0xcbb278, 4) | inferred |
| 154 | 0x808f28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 155 | 0x808f28 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 156 | 0x808f28 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 157 | 0x808f28 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 158 | 0x808f28 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 159 | 0x808f28 | (ram, 0xe2b0c8, 8) = phi((ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8) | inferred |
| 160 | 0x808f28 | (ram, 0xe2b0d0, 8) = phi((ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8) | inferred |
| 161 | 0x808f28 | (ram, 0xe2b0d8, 8) = phi((ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8) | inferred |
| 162 | 0x808f28 | (unique, 0x1000041d, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x1000041d, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 163 | 0x808f28 | (register, 0x4040, 8) = ptradd((unique, 0x1000041d, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (register, 0x4040, 8) | (unique, 0x1000041d, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 164 | 0x808f30 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 165 | 0x808f30 | (unique, 0x10000425, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000425, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 166 | 0x808f30 | (unique, 0x100008f5, 8) = ptradd((unique, 0x10000425, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x100008f5, 8) | (unique, 0x10000425, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 167 | 0x808f30 | (register, 0x40a8, 8) = ptrsub((unique, 0x100008f5, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (unique, 0x100008f5, 8), (const, 0x4, 8) | inferred |
| 168 | 0x808f34 | (unique, 0x31500, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 169 | 0x808f34 | if ((unique, 0x31500, 1)) goto (ram, 0x808f5c, 1) |  | (ram, 0x808f5c, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x808f3c | (register, 0x105, 1) = int_less((unique, 0x49300, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x49300, 4), (ram, 0xcdc558, 4) | inferred |
| 171 | 0x808f40 | if ((register, 0x105, 1)) goto (ram, 0x808f54, 1) |  | (ram, 0x808f54, 1), (register, 0x105, 1) | inferred |
| 172 | 0x808f44 | *((unique, 0x10000b35, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b35, 8), (const, 0x0, 1) | exact |
| 173 | 0x808f44 | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0xb1, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0xb1, 4) | inferred |
| 174 | 0x808f44 | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0xb1, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0xb1, 4) | inferred |
| 175 | 0x808f44 | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0xb1, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0xb1, 4) | inferred |
| 176 | 0x808f44 | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0xb1, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0xb1, 4) | inferred |
| 177 | 0x808f44 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xb1, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xb1, 4) | inferred |
| 178 | 0x808f44 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb1, 4) | inferred |
| 179 | 0x808f44 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xb1, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xb1, 4) | inferred |
| 180 | 0x808f44 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xb1, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xb1, 4) | inferred |
| 181 | 0x808f44 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xb1, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xb1, 4) | inferred |
| 182 | 0x808f44 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xb1, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xb1, 4) | inferred |
| 183 | 0x808f44 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xb1, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xb1, 4) | inferred |
| 184 | 0x808f44 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xb1, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xb1, 4) | inferred |
| 185 | 0x808f44 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0xb1, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0xb1, 4) | inferred |
| 186 | 0x808f44 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0xb1, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0xb1, 4) | inferred |
| 187 | 0x808f44 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0xb1, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0xb1, 4) | inferred |
| 188 | 0x808f44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 189 | 0x808f44 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb1, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb1, 4) | inferred |
| 190 | 0x808f44 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xb1, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xb1, 4) | inferred |
| 191 | 0x808f44 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb1, 4) | inferred |
| 192 | 0x808f44 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb1, 4) | inferred |
| 193 | 0x808f44 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0xb1, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0xb1, 4) | inferred |
| 194 | 0x808f44 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0xb1, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0xb1, 4) | inferred |
| 195 | 0x808f44 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0xb1, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0xb1, 4) | inferred |
| 196 | 0x808f44 | (unique, 0x10000b35, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b35, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x808f48 | *((register, 0x40a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4) | exact |
| 198 | 0x808f48 | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0xb4, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0xb4, 4) | inferred |
| 199 | 0x808f48 | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0xb4, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0xb4, 4) | inferred |
| 200 | 0x808f48 | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0xb4, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0xb4, 4) | inferred |
| 201 | 0x808f48 | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0xb4, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0xb4, 4) | inferred |
| 202 | 0x808f48 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xb4, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xb4, 4) | inferred |
| 203 | 0x808f48 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb4, 4) | inferred |
| 204 | 0x808f48 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xb4, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xb4, 4) | inferred |
| 205 | 0x808f48 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xb4, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xb4, 4) | inferred |
| 206 | 0x808f48 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xb4, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xb4, 4) | inferred |
| 207 | 0x808f48 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xb4, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xb4, 4) | inferred |
| 208 | 0x808f48 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xb4, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xb4, 4) | inferred |
| 209 | 0x808f48 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xb4, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xb4, 4) | inferred |
| 210 | 0x808f48 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0xb4, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0xb4, 4) | inferred |
| 211 | 0x808f48 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0xb4, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0xb4, 4) | inferred |
| 212 | 0x808f48 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0xb4, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0xb4, 4) | inferred |
| 213 | 0x808f48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 214 | 0x808f48 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb4, 4) | inferred |
| 215 | 0x808f48 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xb4, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xb4, 4) | inferred |
| 216 | 0x808f48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb4, 4) | inferred |
| 217 | 0x808f48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb4, 4) | inferred |
| 218 | 0x808f48 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0xb4, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0xb4, 4) | inferred |
| 219 | 0x808f48 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0xb4, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0xb4, 4) | inferred |
| 220 | 0x808f48 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0xb4, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0xb4, 4) | inferred |
| 221 | 0x808f4c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 222 | 0x808f4c | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0xbb, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0xbb, 4) | inferred |
| 223 | 0x808f4c | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0xbb, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0xbb, 4) | inferred |
| 224 | 0x808f4c | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0xbb, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0xbb, 4) | inferred |
| 225 | 0x808f4c | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0xbb, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0xbb, 4) | inferred |
| 226 | 0x808f4c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xbb, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xbb, 4) | inferred |
| 227 | 0x808f4c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xbb, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xbb, 4) | inferred |
| 228 | 0x808f4c | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xbb, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xbb, 4) | inferred |
| 229 | 0x808f4c | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xbb, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xbb, 4) | inferred |
| 230 | 0x808f4c | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xbb, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xbb, 4) | inferred |
| 231 | 0x808f4c | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xbb, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xbb, 4) | inferred |
| 232 | 0x808f4c | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xbb, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xbb, 4) | inferred |
| 233 | 0x808f4c | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xbb, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xbb, 4) | inferred |
| 234 | 0x808f4c | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0xbb, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0xbb, 4) | inferred |
| 235 | 0x808f4c | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0xbb, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0xbb, 4) | inferred |
| 236 | 0x808f4c | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0xbb, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0xbb, 4) | inferred |
| 237 | 0x808f4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 238 | 0x808f4c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xbb, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xbb, 4) | inferred |
| 239 | 0x808f4c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xbb, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xbb, 4) | inferred |
| 240 | 0x808f4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbb, 4) | inferred |
| 241 | 0x808f4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbb, 4) | inferred |
| 242 | 0x808f4c | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0xbb, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0xbb, 4) | inferred |
| 243 | 0x808f4c | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0xbb, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0xbb, 4) | inferred |
| 244 | 0x808f4c | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0xbb, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0xbb, 4) | inferred |
| 245 | 0x808f4c | (unique, 0x1000060d, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0ec, 8)) | (unique, 0x1000060d, 8) | (const, 0x0, 8), (const, 0xe2b0ec, 8) | inferred |
| 246 | 0x808f4c | (unique, 0xe300, 8) = ptradd((unique, 0x1000060d, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000060d, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 247 | 0x808f50 | branch((ram, 0x808f5c, 1)) |  | (ram, 0x808f5c, 1) | inferred |
| 248 | 0x808f54 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0xffffffff, 4) | inferred |
| 249 | 0x808f58 | if ((register, 0x108, 1)) goto (ram, 0x808f64, 1) |  | (ram, 0x808f64, 1), (register, 0x108, 1) | inferred |
| 250 | 0x808f5c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 251 | 0x808f5c | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0xc3, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0xc3, 4) | inferred |
| 252 | 0x808f5c | (ram, 0xe2b0e0, 8) = phi((ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8) | inferred |
| 253 | 0x808f5c | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0xc3, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0xc3, 4) | inferred |
| 254 | 0x808f5c | (ram, 0xe2b0e8, 4) = phi((ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4) | inferred |
| 255 | 0x808f5c | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0xc3, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0xc3, 4) | inferred |
| 256 | 0x808f5c | (ram, 0xe2b0f4, 4) = phi((ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4) | inferred |
| 257 | 0x808f5c | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0xc3, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0xc3, 4) | inferred |
| 258 | 0x808f5c | (ram, 0xe2b0f8, 4) = phi((ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4) | inferred |
| 259 | 0x808f5c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xc3, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xc3, 4) | inferred |
| 260 | 0x808f5c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 261 | 0x808f5c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc3, 4) | inferred |
| 262 | 0x808f5c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 263 | 0x808f5c | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xc3, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xc3, 4) | inferred |
| 264 | 0x808f5c | (ram, 0xcbb240, 4) = phi((ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | inferred |
| 265 | 0x808f5c | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xc3, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xc3, 4) | inferred |
| 266 | 0x808f5c | (ram, 0xcbb244, 4) = phi((ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | inferred |
| 267 | 0x808f5c | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xc3, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xc3, 4) | inferred |
| 268 | 0x808f5c | (ram, 0xcbb248, 4) = phi((ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | inferred |
| 269 | 0x808f5c | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xc3, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xc3, 4) | inferred |
| 270 | 0x808f5c | (ram, 0xcbb260, 4) = phi((ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xcbb260, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xcbb260, 4) | inferred |
| 271 | 0x808f5c | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xc3, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xc3, 4) | inferred |
| 272 | 0x808f5c | (ram, 0xcbb264, 4) = phi((ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xcbb264, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xcbb264, 4) | inferred |
| 273 | 0x808f5c | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xc3, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xc3, 4) | inferred |
| 274 | 0x808f5c | (ram, 0xcbb268, 4) = phi((ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xcbb268, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xcbb268, 4) | inferred |
| 275 | 0x808f5c | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0xc3, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0xc3, 4) | inferred |
| 276 | 0x808f5c | (ram, 0xcbb270, 4) = phi((ram, 0xcbb270, 4), (ram, 0xcbb270, 4), (ram, 0xcbb270, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (ram, 0xcbb270, 4), (ram, 0xcbb270, 4) | inferred |
| 277 | 0x808f5c | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0xc3, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0xc3, 4) | inferred |
| 278 | 0x808f5c | (ram, 0xcbb274, 4) = phi((ram, 0xcbb274, 4), (ram, 0xcbb274, 4), (ram, 0xcbb274, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (ram, 0xcbb274, 4), (ram, 0xcbb274, 4) | inferred |
| 279 | 0x808f5c | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0xc3, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0xc3, 4) | inferred |
| 280 | 0x808f5c | (ram, 0xcbb278, 4) = phi((ram, 0xcbb278, 4), (ram, 0xcbb278, 4), (ram, 0xcbb278, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (ram, 0xcbb278, 4), (ram, 0xcbb278, 4) | inferred |
| 281 | 0x808f5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 282 | 0x808f5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 283 | 0x808f5c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xc3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xc3, 4) | inferred |
| 284 | 0x808f5c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 285 | 0x808f5c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xc3, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xc3, 4) | inferred |
| 286 | 0x808f5c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 287 | 0x808f5c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc3, 4) | inferred |
| 288 | 0x808f5c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 289 | 0x808f5c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc3, 4) | inferred |
| 290 | 0x808f5c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 291 | 0x808f5c | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0xc3, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0xc3, 4) | inferred |
| 292 | 0x808f5c | (ram, 0xe2b0c8, 8) = phi((ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8) | inferred |
| 293 | 0x808f5c | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0xc3, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0xc3, 4) | inferred |
| 294 | 0x808f5c | (ram, 0xe2b0d0, 8) = phi((ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8) | inferred |
| 295 | 0x808f5c | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0xc3, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0xc3, 4) | inferred |
| 296 | 0x808f5c | (ram, 0xe2b0d8, 8) = phi((ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8) | inferred |
| 297 | 0x808f5c | (unique, 0x10000615, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b0ec, 8)) | (unique, 0x10000615, 8) | (const, 0x0, 8), (const, 0xe2b0ec, 8) | inferred |
| 298 | 0x808f5c | (unique, 0xe300, 8) = ptradd((unique, 0x10000615, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000615, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 299 | 0x808f64 | (ram, 0xe2b0e0, 8) = phi((ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (ram, 0xe2b0e0, 8) | inferred |
| 300 | 0x808f64 | (ram, 0xe2b0e8, 4) = phi((ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (ram, 0xe2b0e8, 4) | inferred |
| 301 | 0x808f64 | (ram, 0xe2b0f4, 4) = phi((ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (ram, 0xe2b0f4, 4) | inferred |
| 302 | 0x808f64 | (ram, 0xe2b0f8, 4) = phi((ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (ram, 0xe2b0f8, 4) | inferred |
| 303 | 0x808f64 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 304 | 0x808f64 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 305 | 0x808f64 | (ram, 0xcbb240, 4) = phi((ram, 0xcbb240, 4), (ram, 0xcbb240, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | inferred |
| 306 | 0x808f64 | (ram, 0xcbb244, 4) = phi((ram, 0xcbb244, 4), (ram, 0xcbb244, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | inferred |
| 307 | 0x808f64 | (ram, 0xcbb248, 4) = phi((ram, 0xcbb248, 4), (ram, 0xcbb248, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | inferred |
| 308 | 0x808f64 | (ram, 0xcbb260, 4) = phi((ram, 0xcbb260, 4), (ram, 0xcbb260, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (ram, 0xcbb260, 4) | inferred |
| 309 | 0x808f64 | (ram, 0xcbb264, 4) = phi((ram, 0xcbb264, 4), (ram, 0xcbb264, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (ram, 0xcbb264, 4) | inferred |
| 310 | 0x808f64 | (ram, 0xcbb268, 4) = phi((ram, 0xcbb268, 4), (ram, 0xcbb268, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (ram, 0xcbb268, 4) | inferred |
| 311 | 0x808f64 | (ram, 0xcbb270, 4) = phi((ram, 0xcbb270, 4), (ram, 0xcbb270, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (ram, 0xcbb270, 4) | inferred |
| 312 | 0x808f64 | (ram, 0xcbb274, 4) = phi((ram, 0xcbb274, 4), (ram, 0xcbb274, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (ram, 0xcbb274, 4) | inferred |
| 313 | 0x808f64 | (ram, 0xcbb278, 4) = phi((ram, 0xcbb278, 4), (ram, 0xcbb278, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (ram, 0xcbb278, 4) | inferred |
| 314 | 0x808f64 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 315 | 0x808f64 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 316 | 0x808f64 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 317 | 0x808f64 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 318 | 0x808f64 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 319 | 0x808f64 | (ram, 0xe2b0c8, 8) = phi((ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (ram, 0xe2b0c8, 8) | inferred |
| 320 | 0x808f64 | (ram, 0xe2b0d0, 8) = phi((ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (ram, 0xe2b0d0, 8) | inferred |
| 321 | 0x808f64 | (ram, 0xe2b0d8, 8) = phi((ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (ram, 0xe2b0d8, 8) | inferred |
| 322 | 0x808f64 | (unique, 0x100003f5, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100003f5, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 323 | 0x808f64 | (register, 0x40a0, 8) = ptradd((unique, 0x100003f5, 8), (register, 0x40c0, 8), (const, 0x1d8, 8)) | (register, 0x40a0, 8) | (unique, 0x100003f5, 8), (register, 0x40c0, 8), (const, 0x1d8, 8) | inferred |
| 324 | 0x808f68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000b3d, 8) | exact |
| 325 | 0x808f68 | (unique, 0x10000b3d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000b3d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 326 | 0x808f6c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 327 | 0x808f6c | if ((unique, 0x31600, 1)) goto (ram, 0x80928c, 1) |  | (ram, 0x80928c, 1), (unique, 0x31600, 1) | inferred |
| 328 | 0x808f70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000b45, 8) | exact |
| 329 | 0x808f70 | (unique, 0x10000b45, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b45, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 330 | 0x808f74 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 331 | 0x808f74 | if ((unique, 0x31500, 1)) goto (ram, 0x8098a8, 1) |  | (ram, 0x8098a8, 1), (unique, 0x31500, 1) | inferred |
| 332 | 0x808f7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 333 | 0x808f7c | (unique, 0x100005c5, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x100005c5, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 334 | 0x808f7c | (unique, 0x10000905, 8) = ptradd((unique, 0x100005c5, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000905, 8) | (unique, 0x100005c5, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 335 | 0x808f7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000905, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000905, 8), (const, 0x28, 8) | inferred |
| 336 | 0x808f80 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 337 | 0x808f84 | if ((register, 0x108, 1)) goto (ram, 0x809294, 1) |  | (ram, 0x809294, 1), (register, 0x108, 1) | inferred |
| 338 | 0x808f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 339 | 0x808f8c | (unique, 0x10000465, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000465, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 340 | 0x808f8c | (unique, 0x10000915, 8) = ptradd((unique, 0x10000465, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x10000915, 8) | (unique, 0x10000465, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 341 | 0x808f8c | (unique, 0x1000091d, 8) = ptrsub((unique, 0x10000915, 8), (const, 0x8, 8)) | (unique, 0x1000091d, 8) | (unique, 0x10000915, 8), (const, 0x8, 8) | inferred |
| 342 | 0x808f8c | (unique, 0x10000b4d, 8) = ptrsub((unique, 0x1000091d, 8), (const, 0x0, 8)) | (unique, 0x10000b4d, 8) | (unique, 0x1000091d, 8), (const, 0x0, 8) | inferred |
| 343 | 0x808f8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b4d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b4d, 8), (const, 0x8, 8) | inferred |
| 344 | 0x808f90 | (unique, 0x10000445, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000445, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 345 | 0x808f90 | (unique, 0x1000092d, 8) = ptradd((unique, 0x10000445, 8), (register, 0x40c0, 8), (const, 0x2c, 8)) | (unique, 0x1000092d, 8) | (unique, 0x10000445, 8), (register, 0x40c0, 8), (const, 0x2c, 8) | inferred |
| 346 | 0x808f90 | (unique, 0x10000e25, 8) = ptrsub((unique, 0x1000092d, 8), (const, 0x8, 8)) | (unique, 0x10000e25, 8) | (unique, 0x1000092d, 8), (const, 0x8, 8) | inferred |
| 347 | 0x808f90 | (unique, 0x10000e2d, 8) = ptrsub((unique, 0x10000e25, 8), (const, 0x0, 8)) | (unique, 0x10000e2d, 8) | (unique, 0x10000e25, 8), (const, 0x0, 8) | inferred |
| 348 | 0x808f90 | (unique, 0x10000e35, 8) = ptrsub((unique, 0x10000e2d, 8), (const, 0x0, 8)) | (unique, 0x10000e35, 8) | (unique, 0x10000e2d, 8), (const, 0x0, 8) | inferred |
| 349 | 0x808f90 | (unique, 0x10000e3d, 8) = ptrsub((unique, 0x1000092d, 8), (const, 0x8, 8)) | (unique, 0x10000e3d, 8) | (unique, 0x1000092d, 8), (const, 0x8, 8) | inferred |
| 350 | 0x808f90 | (unique, 0x10000e45, 8) = ptrsub((unique, 0x10000e3d, 8), (const, 0x0, 8)) | (unique, 0x10000e45, 8) | (unique, 0x10000e3d, 8), (const, 0x0, 8) | inferred |
| 351 | 0x808f90 | (unique, 0x10000e4d, 8) = ptrsub((unique, 0x10000e45, 8), (const, 0x4, 8)) | (unique, 0x10000e4d, 8) | (unique, 0x10000e45, 8), (const, 0x4, 8) | inferred |
| 352 | 0x808f90 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 353 | 0x808f90 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000e35, 8) | exact |
| 354 | 0x808f90 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000e4d, 8) | exact |
| 355 | 0x808f94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 356 | 0x808f98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 357 | 0x808f9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 358 | 0x808fa0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 359 | 0x808fb4 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 360 | 0x808fb4 | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0x10a, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0x10a, 4) | inferred |
| 361 | 0x808fb4 | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0x10a, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0x10a, 4) | inferred |
| 362 | 0x808fb4 | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0x10a, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0x10a, 4) | inferred |
| 363 | 0x808fb4 | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0x10a, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0x10a, 4) | inferred |
| 364 | 0x808fb4 | (stack, 0xffffffffffffff38, 8) = indirect((register, 0x4040, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff38, 8) | (register, 0x4040, 8), (const, 0x10a, 4) | inferred |
| 365 | 0x808fb4 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x48f00, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x48f00, 4), (const, 0x10a, 4) | inferred |
| 366 | 0x808fb4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x10a, 4) | inferred |
| 367 | 0x808fb4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x10a, 4) | inferred |
| 368 | 0x808fb4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x10a, 4) | inferred |
| 369 | 0x808fb4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x10a, 4) | inferred |
| 370 | 0x808fb4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10a, 4) | inferred |
| 371 | 0x808fb4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x10a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x10a, 4) | inferred |
| 372 | 0x808fb4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10a, 4) | inferred |
| 373 | 0x808fb4 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x10a, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x10a, 4) | inferred |
| 374 | 0x808fb4 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x10a, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x10a, 4) | inferred |
| 375 | 0x808fb4 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x10a, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x10a, 4) | inferred |
| 376 | 0x808fb4 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x10a, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x10a, 4) | inferred |
| 377 | 0x808fb4 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x10a, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x10a, 4) | inferred |
| 378 | 0x808fb4 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x10a, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x10a, 4) | inferred |
| 379 | 0x808fb4 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x10a, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x10a, 4) | inferred |
| 380 | 0x808fb4 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x10a, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x10a, 4) | inferred |
| 381 | 0x808fb4 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x10a, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x10a, 4) | inferred |
| 382 | 0x808fb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 383 | 0x808fb4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x10a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x10a, 4) | inferred |
| 384 | 0x808fb4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x10a, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x10a, 4) | inferred |
| 385 | 0x808fb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10a, 4) | inferred |
| 386 | 0x808fb4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10a, 4) | inferred |
| 387 | 0x808fb4 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x10a, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x10a, 4) | inferred |
| 388 | 0x808fb4 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x10a, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x10a, 4) | inferred |
| 389 | 0x808fb4 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x10a, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x10a, 4) | inferred |
| 390 | 0x808fb8 | if ((register, 0x4000, 1)) goto (ram, 0x809270, 1) |  | (ram, 0x809270, 1), (register, 0x4000, 1) | inferred |
| 391 | 0x808fc0 | (register, 0x5020, 4) = float_div((const, 0x41a00000, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5020, 4) | (const, 0x41a00000, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 392 | 0x808fc8 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 393 | 0x808fc8 | if ((unique, 0x2b00, 1)) goto (ram, 0x808fdc, 1) |  | (ram, 0x808fdc, 1), (unique, 0x2b00, 1) | inferred |
| 394 | 0x808fd0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 395 | 0x808fd4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff4c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 396 | 0x808fdc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5000, 4) | inferred |
| 397 | 0x808fdc | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (register, 0x5020, 4) | inferred |
| 398 | 0x808fe4 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 399 | 0x808fe4 | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0x141, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0x141, 4) | inferred |
| 400 | 0x808fe4 | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0x141, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0x141, 4) | inferred |
| 401 | 0x808fe4 | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0x141, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0x141, 4) | inferred |
| 402 | 0x808fe4 | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0x141, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0x141, 4) | inferred |
| 403 | 0x808fe4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x141, 4) | inferred |
| 404 | 0x808fe4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x141, 4) | inferred |
| 405 | 0x808fe4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x141, 4) | inferred |
| 406 | 0x808fe4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x141, 4) | inferred |
| 407 | 0x808fe4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x141, 4) | inferred |
| 408 | 0x808fe4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x141, 4) | inferred |
| 409 | 0x808fe4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x141, 4) | inferred |
| 410 | 0x808fe4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x141, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x141, 4) | inferred |
| 411 | 0x808fe4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x141, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x141, 4) | inferred |
| 412 | 0x808fe4 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x141, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x141, 4) | inferred |
| 413 | 0x808fe4 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x141, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x141, 4) | inferred |
| 414 | 0x808fe4 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x141, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x141, 4) | inferred |
| 415 | 0x808fe4 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x141, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x141, 4) | inferred |
| 416 | 0x808fe4 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x141, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x141, 4) | inferred |
| 417 | 0x808fe4 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x141, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x141, 4) | inferred |
| 418 | 0x808fe4 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x141, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x141, 4) | inferred |
| 419 | 0x808fe4 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x141, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x141, 4) | inferred |
| 420 | 0x808fe4 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x141, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x141, 4) | inferred |
| 421 | 0x808fe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 422 | 0x808fe4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x141, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x141, 4) | inferred |
| 423 | 0x808fe4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x141, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x141, 4) | inferred |
| 424 | 0x808fe4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x141, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x141, 4) | inferred |
| 425 | 0x808fe4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x141, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x141, 4) | inferred |
| 426 | 0x808fe4 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x141, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x141, 4) | inferred |
| 427 | 0x808fe4 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x141, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x141, 4) | inferred |
| 428 | 0x808fe4 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x141, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x141, 4) | inferred |
| 429 | 0x808ff0 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 430 | 0x808ff0 | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0x147, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0x147, 4) | inferred |
| 431 | 0x808ff0 | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0x147, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0x147, 4) | inferred |
| 432 | 0x808ff0 | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0x147, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0x147, 4) | inferred |
| 433 | 0x808ff0 | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0x147, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0x147, 4) | inferred |
| 434 | 0x808ff0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x147, 4) | inferred |
| 435 | 0x808ff0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x147, 4) | inferred |
| 436 | 0x808ff0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x147, 4) | inferred |
| 437 | 0x808ff0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x147, 4) | inferred |
| 438 | 0x808ff0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x147, 4) | inferred |
| 439 | 0x808ff0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x147, 4) | inferred |
| 440 | 0x808ff0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x147, 4) | inferred |
| 441 | 0x808ff0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x147, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x147, 4) | inferred |
| 442 | 0x808ff0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x147, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x147, 4) | inferred |
| 443 | 0x808ff0 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x147, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x147, 4) | inferred |
| 444 | 0x808ff0 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x147, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x147, 4) | inferred |
| 445 | 0x808ff0 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x147, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x147, 4) | inferred |
| 446 | 0x808ff0 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x147, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x147, 4) | inferred |
| 447 | 0x808ff0 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x147, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x147, 4) | inferred |
| 448 | 0x808ff0 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x147, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x147, 4) | inferred |
| 449 | 0x808ff0 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x147, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x147, 4) | inferred |
| 450 | 0x808ff0 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x147, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x147, 4) | inferred |
| 451 | 0x808ff0 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x147, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x147, 4) | inferred |
| 452 | 0x808ff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 453 | 0x808ff0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x147, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x147, 4) | inferred |
| 454 | 0x808ff0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x147, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x147, 4) | inferred |
| 455 | 0x808ff0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x147, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x147, 4) | inferred |
| 456 | 0x808ff0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x147, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x147, 4) | inferred |
| 457 | 0x808ff0 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x147, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x147, 4) | inferred |
| 458 | 0x808ff0 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x147, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x147, 4) | inferred |
| 459 | 0x808ff0 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x147, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x147, 4) | inferred |
| 460 | 0x808ffc | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 461 | 0x808ffc | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0x14d, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0x14d, 4) | inferred |
| 462 | 0x808ffc | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0x14d, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0x14d, 4) | inferred |
| 463 | 0x808ffc | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0x14d, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0x14d, 4) | inferred |
| 464 | 0x808ffc | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0x14d, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0x14d, 4) | inferred |
| 465 | 0x808ffc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x14d, 4) | inferred |
| 466 | 0x808ffc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x14d, 4) | inferred |
| 467 | 0x808ffc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x14d, 4) | inferred |
| 468 | 0x808ffc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x14d, 4) | inferred |
| 469 | 0x808ffc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x14d, 4) | inferred |
| 470 | 0x808ffc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x14d, 4) | inferred |
| 471 | 0x808ffc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14d, 4) | inferred |
| 472 | 0x808ffc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x14d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x14d, 4) | inferred |
| 473 | 0x808ffc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x14d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x14d, 4) | inferred |
| 474 | 0x808ffc | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x14d, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x14d, 4) | inferred |
| 475 | 0x808ffc | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x14d, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x14d, 4) | inferred |
| 476 | 0x808ffc | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x14d, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x14d, 4) | inferred |
| 477 | 0x808ffc | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x14d, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x14d, 4) | inferred |
| 478 | 0x808ffc | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x14d, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x14d, 4) | inferred |
| 479 | 0x808ffc | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x14d, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x14d, 4) | inferred |
| 480 | 0x808ffc | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x14d, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x14d, 4) | inferred |
| 481 | 0x808ffc | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x14d, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x14d, 4) | inferred |
| 482 | 0x808ffc | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x14d, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x14d, 4) | inferred |
| 483 | 0x808ffc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 484 | 0x808ffc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x14d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x14d, 4) | inferred |
| 485 | 0x808ffc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x14d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x14d, 4) | inferred |
| 486 | 0x808ffc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14d, 4) | inferred |
| 487 | 0x808ffc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14d, 4) | inferred |
| 488 | 0x808ffc | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x14d, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x14d, 4) | inferred |
| 489 | 0x808ffc | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x14d, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x14d, 4) | inferred |
| 490 | 0x808ffc | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x14d, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x14d, 4) | inferred |
| 491 | 0x809008 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 492 | 0x809008 | (ram, 0xe2b0e0, 8) = indirect((ram, 0xe2b0e0, 8), (const, 0x151, 4)) | (ram, 0xe2b0e0, 8) | (ram, 0xe2b0e0, 8), (const, 0x151, 4) | inferred |
| 493 | 0x809008 | (ram, 0xe2b0e8, 4) = indirect((ram, 0xe2b0e8, 4), (const, 0x151, 4)) | (ram, 0xe2b0e8, 4) | (ram, 0xe2b0e8, 4), (const, 0x151, 4) | inferred |
| 494 | 0x809008 | (ram, 0xe2b0f4, 4) = indirect((ram, 0xe2b0f4, 4), (const, 0x151, 4)) | (ram, 0xe2b0f4, 4) | (ram, 0xe2b0f4, 4), (const, 0x151, 4) | inferred |
| 495 | 0x809008 | (ram, 0xe2b0f8, 4) = indirect((ram, 0xe2b0f8, 4), (const, 0x151, 4)) | (ram, 0xe2b0f8, 4) | (ram, 0xe2b0f8, 4), (const, 0x151, 4) | inferred |
| 496 | 0x809008 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x151, 4) | inferred |
| 497 | 0x809008 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x151, 4) | inferred |
| 498 | 0x809008 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x151, 4) | inferred |
| 499 | 0x809008 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x151, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 81 | **Edges:** 123

```mermaid
flowchart TD
    BB0["Block 0\n0x808df0\n0x808e2c"]
    BB1["Block 1\n0x808e30\n0x808eac"]
    BB2["Block 2\n0x808f28\n0x808f34"]
    BB3["Block 3\n0x808f38\n0x808f40"]
    BB4["Block 4\n0x808f44\n0x808f50"]
    BB5["Block 5\n0x808f54\n0x808f58"]
    BB6["Block 6\n0x808f5c\n0x808f5c"]
    BB7["Block 7\n0x808f64\n0x808f6c"]
    BB8["Block 8\n0x80928c\n0x809290"]
    BB9["Block 9\n0x808f70\n0x808f74"]
    BB10["Block 10\n0x808f78\n0x808f84"]
    BB11["Block 11\n0x809294\n0x809300"]
    BB12["Block 12\n0x809304\n0x809318"]
    BB13["Block 13\n0x80931c\n0x809324"]
    BB14["Block 14\n0x809328\n0x80933c"]
    BB15["Block 15\n0x8093a8\n0x8093b0"]
    BB16["Block 16\n0x8093b4\n0x809448"]
    BB17["Block 17\n0x809448\n0x809448"]
    BB18["Block 18\n0x809448\n0x809588"]
    BB19["Block 19\n0x809340\n0x809364"]
    BB20["Block 20\n0x809364\n0x809364"]
    BB21["Block 21\n0x809368\n0x809374"]
    BB22["Block 22\n0x809378\n0x80937c"]
    BB23["Block 23\n0x809380\n0x809390"]
    BB24["Block 24\n0x80958c\n0x809598"]
    BB25["Block 25\n0x809394\n0x8093a4"]
    BB26["Block 26\n0x80959c\n0x8095e0"]
    BB27["Block 27\n0x8095e4\n0x8097b4"]
    BB28["Block 28\n0x8097b8\n0x8097cc"]
    BB29["Block 29\n0x809804\n0x809858"]
    BB30["Block 30\n0x8097d0\n0x809800"]
    BB31["Block 31\n0x80985c\n0x80986c"]
    BB32["Block 32\n0x809870\n0x809870"]
    BB33["Block 33\n0x809874\n0x80987c"]
    BB34["Block 34\n0x808eb0\n0x808ebc"]
    BB35["Block 35\n0x808ef8\n0x808f10"]
    BB36["Block 36\n0x808f14\n0x808f24"]
    BB37["Block 37\n0x808ec0\n0x808ee4"]
    BB38["Block 38\n0x808ee8\n0x808ef4"]
    BB39["Block 39\n0x809880\n0x8098a4"]
    BB40["Block 40\n0x808f88\n0x808fb8"]
    BB41["Block 41\n0x808fbc\n0x808fc8"]
    BB42["Block 42\n0x808fcc\n0x808fd8"]
    BB43["Block 43\n0x808fdc\n0x80913c"]
    BB44["Block 44\n0x80913c\n0x80913c"]
    BB45["Block 45\n0x809140\n0x809144"]
    BB46["Block 46\n0x809144\n0x809144"]
    BB47["Block 47\n0x809148\n0x80926c"]
    BB48["Block 48\n0x809270\n0x809288"]
    BB49["Block 49\n0x8098a8\n0x8098b0"]
    BB50["Block 50\n0x8098b4\n0x8098c8"]
    BB51["Block 51\n0x8098cc\n0x80992c"]
    BB52["Block 52\n0x809930\n0x809938"]
    BB53["Block 53\n0x809938\n0x809938"]
    BB54["Block 54\n0x80993c\n0x809948"]
    BB55["Block 55\n0x80994c\n0x8099c0"]
    BB56["Block 56\n0x8099c4\n0x8099c4"]
    BB57["Block 57\n0x809a34\n0x809a34"]
    BB58["Block 58\n0x8099c8\n0x809a14"]
    BB59["Block 59\n0x809a14\n0x809a14"]
    BB60["Block 60\n0x809a14\n0x809a30"]
    BB61["Block 61\n0x809a38\n0x809a44"]
    BB62["Block 62\n0x809a48\n0x809a54"]
    BB63["Block 63\n0x809a58\n0x809a58"]
    BB64["Block 64\n0x809a5c\n0x809a68"]
    BB65["Block 65\n0x809a6c\n0x809a84"]
    BB66["Block 66\n0x809a84\n0x809a84"]
    BB67["Block 67\n0x809a84\n0x809a98"]
    BB68["Block 68\n0x809a9c\n0x809aa8"]
    BB69["Block 69\n0x809aac\n0x809ab8"]
    BB70["Block 70\n0x809abc\n0x809ae4"]
    BB71["Block 71\n0x809ae4\n0x809ae4"]
    BB72["Block 72\n0x809ae8\n0x809ae8"]
    BB73["Block 73\n0x809af4\n0x809afc"]
    BB74["Block 74\n0x809afc\n0x809afc"]
    BB75["Block 75\n0x809afc\n0x809b04"]
    BB76["Block 76\n0x809aec\n0x809af0"]
    BB77["Block 77\n0x809b08\n0x809b40"]
    BB78["Block 78\n0x809b44\n0x809b58"]
    BB79["Block 79\n0x809b5c\n0x809b70"]
    BB80["Block 80\n0x809b74\n0x809ba0"]
    BB0 -->|"branch false"| BB80
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB49
    BB9 -->|"branch false"| BB49
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB40
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB39
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB39
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB2
    BB50 -->|"branch false"| BB79
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB61
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB78
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB78
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB78
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB80
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808df0 | 0x808e2c | 0 | 2 |
| 1 | 0x808e30 | 0x808eac | 1 | 1 |
| 2 | 0x808f28 | 0x808f34 | 2 | 2 |
| 3 | 0x808f38 | 0x808f40 | 1 | 2 |
| 4 | 0x808f44 | 0x808f50 | 1 | 1 |
| 5 | 0x808f54 | 0x808f58 | 1 | 2 |
| 6 | 0x808f5c | 0x808f5c | 3 | 1 |
| 7 | 0x808f64 | 0x808f6c | 2 | 2 |
| 8 | 0x80928c | 0x809290 | 1 | 1 |
| 9 | 0x808f70 | 0x808f74 | 1 | 2 |
| 10 | 0x808f78 | 0x808f84 | 1 | 2 |
| 11 | 0x809294 | 0x809300 | 1 | 2 |
| 12 | 0x809304 | 0x809318 | 1 | 2 |
| 13 | 0x80931c | 0x809324 | 1 | 2 |
| 14 | 0x809328 | 0x80933c | 1 | 2 |
| 15 | 0x8093a8 | 0x8093b0 | 4 | 2 |
| 16 | 0x8093b4 | 0x809448 | 1 | 2 |
| 17 | 0x809448 | 0x809448 | 1 | 1 |
| 18 | 0x809448 | 0x809588 | 2 | 1 |
| 19 | 0x809340 | 0x809364 | 1 | 2 |
| 20 | 0x809364 | 0x809364 | 1 | 1 |
| 21 | 0x809368 | 0x809374 | 2 | 2 |
| 22 | 0x809378 | 0x80937c | 1 | 1 |
| 23 | 0x809380 | 0x809390 | 2 | 2 |
| 24 | 0x80958c | 0x809598 | 1 | 1 |
| 25 | 0x809394 | 0x8093a4 | 1 | 1 |
| 26 | 0x80959c | 0x8095e0 | 2 | 1 |
| 27 | 0x8095e4 | 0x8097b4 | 2 | 2 |

---

[Next part →](CWeaponEffects_Render_0x808df0_2.md)