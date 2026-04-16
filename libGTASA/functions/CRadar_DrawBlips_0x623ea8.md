# Function: `DrawBlips`

> **Qualified Name:** `CRadar::DrawBlips`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623ea8` |
| **Signature** | `void DrawBlips(float circleSize)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 491 |
| **Body Range** | `0x623ea8` .. `0x624653` |

## Function Metadata

**Comment:**

Radar.cpp:501
DWARF DIE: b2860d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x623ea8
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawBlips(float circleSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupAirstripBlips @ 0x624654 | CRadar
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: DrawRadarSprite @ 0x624b6c | CRadar
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: DrawCoordBlip @ 0x624e04 | CRadar
 * CALLEE: DrawEntityBlip @ 0x6252c0 | CRadar
 * CALLEE: FindPlayerCentreOfWorldForMap @ 0x319b70 | (global)
 * CALLEE: DrawYouAreHereSprite @ 0x6262a0 | CRadar
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerHeading @ 0x330690 | (global)
 * CALLEE: IsHidden @ 0x319230 | CPlayerPed
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRotatingRadarSprite @ 0x6263b8 | CRadar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: float | float
 * TYPE: ushort * | ushort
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Radar.cpp:501
   DWARF DIE: b2860d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawBlips(float circleSize)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  Int32 Player;
  bool bVar4;
  CPlayerPed *pCVar5;
  CVehicle *pCVar6;
  UInt8 red;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 colour;
  UInt8 green;
  UInt8 blue;
  long lVar7;
  CPlayerInfo *pCVar8;
  byte bVar9;
  ushort *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float unaff_s8;
  float unaff_s9;
  CVector CVar18;
  uint local_a0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_9c;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_98;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_94;
  
                    /* Unresolved local var: int nWidgetAlpha@[???]
                       Unresolved local var: int32 nTrace@[???]
                       Unresolved local var: float PlayerHeading@[???]
                       Unresolved local var: CVector2D radarPt@[???]
                       Unresolved local var: CVector2D screenPt@[???]
                       Unresolved local var: bool8 Order@[???] */
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  local_a0 = 0xff;
  if ((gMobileMenu.screenStack.numEntries == 0) && (gMobileMenu.pendingScreen == (MenuScreen *)0x0))
  {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0xa1] == (CWidget *)0x0) {
      local_a0 = 0xff;
    }
    else {
                    /* Begin: inline int GetAlpha(CWidget * this) */
      local_a0 = (uint)(CTouchInterface::m_pWidgets[0xa1]->m_Color).super_RwRGBA.super_RwRGBA_Base.
                       field_0.field_0.alpha;
    }
  }
  SetupAirstripBlips();
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
                    /* Begin: inline void TransformRadarPointToScreenSpace(CVector2D * screenPt,
                       CVector2D * radarPt) */
  if (gMobileMenu.DisplayingMap == false) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
      fVar16 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
      fVar11 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
      fVar12 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
      fVar13 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
      unaff_s8 = ABS(fVar11 - fVar12) * 0.0 * 0.5 + (fVar12 + fVar11) * 0.5;
      unaff_s9 = ABS(fVar16 - fVar13) * 0.0 * -0.5 + (fVar16 + fVar13) * 0.5;
    }
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline void TransformRealWorldPointToRadarSpace(CVector2D * radarPt,
                       CVector2D * worldPt)
                       Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    fVar16 = (1.0 / m_radarRange) * ((vec2DRadarOrigin.x + 0.0) - vec2DRadarOrigin.x);
    fVar11 = (1.0 / m_radarRange) *
             ((vec2DRadarOrigin.y + m_radarRange * 1.4142135) - vec2DRadarOrigin.y);
    fVar12 = gTransformCos * fVar11 - gTransformSin * fVar16;
    fVar11 = gTransformSin * fVar11 + fVar16 * gTransformCos;
                    /* Begin: inline float LimitRadarPoint(CVector2D * radarPt)
                       Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: float dist@[???]
                       Begin: inline float Magnitude(CVector2D * this) */
    fVar16 = SQRT(fVar12 * fVar12 + fVar11 * fVar11);
    if (1.0 < fVar16) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
      fVar16 = 1.0 / fVar16;
      fVar11 = fVar11 * fVar16;
      fVar12 = fVar12 * fVar16;
    }
                    /* Begin: inline void TransformRadarPointToScreenSpace(CVector2D * screenPt,
                       CVector2D * radarPt)
                       Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???] */
    if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
      fVar14 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
      fVar16 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
      fVar13 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
      fVar15 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
      unaff_s8 = fVar11 * ABS(fVar16 - fVar13) * 0.5 + (fVar13 + fVar16) * 0.5;
      unaff_s9 = fVar12 * ABS(fVar14 - fVar15) * -0.5 + (fVar14 + fVar15) * 0.5;
    }
    DrawRadarSprite(4,unaff_s8,unaff_s9,(UInt8)local_a0);
  }
  else {
    unaff_s8 = gMobileMenu.MAP_OFFSET_X + gMobileMenu.NEW_MAP_SCALE * 0.0;
    unaff_s9 = gMobileMenu.MAP_OFFSET_Y - gMobileMenu.NEW_MAP_SCALE * 0.0;
  }
  bVar4 = true;
  do {
    bVar9 = 1;
    do {
      lVar7 = 0;
      puVar10 = (ushort *)&ms_RadarTrace[0].field_0x29;
      do {
        if (((*puVar10 >> 1 & 1) != 0) && (uVar3 = *puVar10 >> 10 & 0xf, uVar3 < 9)) {
          uVar3 = 1 << (ulong)uVar3;
          if ((uVar3 & 0x8e) == 0) {
            if ((uVar3 & 0x30) == 0) {
              if ((((uVar3 & 0x140) != 0) && (bVar9 == 3)) &&
                 ((fVar11 = -1.0, CTheScripts::bPlayerIsOffTheMap == '\0' ||
                  (gMobileMenu.DisplayingMap == false)))) goto LAB_00624248;
            }
            else {
                    /* Begin: lexical_block_7
                       Unresolved local var: uint8 c@[???] */
              bVar2 = *(byte *)((long)puVar10 + -1);
              if (bVar2 != 0x29) {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: bool isContact@[???] */
                uVar3 = bVar2 - 8;
                if (uVar3 < 0x27) {
                  if (*(uint *)(&DAT_00854650 + (long)(int)uVar3 * 4) == (uint)(bVar9 == 3)) {
LAB_00624140:
                    /* Begin: inline bool8 DisplayThisBlip(int32 nIndex, int8 force) */
                    if (((CGame::currArea == AREA_MAIN_MAP) &&
                        (pCVar5 = FindPlayerPed(-1),
                        (pCVar5->super_CPed).super_CPhysical.super_CEntity.m_areaCode == '\0')) ||
                       ((bVar2 < 0x35 && ((1L << ((ulong)bVar2 & 0x3f) & 0x1012100200001fU) != 0))))
                    {
                      DrawCoordBlip((int32)lVar7,bVar4,local_a0,circleSize);
                    }
                  }
                }
                else if ((bVar9 == 3) == 0) goto LAB_00624140;
              }
            }
          }
          else {
                    /* Begin: inline bool8 DisplayThisBlip(int32 nIndex, int8 force) */
            bVar2 = *(byte *)((long)puVar10 + -1);
            fVar11 = circleSize;
            if (((CGame::currArea == AREA_MAIN_MAP) &&
                (pCVar5 = FindPlayerPed(-1),
                (pCVar5->super_CPed).super_CPhysical.super_CEntity.m_areaCode == '\0')) ||
               ((bVar2 < 0x35 && ((1L << ((ulong)bVar2 & 0x3f) & 0x1012100200001fU) != 0)))) {
LAB_00624248:
              DrawEntityBlip((int32)lVar7,bVar4,local_a0,fVar11);
            }
          }
        }
        lVar7 = lVar7 + 1;
        puVar10 = puVar10 + 0x18;
      } while (lVar7 != 0xfa);
      bVar9 = bVar9 + 1;
    } while (bVar9 < 4);
    lVar7 = 0;
    puVar10 = (ushort *)&ms_RadarTrace[0].field_0x29;
    do {
      if (((*puVar10 & 0x3802) == 0x1002) && (*(char *)((long)puVar10 + -1) == ')')) {
        if (CGame::currArea == AREA_MAIN_MAP) {
                    /* Begin: inline bool8 DisplayThisBlip(int32 nIndex, int8 force) */
          FindPlayerPed(-1);
        }
        else {
                    /* Begin: inline bool IsActive(MobileMenu * this) */
          if ((gMobileMenu.screenStack.numEntries == 0) &&
             (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) goto LAB_006242e0;
        }
        DrawCoordBlip((int32)lVar7,bVar4,local_a0,circleSize);
      }
LAB_006242e0:
      lVar7 = lVar7 + 1;
      puVar10 = puVar10 + 0x18;
    } while (lVar7 != 0xfa);
    bVar1 = bVar4 != false;
    bVar4 = bVar4 == false;
  } while (bVar1);
  if (gMobileMenu.DisplayingMap == false) goto LAB_00624408;
                    /* Begin: lexical_block_10
                       Unresolved local var: CVector playerPosn@[???] */
  CVar18 = FindPlayerCentreOfWorldForMap(0);
                    /* Begin: inline void TransformRealWorldPointToRadarSpace(CVector2D * radarPt,
                       CVector2D * worldPt) */
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
                    /* Begin: inline float LimitRadarPoint(CVector2D * radarPt) */
  fVar11 = (CVar18.super_RwV3d.x - vec2DRadarOrigin.x) * (1.0 / m_radarRange);
  fVar16 = (CVar18.super_RwV3d.y - vec2DRadarOrigin.y) * (1.0 / m_radarRange);
  fVar12 = gTransformSin * fVar16 + fVar11 * gTransformCos;
  fVar11 = gTransformCos * fVar16 - gTransformSin * fVar11;
                    /* Begin: lexical_block_10_1_0
                       Unresolved local var: float dist@[???]
                       Begin: inline float Magnitude(CVector2D * this) */
                    /* Begin: inline float Sqrt(float f) */
  if ((gMobileMenu.DisplayingMap == false) &&
     (fVar16 = SQRT(fVar11 * fVar11 + fVar12 * fVar12), 1.0 < fVar16)) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    fVar16 = 1.0 / fVar16;
    fVar12 = fVar12 * fVar16;
    fVar11 = fVar11 * fVar16;
  }
                    /* Begin: inline void TransformRadarPointToScreenSpace(CVector2D * screenPt,
                       CVector2D * radarPt) */
  if (gMobileMenu.DisplayingMap == false) {
                    /* Begin: lexical_block_10_2_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
      fVar15 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
      fVar13 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
      fVar14 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
      fVar17 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
      fVar16 = (fVar15 + fVar17) * 0.5;
      unaff_s8 = fVar12 * ABS(fVar13 - fVar14) * 0.5 + (fVar14 + fVar13) * 0.5;
      fVar11 = fVar11 * ABS(fVar15 - fVar17) * 0.5;
      goto LAB_006243f0;
    }
  }
  else {
    unaff_s8 = gMobileMenu.MAP_OFFSET_X + gMobileMenu.NEW_MAP_SCALE * fVar12;
    fVar11 = fVar11 * gMobileMenu.NEW_MAP_SCALE;
    fVar16 = gMobileMenu.MAP_OFFSET_Y;
LAB_006243f0:
    unaff_s9 = fVar16 - fVar11;
  }
  DrawYouAreHereSprite(unaff_s8,unaff_s9);
  if (gMobileMenu.DisplayingMap != false) {
    return;
  }
LAB_00624408:
  pCVar8 = CWorld::Players;
  lVar7 = 0;
  do {
                    /* Begin: lexical_block_11
                       Unresolved local var: Int32 Player@[???] */
    Player = (Int32)lVar7;
    pCVar5 = FindPlayerPed(Player);
    if ((pCVar5 != (CPlayerPed *)0x0) &&
       (((pCVar6 = FindPlayerVehicle(Player,false), pCVar6 == (CVehicle *)0x0 ||
         (pCVar6 = FindPlayerVehicle(Player,false), pCVar6->m_vehicleType != 4)) ||
        (pCVar6 = FindPlayerVehicle(Player,false),
        (pCVar6->super_CPhysical).super_CEntity.m_nModelIndex == 0x21b)))) {
                    /* Begin: lexical_block_11_2
                       Unresolved local var: CVector PlayerCoors@[???]
                       Unresolved local var: CRGBA PlayerBlipColour@[???] */
      CVar18 = FindPlayerCentreOfWorldForMap(0);
                    /* Begin: inline void TransformRealWorldPointToRadarSpace(CVector2D * radarPt,
                       CVector2D * worldPt) */
                    /* Begin: inline float LimitRadarPoint(CVector2D * radarPt) */
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
      fVar11 = (CVar18.super_RwV3d.x - vec2DRadarOrigin.x) * (1.0 / m_radarRange);
      fVar16 = (CVar18.super_RwV3d.y - vec2DRadarOrigin.y) * (1.0 / m_radarRange);
      fVar12 = gTransformSin * fVar16 + fVar11 * gTransformCos;
      fVar11 = gTransformCos * fVar16 - gTransformSin * fVar11;
                    /* Begin: lexical_block_11_2_1_0
                       Unresolved local var: float dist@[???]
                       Begin: inline float Magnitude(CVector2D * this) */
                    /* Begin: inline float Sqrt(float f) */
      if ((gMobileMenu.DisplayingMap == false) &&
         (fVar16 = SQRT(fVar11 * fVar11 + fVar12 * fVar12), 1.0 < fVar16)) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
        fVar16 = 1.0 / fVar16;
        fVar12 = fVar12 * fVar16;
        fVar11 = fVar11 * fVar16;
      }
                    /* Begin: inline void TransformRadarPointToScreenSpace(CVector2D * screenPt,
                       CVector2D * radarPt) */
      if (gMobileMenu.DisplayingMap == false) {
                    /* Begin: lexical_block_11_2_2_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
        if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
          fVar15 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).top;
          fVar13 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
          fVar14 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
          fVar17 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).bottom;
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
          fVar16 = (fVar15 + fVar17) * 0.5;
          unaff_s8 = fVar12 * ABS(fVar13 - fVar14) * 0.5 + (fVar14 + fVar13) * 0.5;
          fVar11 = fVar11 * ABS(fVar15 - fVar17) * 0.5;
          goto LAB_00624568;
        }
      }
      else {
        unaff_s8 = gMobileMenu.MAP_OFFSET_X + gMobileMenu.NEW_MAP_SCALE * fVar12;
        fVar11 = fVar11 * gMobileMenu.NEW_MAP_SCALE;
        fVar16 = gMobileMenu.MAP_OFFSET_Y;
LAB_00624568:
        unaff_s9 = fVar16 - fVar11;
      }
      fVar11 = FindPlayerHeading(Player);
      bVar4 = CPlayerPed::IsHidden(pCVar8->pPed);
      if (bVar4) {
        red = '2';
        green = '2';
        blue = 'P';
      }
      else {
        red = 0xff;
        green = 0xff;
        blue = 0xff;
      }
      CRGBA::CRGBA((CRGBA *)&local_94.field_0,red,green,blue,(UInt8)local_a0);
      if (TheCamera.Cams[TheCamera.ActiveCam].Mode == 1) {
        fVar11 = fVar11 + 3.1415927;
        colour = SUB84(&local_98,0);
        local_98 = local_94;
      }
      else {
        colour = SUB84(&local_9c,0);
        local_9c = local_94;
        fVar11 = fVar11 - (gTransformHeading + 3.1415927);
      }
      DrawRotatingRadarSprite(RadarBlipSprites + 2,unaff_s8,unaff_s9,fVar11,1.0,(CRGBA)colour);
    }
    lVar7 = lVar7 + 1;
    pCVar8 = pCVar8 + 1;
    if (lVar7 == 2) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x623ee4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1 | `0x623eec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x623eec` | **CBRANCH** | `` | `(ram, 0x623f18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x623ef4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x623ef4` | **CBRANCH** | `` | `(ram, 0x623f18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x623f04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x623f04` | **CBRANCH** | `` | `(ram, 0x623f10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x623f08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x623f08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x623f08` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(ram, 0x9d2518, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x623f08` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x623f08` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x623f08` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x623f08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000526, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x623f08` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x623f0c` | **BRANCH** | `` | `(ram, 0x623f14, 1)` | Unconditional jump to target address |
| 16 | `0x623f10` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 17 | `0x623f18` | **CALL** | `` | `(ram, 0x624654, 8)` | Direct function call |
| 18 | `0x623f18` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x623f18` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x623f18` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x623f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x623f18` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x623f18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x623f18` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x623f18` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x623f18` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x623f18` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x623f18` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x623f18` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x623f18` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x623f18` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x623f18` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x623f18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x623f18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x623f18` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x623f18` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x623f18` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x623f24` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 39 | `0x623f24` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x623f24` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x623f24` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x623f24` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x623f24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x623f24` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x623f24` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x623f24` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x623f24` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x623f24` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x623f24` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x623f24` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x623f24` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x623f24` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x623f24` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x623f24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x623f24` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x623f24` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x623f24` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x623f30` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 59 | `0x623f30` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x623f30` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x623f30` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x623f30` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x623f30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x623f30` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x623f30` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x623f30` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x623f30` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x623f30` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x623f30` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x623f30` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x623f30` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x623f30` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x623f30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x623f30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x623f30` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x623f30` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x623f30` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x623f3c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 79 | `0x623f3c` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x623f3c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x623f3c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x623f3c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x623f3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x623f3c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x623f3c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x623f3c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x623f3c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x623f3c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x623f3c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x623f3c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x623f3c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x623f3c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x623f3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x623f3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x623f3c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x623f3c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x623f3c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x623f48` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 99 | `0x623f48` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x623f48` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x623f48` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x623f48` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x623f48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x623f48` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x623f48` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x623f48` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x623f48` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x623f48` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x623f48` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x623f48` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x623f48` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x623f48` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x623f48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x623f48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x623f48` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x623f48` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x623f48` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x623f54` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 119 | `0x623f54` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x623f54` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x623f54` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x623f54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x623f54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x623f54` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x623f54` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x623f54` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x623f54` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x623f54` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x623f54` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x623f54` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x623f54` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x623f54` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x623f54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x623f54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x623f54` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x623f54` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x623f54` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x623f60` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 139 | `0x623f60` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x623f60` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x623f60` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x623f60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x623f60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x623f60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x623f60` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x623f60` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x623f60` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x623f60` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x623f60` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x623f60` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x623f60` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x623f60` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x623f60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x623f60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x623f60` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x623f60` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x623f60` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x623f68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 159 | `0x623f68` | **CBRANCH** | `` | `(ram, 0x623f88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x623f68` | **SUBPIECE** | `(register, 0x4008, 1)` | `(stack, 0xffffffffffffff60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x623f78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9be7f8, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 162 | `0x623f7c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5000, 4)` | Floating-point addition |
| 163 | `0x623f80` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(ram, 0x9be800, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 164 | `0x623f84` | **BRANCH** | `` | `(ram, 0x6240c8, 1)` | Unconditional jump to target address |
| 165 | `0x623f94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x623f94` | **CBRANCH** | `` | `(ram, 0x623fe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x623f98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 168 | `0x623f98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 169 | `0x623f98` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x623f98` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x623f98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000246, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x623f98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000256, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x623f9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 174 | `0x623f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x623f9c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x623fa0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x623fa0` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x623fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x623fa8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 180 | `0x623fac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 181 | `0x623fb0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 182 | `0x623fb4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 183 | `0x623fb8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 184 | `0x623fbc` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 185 | `0x623fc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 186 | `0x623fc8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 187 | `0x623fd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 188 | `0x623fd4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 189 | `0x623fd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 190 | `0x623fd8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x623fdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 192 | `0x623fdc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 193 | `0x623fe0` | **BRANCH** | `` | `(ram, 0x623fe4, 1)` | Unconditional jump to target address |
| 194 | `0x623fe4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x623fe4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x624010` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xd24608, 4), (const, 0x0, 4)` | Floating-point addition |
| 197 | `0x624014` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 198 | `0x624020` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xd24610, 4), (const, 0x3fb504f3, 4)` | Floating-point multiplication |
| 199 | `0x624020` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(ram, 0xd2460c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x624024` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 201 | `0x62402c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 202 | `0x624030` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 203 | `0x624034` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 204 | `0x624038` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xd24868, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 205 | `0x62403c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xd24868, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 206 | `0x624040` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 207 | `0x624040` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 208 | `0x624044` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 209 | `0x624044` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x624048` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 211 | `0x62404c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 212 | `0x62404c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 213 | `0x624050` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 214 | `0x624058` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 215 | `0x624058` | **CBRANCH** | `` | `(ram, 0x624068, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x62405c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 217 | `0x624060` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 218 | `0x624064` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 219 | `0x624068` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x624068` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x62406c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x62406c` | **CBRANCH** | `` | `(ram, 0x6240b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x624070` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 224 | `0x624070` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 225 | `0x624070` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x624070` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x624070` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000286, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x624070` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x624074` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 230 | `0x624074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x624074` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x624078` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x624078` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x624078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x62407c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 236 | `0x624080` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 237 | `0x624084` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 238 | `0x624088` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 239 | `0x62408c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 240 | `0x624090` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 241 | `0x624094` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 242 | `0x62409c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 243 | `0x6240a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 244 | `0x6240a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 245 | `0x6240ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 246 | `0x6240ac` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 247 | `0x6240b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 248 | `0x6240b0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 249 | `0x6240b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6240b4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6240c4` | **CALL** | `` | `(ram, 0x624b6c, 8), (const, 0x4, 2), (register, 0x5100, 4), (register...` | Direct function call |
| 252 | `0x6240c4` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6240c4` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6240c4` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6240c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6240c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6240c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6240c4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6240c4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6240c4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6240c4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6240c4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6240c4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6240c4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6240c4` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6240c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6240c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6240c4` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6240c4` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6240c4` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6240c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6240c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6240c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6240c8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6240c8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6240c8` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6240e8` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 293 | `0x6240ec` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 294 | `0x6240ec` | **COPY** | `(unique, 0x10000520, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 295 | `0x6240f0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x10000520, 1), (unique, 0x10000521, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6240f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6240f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6240f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6240f0` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 303 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6240f0` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6240f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6240f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6240f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6240f4` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6240f4` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6240f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 337 | `0x624104` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 338 | `0x62410c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x62410c` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000216, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x62410c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000052e, 8)` | Type cast without changing bit representation |
| 341 | `0x624110` | **BRANCH** | `` | `(ram, 0x624194, 1)` | Unconditional jump to target address |
| 342 | `0x624114` | **INT_ADD** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000546, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 343 | `0x624114` | **LOAD** | `(unique, 0x4ad00, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 344 | `0x624114` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x4ad00, 1)` | Zero-extend integer to a larger bit-width |
| 345 | `0x624114` | **CAST** | `(unique, 0x10000546, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 346 | `0x624114` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000054e, 8)` | Type cast without changing bit representation |
| 347 | `0x624118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| 348 | `0x624118` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4ad00, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x62411c` | **CBRANCH** | `` | `(ram, 0x62424c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x624120` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x8, 4)` | Integer subtraction |
| 351 | `0x624128` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x27, 4)` | Unsigned integer less-than (<) |
| 352 | `0x624128` | **CBRANCH** | `` | `(ram, 0x624184, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 353 | `0x624128` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 354 | `0x624134` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000556, 4)` | Sign-extend integer to a larger bit-width |
| 355 | `0x624134` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 356 | `0x624134` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fe, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x624134` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8)` | Load value from memory address |
| 358 | `0x624134` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0x854650, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x624134` | **CAST** | `(unique, 0x10000556, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 360 | `0x624134` | **CAST** | `(unique, 0x1000055a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 361 | `0x624138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x40d0, 4)` | Integer equality comparison (==) |
| 362 | `0x62413c` | **CBRANCH** | `` | `(ram, 0x62424c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x624144` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 364 | `0x624144` | **CBRANCH** | `` | `(ram, 0x624158, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 365 | `0x62414c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 366 | `0x62414c` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x62414c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x62414c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x62414c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x62414c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x62414c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x62414c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x62414c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x62414c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x62414c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x62414c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x62414c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x62414c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x62414c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x62414c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x62414c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x62414c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x62414c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x62414c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x624150` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 386 | `0x624150` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x624150` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x624150` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x624150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b6, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x624154` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 391 | `0x624154` | **CBRANCH** | `` | `(ram, 0x62416c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 392 | `0x624158` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x624158` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x624158` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x624158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x624158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x624158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x624158` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x624158` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x624158` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x624158` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x624158` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x624158` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x624158` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x624158` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x624158` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x624158` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x624158` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x624158` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x624158` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x62415c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ad00, 1), (const, 0x35, 1)` | Unsigned integer less-than (<) |
| 412 | `0x62415c` | **CBRANCH** | `` | `(ram, 0x62424c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 413 | `0x624160` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4098, 8), (const, 0x3f, 8)` | Bitwise AND |
| 414 | `0x624160` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 415 | `0x624164` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1012100200001f, 8)` | Bitwise AND |
| 416 | `0x624168` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 417 | `0x624168` | **CBRANCH** | `` | `(ram, 0x62424c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 418 | `0x62416c` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x62416c` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x62416c` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x62416c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x62416c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x62416c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x62416c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x62416c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x62416c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x62416c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x62416c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x62416c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x62416c` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x62416c` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x62416c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x62416c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x62416c` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x62416c` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x62416c` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x62417c` | **CALL** | `` | `(ram, 0x624e04, 8), (unique, 0x1000012f, 4), (register, 0x40a0, 1), (...` | Direct function call |
| 438 | `0x62417c` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x62417c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x62417c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x62417c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x62417c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x62417c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x62417c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x62417c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x62417c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x62417c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x62417c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x62417c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x62417c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x62417c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x62417c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x62417c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x62417c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x62417c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x62417c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x624180` | **BRANCH** | `` | `(ram, 0x62424c, 1)` | Unconditional jump to target address |
| 458 | `0x624188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 459 | `0x62418c` | **CBRANCH** | `` | `(ram, 0x624140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 460 | `0x624194` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 461 | `0x624194` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x624194` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x624194` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x624194` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x624194` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x624194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x624194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x624194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x624194` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x624194` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x624194` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x624194` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x624194` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x624194` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x624194` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x624194` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x624194` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x624194` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x624194` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x624194` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x624194` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x624198` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b7, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 483 | `0x624198` | **CBRANCH** | `` | `(ram, 0x62424c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 484 | `0x624198` | **INT_RIGHT** | `(unique, 0x100001b5, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 485 | `0x624198` | **INT_AND** | `(unique, 0x100001b7, 2)` | `(unique, 0x100001b5, 2), (const, 0x1, 2)` | Bitwise AND |
| 486 | `0x62419c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000013b, 2)` | Zero-extend integer to a larger bit-width |
| 487 | `0x62419c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 488 | `0x62419c` | **INT_RIGHT** | `(unique, 0x1000013b, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 489 | `0x6241a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x81f00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 490 | `0x6241a4` | **CBRANCH** | `` | `(ram, 0x62424c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 491 | `0x6241a8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 492 | `0x6241a8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 493 | `0x6241ac` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x8e, 4)` | Bitwise AND |
| 494 | `0x6241b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 495 | `0x6241b0` | **CBRANCH** | `` | `(ram, 0x624208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 496 | `0x6241b0` | **SUBPIECE** | `(unique, 0x1000012f, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 497 | `0x6241b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x30, 4)` | Bitwise AND |
| 498 | `0x6241b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 499 | `0x6241b8` | **CBRANCH** | `` | `(ram, 0x624114, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 500 | `0x6241c0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x140, 4)` | Bitwise AND |
| 501 | `0x6241c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 502 | `0x6241c4` | **CBRANCH** | `` | `(ram, 0x62424c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 503 | `0x6241cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 504 | `0x6241d0` | **CBRANCH** | `` | `(ram, 0x62424c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 505 | `0x6241e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 506 | `0x6241e0` | **CBRANCH** | `` | `(ram, 0x6241f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 507 | `0x6241e0` | **COPY** | `(unique, 0x10000518, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 508 | `0x6241f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 509 | `0x6241f0` | **CBRANCH** | `` | `(ram, 0x62424c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 510 | `0x62420c` | **INT_ADD** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000536, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 511 | `0x62420c` | **LOAD** | `(unique, 0x4ad00, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 512 | `0x62420c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x4ad00, 1)` | Zero-extend integer to a larger bit-width |
| 513 | `0x62420c` | **CAST** | `(unique, 0x10000536, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 514 | `0x62420c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000053e, 8)` | Type cast without changing bit representation |
| 515 | `0x624210` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 516 | `0x624210` | **CBRANCH** | `` | `(ram, 0x624224, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 517 | `0x624210` | **COPY** | `(unique, 0x10000522, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 518 | `0x624218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 519 | `0x624218` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x624218` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x624218` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x624218` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x624218` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x624218` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x624218` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x624218` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x624218` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x624218` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x624218` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x624218` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x624218` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x624218` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x624218` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x624218` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x624218` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x624218` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x624218` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x62421c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 539 | `0x62421c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x62421c` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x62421c` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x62421c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c6, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x624220` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 544 | `0x624220` | **CBRANCH** | `` | `(ram, 0x624238, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 545 | `0x624224` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x624224` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x624224` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x624224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x624224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x624224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x624224` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x624224` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x624224` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x624224` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x624224` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x624224` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x624224` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x624224` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x624224` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x624224` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x624224` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x624224` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x624224` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x624228` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ad00, 1), (const, 0x35, 1)` | Unsigned integer less-than (<) |
| 565 | `0x624228` | **CBRANCH** | `` | `(ram, 0x62424c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 566 | `0x62422c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4098, 8), (const, 0x3f, 8)` | Bitwise AND |
| 567 | `0x62422c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 568 | `0x624230` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1012100200001f, 8)` | Bitwise AND |
| 569 | `0x624234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 570 | `0x624234` | **CBRANCH** | `` | `(ram, 0x62424c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 571 | `0x624248` | **CALL** | `` | `(ram, 0x6252c0, 8), (unique, 0x1000012f, 4), (register, 0x40a0, 1), (...` | Direct function call |
| 572 | `0x624248` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000522, 4), (unique, 0x10000522, 4), (unique, 0x10000518...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x624248` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x624248` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x624248` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x624248` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x624248` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x624248` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x624248` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x624248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x624248` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x624248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x624248` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x624248` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x624248` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x624248` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x624248` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x624248` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x624248` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x624248` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x624248` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x624248` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x624248` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x624248` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x624248` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x624248` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x624248` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x624248` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x624248` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x624248` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x624248` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x624248` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x624248` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x624248` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x624248` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x624248` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x624248` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x624248` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x624248` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x624248` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x62424c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 612 | `0x62424c` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x62424c` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x62424c` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x62424c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x62424c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x62424c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x62424c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x62424c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x62424c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x62424c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x62424c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x62424c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x62424c` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x62424c` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x62424c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x62424c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x62424c` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x62424c` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x62424c` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x624250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xfa, 8)` | Integer inequality comparison (!=) |
| 632 | `0x624254` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x624258` | **CBRANCH** | `` | `(ram, 0x624194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 634 | `0x62425c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40c0, 1), (const, 0x1, 1)` | Integer addition |
| 635 | `0x624264` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 636 | `0x624268` | **CBRANCH** | `` | `(ram, 0x6240f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 637 | `0x62427c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 638 | `0x624280` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x624280` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x1000021e, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x624280` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000562, 8)` | Type cast without changing bit representation |
| 641 | `0x62428c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 642 | `0x62428c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x62428c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x62428c` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x62428c` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x62428c` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x62428c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x62428c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x62428c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x62428c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x62428c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x62428c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x62428c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x62428c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x62428c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x62428c` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x62428c` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x62428c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x62428c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x62428c` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x62428c` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x62428c` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x624290` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0x3802, 2)` | Bitwise AND |
| 664 | `0x624294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x1002, 2)` | Integer equality comparison (==) |
| 665 | `0x624298` | **CBRANCH** | `` | `(ram, 0x6242e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 666 | `0x62429c` | **INT_ADD** | `(unique, 0x10000572, 8)` | `(unique, 0x1000056a, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 667 | `0x62429c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 668 | `0x62429c` | **CAST** | `(unique, 0x1000056a, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 669 | `0x62429c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000572, 8)` | Type cast without changing bit representation |
| 670 | `0x6242a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x29, 1)` | Integer equality comparison (==) |
| 671 | `0x6242a4` | **CBRANCH** | `` | `(ram, 0x6242e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 672 | `0x6242ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 673 | `0x6242ac` | **CBRANCH** | `` | `(ram, 0x6242c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 674 | `0x6242b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 675 | `0x6242b4` | **CBRANCH** | `` | `(ram, 0x6242cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 676 | `0x6242bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 677 | `0x6242bc` | **CBRANCH** | `` | `(ram, 0x6242e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 678 | `0x6242c8` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 679 | `0x6242c8` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6242c8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6242c8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6242c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6242c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6242c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6242c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6242c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6242c8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6242c8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6242c8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6242c8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6242c8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6242c8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6242c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6242c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6242c8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6242c8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6242c8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x6242cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x6242cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x6242cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x6242cc` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x6242dc` | **CALL** | `` | `(ram, 0x624e04, 8), (unique, 0x1000015d, 4), (register, 0x40a0, 1), (...` | Direct function call |
| 718 | `0x6242dc` | **SUBPIECE** | `(unique, 0x1000015d, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 719 | `0x6242dc` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6242dc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6242dc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6242dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6242dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6242dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6242dc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6242dc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6242dc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6242dc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6242dc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6242dc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6242dc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6242dc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6242dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6242dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6242dc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6242dc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6242dc` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6242e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 739 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x6242e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x6242e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6242e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6242e0` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6242e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xfa, 8)` | Integer inequality comparison (!=) |
| 759 | `0x6242e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x6242ec` | **CBRANCH** | `` | `(ram, 0x62428c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 761 | `0x6242f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 762 | `0x6242fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 763 | `0x6242fc` | **CBRANCH** | `` | `(ram, 0x6240f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 764 | `0x6242fc` | **COPY** | `(unique, 0x10000521, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 765 | `0x624304` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 766 | `0x624304` | **CBRANCH** | `` | `(ram, 0x624408, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 767 | `0x62430c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x319b70, 8), (const, 0x0, 4)` | Direct function call |
| 768 | `0x62430c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 769 | `0x62430c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 770 | `0x62430c` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x62430c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x62430c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x62430c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x62430c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x62430c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x62430c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x62430c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x62430c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x62430c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x62430c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x62430c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x62430c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x62430c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x62430c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x62430c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x62430c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x62430c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x62430c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x624328` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 790 | `0x62432c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 791 | `0x624348` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 792 | `0x62434c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 793 | `0x624350` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 794 | `0x624354` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xd24868, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 795 | `0x624358` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xd24868, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 796 | `0x62435c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 797 | `0x62435c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 798 | `0x624360` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 799 | `0x624360` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 800 | `0x624364` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 801 | `0x624364` | **CBRANCH** | `` | `(ram, 0x624388, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 802 | `0x624368` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 803 | `0x62436c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 804 | `0x62436c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 805 | `0x624370` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 806 | `0x624378` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 807 | `0x624378` | **CBRANCH** | `` | `(ram, 0x624388, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 808 | `0x62437c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 809 | `0x624380` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 810 | `0x624384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 811 | `0x624388` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 812 | `0x624388` | **CBRANCH** | `` | `(ram, 0x6243a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 813 | `0x624388` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x624388` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x624394` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 816 | `0x624394` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 817 | `0x624398` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 818 | `0x62439c` | **BRANCH** | `` | `(ram, 0x6243f0, 1)` | Unconditional jump to target address |
| 819 | `0x62439c` | **COPY** | `(unique, 0x1000050c, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 820 | `0x6243ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 821 | `0x6243ac` | **CBRANCH** | `` | `(ram, 0x6243f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 822 | `0x6243b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 823 | `0x6243b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 824 | `0x6243b0` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x6243b0` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x6243b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000306, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6243b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x6243b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8)` | Load value from memory address |
| 829 | `0x6243b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x6243b4` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x6243b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 832 | `0x6243b8` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x6243b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000336, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6243bc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 835 | `0x6243c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 836 | `0x6243c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 837 | `0x6243c8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 838 | `0x6243cc` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 839 | `0x6243d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 840 | `0x6243d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 841 | `0x6243dc` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 842 | `0x6243e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 843 | `0x6243e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 844 | `0x6243e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 845 | `0x6243e8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 846 | `0x6243ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 847 | `0x6243f0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 848 | `0x6243f0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000050c, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x6243f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x6243f0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x6243f4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x6243f4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x6243fc` | **CALL** | `` | `(ram, 0x6262a0, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 854 | `0x6243fc` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6243fc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6243fc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6243fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6243fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6243fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6243fc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6243fc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6243fc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6243fc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x6243fc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6243fc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6243fc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6243fc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6243fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6243fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6243fc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6243fc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6243fc` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x624404` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 874 | `0x624404` | **CBRANCH** | `` | `(ram, 0x624628, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 875 | `0x624408` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x624408` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x624408` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x624408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x624408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x624408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x624408` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x624408` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x624408` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x624408` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x624408` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x624408` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x624408` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x624408` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x624408` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x624408` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x624408` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x624408` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x624408` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x624408` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x624408` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x624424` | **PTRSUB** | `(register, 0x40b8, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x624438` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 898 | `0x624454` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x624454` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x624454` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x624454` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x624454` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x624454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x624454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x624454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x624454` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x624454` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x624454` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x624454` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x624454` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x624454` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x624454` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x624454` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x624454` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x624454` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x624454` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x624454` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x624454` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x624454` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x624454` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x624458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (unique, 0x10000173, 4)` | Direct function call |
| 922 | `0x624458` | **SUBPIECE** | `(unique, 0x10000173, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 923 | `0x624458` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x624458` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x624458` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x624458` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x624458` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x624458` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x624458` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x624458` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x624458` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x624458` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x624458` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x624458` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x624458` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x624458` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x624458` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x624458` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x624458` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x624458` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x624458` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x62445c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 943 | `0x62445c` | **CBRANCH** | `` | `(ram, 0x624618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 944 | `0x624468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (unique, 0x10000173, 4), (const, 0x0, 1)` | Direct function call |
| 945 | `0x624468` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x624468` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x624468` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x624468` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x624468` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x624468` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x624468` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x624468` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x624468` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x624468` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x624468` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x624468` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x624468` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x624468` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x624468` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x624468` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x624468` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x624468` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x624468` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x62446c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 965 | `0x62446c` | **CBRANCH** | `` | `(ram, 0x6244a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 966 | `0x624478` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (unique, 0x10000173, 4), (const, 0x0, 1)` | Direct function call |
| 967 | `0x624478` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x624478` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x624478` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x624478` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x624478` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x624478` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x624478` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x624478` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x624478` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x624478` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x624478` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x624478` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x624478` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x624478` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x624478` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x624478` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x624478` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x624478` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x624478` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x62447c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 987 | `0x62447c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x624480` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 989 | `0x624484` | **CBRANCH** | `` | `(ram, 0x6244a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 990 | `0x624490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (unique, 0x10000173, 4), (const, 0x0, 1)` | Direct function call |
| 991 | `0x624490` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x624490` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x624490` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x624490` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x624490` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x624490` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x624490` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x624490` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x624490` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x624490` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x624490` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x624490` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x624490` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x624490` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x624490` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x624490` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x624490` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x624490` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x624490` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x624494` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1011 | `0x624494` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x624494` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x624494` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000045e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x624498` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 1015 | `0x62449c` | **CBRANCH** | `` | `(ram, 0x624618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x6244a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x6244a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x6244a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x6244a0` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x6244a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x319b70, 8), (const, 0x0, 4)` | Direct function call |
| 1036 | `0x6244a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1037 | `0x6244a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1038 | `0x6244a4` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x6244a4` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x6244a4` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x6244a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x6244a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x6244a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x6244a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x6244a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x6244a4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6244a4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x6244a4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x6244a4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x6244a4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6244a4` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6244a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6244a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6244a4` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6244a4` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6244a4` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6244b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 1058 | `0x6244bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 1059 | `0x6244c4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 1060 | `0x6244c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1061 | `0x6244cc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1062 | `0x6244d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xd24868, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1063 | `0x6244d4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xd24868, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1064 | `0x6244d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 1065 | `0x6244d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1066 | `0x6244dc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1067 | `0x6244dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1068 | `0x6244e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1069 | `0x6244e0` | **CBRANCH** | `` | `(ram, 0x624504, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x6244e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1071 | `0x6244e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1072 | `0x6244e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1073 | `0x6244ec` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 1074 | `0x6244f4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1075 | `0x6244f4` | **CBRANCH** | `` | `(ram, 0x624504, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x6244f8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1077 | `0x6244fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1078 | `0x624500` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1079 | `0x624504` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1080 | `0x624504` | **CBRANCH** | `` | `(ram, 0x62451c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1081 | `0x624504` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x624504` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x624510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1084 | `0x624510` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1085 | `0x624514` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 1086 | `0x624518` | **BRANCH** | `` | `(ram, 0x624568, 1)` | Unconditional jump to target address |
| 1087 | `0x624518` | **COPY** | `(unique, 0x10000508, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 1088 | `0x624528` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1089 | `0x624528` | **CBRANCH** | `` | `(ram, 0x62456c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x62452c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1091 | `0x62452c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1092 | `0x62452c` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x62452c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x62452c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000035e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x62452c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000036e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x624530` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 1097 | `0x624530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x624530` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x624534` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1100 | `0x624534` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x624534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x624538` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1103 | `0x62453c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1104 | `0x624540` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1105 | `0x624544` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1106 | `0x624548` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 1107 | `0x62454c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1108 | `0x624550` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1109 | `0x624554` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 1110 | `0x624558` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1111 | `0x62455c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1112 | `0x624560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1113 | `0x624560` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1114 | `0x624564` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1115 | `0x624568` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1116 | `0x624568` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000508, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x624568` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x624568` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x62456c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x62456c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x624570` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330690, 8), (unique, 0x10000173, 4)` | Direct function call |
| 1122 | `0x624570` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x624570` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x624570` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x624570` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x624570` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x624570` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x624570` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x624570` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x624570` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x624570` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x624570` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x624570` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x624570` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x624570` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x624570` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x624570` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x624570` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x624570` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x624570` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x624574` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000486, 8)` | Load value from memory address |
| 1142 | `0x624574` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x62457c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319230, 8), (register, 0x4000, 8)` | Direct function call |
| 1144 | `0x62457c` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x62457c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x62457c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x62457c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x62457c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x62457c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x62457c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x62457c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x62457c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x62457c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x62457c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x62457c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x62457c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x62457c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x62457c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x62457c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x62457c` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x62457c` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x62457c` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x624580` | **CBRANCH** | `` | `(ram, 0x624598, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x624584` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x624588` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x32, 1)` | Direct copy/assignment of a value |
| 1166 | `0x62458c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x32, 1)` | Direct copy/assignment of a value |
| 1167 | `0x624590` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 1168 | `0x624594` | **BRANCH** | `` | `(ram, 0x6245a8, 1)` | Unconditional jump to target address |
| 1169 | `0x62459c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1170 | `0x6245a0` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1171 | `0x6245a4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1172 | `0x6245a8` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x6245a8` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x6245a8` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x6245ac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000582, 8), (register, 0x4008, 1), (...` | Direct function call |
| 1176 | `0x6245ac` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x6245ac` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x6245ac` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x6245ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x6245ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x6245ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x6245ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x6245ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x6245ac` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x6245ac` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x6245ac` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x6245ac` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x6245ac` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x6245ac` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x6245ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x6245ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x6245ac` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x6245ac` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x6245ac` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x6245ac` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1196 | `0x6245ac` | **CAST** | `(unique, 0x10000582, 8)` | `(unique, 0x1000057a, 8)` | Type cast without changing bit representation |
| 1197 | `0x6245b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1198 | `0x6245bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1199 | `0x6245bc` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x6245bc` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x10000206, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x6245bc` | **PTRADD** | `(unique, 0x1000048e, 8)` | `(unique, 0x100003d6, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1202 | `0x6245bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000048e, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x6245c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 1204 | `0x6245c4` | **CBRANCH** | `` | `(ram, 0x6245e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1205 | `0x6245cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 1206 | `0x6245d0` | **SUBPIECE** | `(unique, 0x23700, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1207 | `0x6245d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x6245d8` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 1209 | `0x6245dc` | **BRANCH** | `` | `(ram, 0x624608, 1)` | Unconditional jump to target address |
| 1210 | `0x6245ec` | **SUBPIECE** | `(register, 0x4008, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1211 | `0x6245ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x6245f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd24830, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 1213 | `0x6245f4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 1214 | `0x624600` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1215 | `0x624608` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x624608` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x23700, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x624608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x624608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x624614` | **CALL** | `` | `(ram, 0x6263b8, 8), (unique, 0x1000022e, 8), (register, 0x5100, 4), (...` | Direct function call |
| 1220 | `0x624614` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x624614` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x624614` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x624614` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x624614` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x624614` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x624614` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x624614` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x624614` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x624614` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x624614` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x624614` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x624614` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x624614` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x624614` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x624614` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x624614` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x624614` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x624614` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x624614` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x624614` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x624614` | **CAST** | `(unique, 0x1000058a, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 1242 | `0x624618` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1243 | `0x624618` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x624618` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x624618` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x624618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x624618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x624618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x624618` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x624618` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x624618` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x624618` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x624618` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x624618` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x624618` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x624618` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x624618` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x624618` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x624618` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x624618` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x624618` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x624618` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x624618` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x62461c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer equality comparison (==) |
| 1265 | `0x624620` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1266 | `0x624624` | **CBRANCH** | `` | `(ram, 0x624454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1267 | `0x624628` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 1268 | `0x624628` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 1269 | `0x624628` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 1270 | `0x624628` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 1271 | `0x624628` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 1272 | `0x624628` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 1273 | `0x624628` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 1274 | `0x624628` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 1275 | `0x624628` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 1276 | `0x624628` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 1277 | `0x624628` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 1278 | `0x624628` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1279 | `0x624628` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1280 | `0x624628` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 1281 | `0x624628` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 1282 | `0x624628` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 1283 | `0x624650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1284 | `0x624650` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 1285 | `0x624650` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 1286 | `0x624650` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 1287 | `0x624650` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 1288 | `0x624650` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 1289 | `0x624650` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 1290 | `0x624650` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 1291 | `0x624650` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 1292 | `0x624650` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 1293 | `0x624650` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 1294 | `0x624650` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 1295 | `0x624650` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1296 | `0x624650` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1297 | `0x624650` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 1298 | `0x624650` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 1299 | `0x624650` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 1300 | `0x624650` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 1301 | `0x624650` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 1302 | `0x624650` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 1303 | `0x624650` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 1304 | `0x624650` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 1305 | `0x624650` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 1306 | `0x624650` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 1307 | `0x624650` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 1308 | `0x624650` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 1309 | `0x624650` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 1310 | `0x624650` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 1311 | `0x624650` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1312 | `0x624650` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1313 | `0x624650` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 1314 | `0x624650` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 1315 | `0x624650` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 1316 | `0x624650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Player | (unique, 0x10000173, 4) | ? | — | 689 | 6521 | 5832 |
| uVar3 | (unique, 0x4f200, 4) | ? | — | 243 | 254 | 11 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 1331 | 8504 | 7173 |
| uVar3 | (unique, 0x81f00, 4) | ? | — | 226 | 242 | 16 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1436 | 8385 | 6949 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1378 | 8383 | 7005 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 689 | 690 | 1 |
| bVar4 | (unique, 0x10000520, 1) | ? | — | 6413 | 8495 | 2082 |
| bVar4 | (unique, 0x10000521, 1) | ? | — | 6413 | 8496 | 2083 |
| bVar4 | (register, 0x4000, 1) | ? | — | 905 | 910 | 5 |
| bVar4 | (register, 0x40a0, 1) | ? | — | 298 | 6413 | 6115 |
| bVar2 | (unique, 0x4ad00, 1) | ? | — | 1430 | 1453 | 23 |
| bVar2 | (unique, 0x4ad00, 1) | ? | — | 1318 | 3273 | 1955 |
| bVar1 | (unique, 0x31300, 1) | ? | — | 454 | 455 | 1 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 302 | 3307 | 3005 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 421 | 3305 | 2884 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 980 | 3298 | 2318 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 980 | 6521 | 5541 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 666 | 3298 | 2632 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 302 | 7748 | 7446 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 202 | 3307 | 3105 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 421 | 6455 | 6034 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 352 | 3305 | 2953 |
| blue | (register, 0x4018, 1) | ? | — | 926 | 7783 | 6857 |
| blue | (register, 0x4018, 1) | ? | — | 7781 | 7783 | 2 |
| blue | (register, 0x4018, 1) | ? | — | 7782 | 7783 | 1 |
| bVar9 | (unique, 0x22f00, 1) | ? | — | 335 | 7740 | 7405 |
| bVar9 | (register, 0x40c0, 1) | ? | — | 194 | 7740 | 7546 |
| bVar9 | (register, 0x40c0, 1) | ? | — | 7737 | 7742 | 5 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 3312 | 8441 | 5129 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 3312 | 8441 | 5129 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 657 | 3312 | 2655 |
| red | (register, 0x4008, 1) | ? | — | 926 | 7777 | 6851 |
| red | (register, 0x4008, 1) | ? | — | 7775 | 7777 | 2 |
| red | (register, 0x4008, 1) | ? | — | 7776 | 7777 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 696 | 697 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 703 | 8398 | 7695 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 723 | 8399 | 7676 |
| green | (register, 0x4010, 1) | ? | — | 926 | 7780 | 6854 |
| green | (register, 0x4010, 1) | ? | — | 7778 | 7780 | 2 |
| green | (register, 0x4010, 1) | ? | — | 7779 | 7780 | 1 |
| colour | (unique, 0x23700, 4) | ? | — | 6612 | 6614 | 2 |
| colour | (register, 0x4008, 4) | ? | — | 6614 | 8511 | 1897 |
| colour | (register, 0x4008, 4) | ? | — | 6613 | 6614 | 1 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1229 | 1267 | 38 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1141 | 1179 | 38 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 1741 | 1761 | 20 |
| fVar14 | (register, 0x5060, 4) | ? | — | 1241 | 1257 | 16 |
| fVar14 | (register, 0x5060, 4) | ? | — | 1153 | 1169 | 16 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1723 | 1761 | 38 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 1247 | 1267 | 20 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 1159 | 1179 | 20 |
| fVar16 | (unique, 0x10000508, 4) | ? | — | 4114 | 8489 | 4375 |
| fVar16 | (unique, 0x1000050c, 4) | ? | — | 4118 | 8490 | 4372 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1648 | 1674 | 26 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1476 | 1520 | 44 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1703 | 1713 | 10 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1729 | 1751 | 22 |
| fVar16 | (register, 0x5040, 4) | ? | — | 583 | 593 | 10 |
| fVar16 | (register, 0x5040, 4) | ? | — | 626 | 4118 | 3492 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1287 | 4118 | 2831 |
| fVar16 | (register, 0x5040, 4) | ? | — | 848 | 858 | 10 |
| fVar16 | (register, 0x5040, 4) | ? | — | 828 | 848 | 20 |
| fVar16 | (register, 0x5040, 4) | ? | — | 891 | 4114 | 3223 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1194 | 4114 | 2920 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1683 | 1703 | 20 |
| fVar16 | (register, 0x5060, 4) | ? | — | 563 | 583 | 20 |
| fVar16 | (register, 0x5080, 4) | ? | — | 796 | 813 | 17 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 531 | 548 | 17 |
| fVar11 | (unique, 0x10000518, 4) | ? | — | 6390 | 8493 | 2103 |
| fVar11 | (unique, 0x10000522, 4) | ? | — | 6390 | 8497 | 2107 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1482 | 1510 | 28 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1653 | 1668 | 15 |
| fVar11 | (register, 0x5000, 4) | ? | — | 298 | 6390 | 6092 |
| fVar11 | (register, 0x5000, 4) | ? | — | 526 | 546 | 20 |
| fVar11 | (register, 0x5000, 4) | ? | — | 626 | 6499 | 5873 |
| fVar11 | (register, 0x5000, 4) | ? | — | 620 | 6499 | 5879 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1309 | 6499 | 5190 |
| fVar11 | (register, 0x5000, 4) | ? | — | 620 | 6478 | 5858 |
| fVar11 | (register, 0x5000, 4) | ? | — | 549 | 6478 | 5929 |
| fVar11 | (register, 0x5000, 4) | ? | — | 593 | 6478 | 5885 |
| fVar11 | (register, 0x5000, 4) | ? | — | 791 | 811 | 20 |
| fVar11 | (register, 0x5000, 4) | ? | — | 891 | 6574 | 5683 |
| fVar11 | (register, 0x5000, 4) | ? | — | 885 | 6574 | 5689 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1216 | 6574 | 5358 |
| fVar11 | (register, 0x5000, 4) | ? | — | 885 | 6558 | 5673 |
| fVar11 | (register, 0x5000, 4) | ? | — | 814 | 6558 | 5744 |
| fVar11 | (register, 0x5000, 4) | ? | — | 858 | 6558 | 5700 |
| fVar11 | (register, 0x5000, 4) | ? | — | 898 | 1105 | 207 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1776 | 6358 | 4582 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1675 | 6358 | 4683 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1708 | 6358 | 4650 |
| fVar11 | (register, 0x5040, 4) | ? | — | 976 | 4113 | 3137 |
| fVar11 | (register, 0x5040, 4) | ? | — | 950 | 4113 | 3163 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1105 | 4113 | 3008 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 3326 | 8499 | 5173 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 3326 | 8387 | 5061 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 3320 | 8506 | 5186 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 3320 | 8389 | 5069 |
| puVar10 | (register, 0x40c0, 8) | ? | — | 363 | 8507 | 8144 |
| puVar10 | (register, 0x40c8, 8) | ? | — | 213 | 8502 | 8289 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1235 | 1257 | 22 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1147 | 1169 | 22 |
| fVar13 | (register, 0x5060, 4) | ? | — | 1494 | 1520 | 26 |
| fVar13 | (register, 0x5060, 4) | ? | — | 1735 | 1751 | 16 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1786 | 6355 | 4569 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1669 | 6355 | 4686 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1713 | 6355 | 4642 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1488 | 1510 | 22 |
| fVar12 | (register, 0x5020, 4) | ? | — | 618 | 6474 | 5856 |
| fVar12 | (register, 0x5020, 4) | ? | — | 547 | 6474 | 5927 |
| fVar12 | (register, 0x5020, 4) | ? | — | 588 | 6474 | 5886 |
| fVar12 | (register, 0x5020, 4) | ? | — | 883 | 6554 | 5671 |
| fVar12 | (register, 0x5020, 4) | ? | — | 812 | 6554 | 5742 |
| fVar12 | (register, 0x5020, 4) | ? | — | 853 | 6554 | 5701 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 976 | 7728 | 6752 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 891 | 7726 | 6835 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 7725 | 7728 | 3 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 7722 | 7725 | 3 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 7721 | 7723 | 2 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 162 | 7721 | 7559 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1821 | 7729 | 5908 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 638 | 7723 | 7085 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 626 | 7723 | 7097 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 7725 | 7728 | 3 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 7729 | 7731 | 2 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1809 | 7729 | 5920 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 7731 | 7731 | 0 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1568 | 7731 | 6163 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 976 | 7715 | 6739 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 6589 | 7713 | 1124 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 884 | 6589 | 5705 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 1215 | 6589 | 5374 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 7712 | 7715 | 3 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 7709 | 7712 | 3 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 7708 | 7710 | 2 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 157 | 7708 | 7551 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 1821 | 7716 | 5895 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 638 | 7710 | 7072 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 6514 | 7710 | 1196 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 619 | 6514 | 5895 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 1308 | 6514 | 5206 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 7712 | 7715 | 3 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 7716 | 7718 | 2 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 1807 | 7716 | 5909 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 7718 | 7718 | 0 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 1566 | 7718 | 6152 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 464 | 1885 | 1421 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 742 | 1889 | 1147 |
| circleSize | (register, 0x5000, 4) | ? | — | 417 | 8497 | 8080 |
| local_a0 | (register, 0x4040, 4) | ? | — | 85 | 6799 | 6714 |
| local_a0 | (register, 0x4040, 4) | ? | — | 6301 | 6799 | 498 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 66 | 6799 | 6733 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 298 | 7784 | 7486 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6800 | 6800 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6800 | 6801 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6801 | 6802 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6802 | 6803 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6803 | 6804 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6804 | 6805 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6805 | 6806 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6806 | 6843 | 37 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6807 | 6843 | 36 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6837 | 6843 | 6 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6837 | 6842 | 5 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6841 | 6842 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6809 | 6835 | 26 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6833 | 6835 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6810 | 6835 | 25 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6810 | 6833 | 23 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6808 | 6841 | 33 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6808 | 6840 | 32 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6833 | 6840 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6811 | 6833 | 22 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6811 | 6840 | 29 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6833 | 6842 | 9 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6812 | 6836 | 24 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6812 | 6832 | 20 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6813 | 6832 | 19 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6813 | 6831 | 18 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6814 | 6837 | 23 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6814 | 6815 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6815 | 6830 | 15 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6829 | 6830 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6816 | 6829 | 13 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6816 | 6825 | 9 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6817 | 6827 | 10 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6818 | 6827 | 9 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6819 | 6827 | 8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6820 | 6827 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6820 | 6821 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6821 | 6822 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6822 | 6823 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6823 | 6826 | 3 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1101 | 6826 | 5725 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6824 | 6826 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6824 | 6825 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6825 | 6829 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6844 | 6844 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6844 | 6845 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6845 | 6846 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6846 | 6847 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6847 | 6848 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6848 | 6849 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6849 | 6850 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6850 | 6887 | 37 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6851 | 6887 | 36 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6881 | 6887 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6881 | 6886 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6885 | 6886 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6853 | 6879 | 26 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6877 | 6879 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6854 | 6879 | 25 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6854 | 6877 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6852 | 6885 | 33 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6852 | 6884 | 32 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6877 | 6884 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6855 | 6877 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6855 | 6884 | 29 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6877 | 6886 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6856 | 6880 | 24 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6856 | 6876 | 20 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6857 | 6876 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6857 | 6875 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6858 | 6881 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6858 | 6859 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6859 | 6874 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6873 | 6874 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6860 | 6873 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6860 | 6869 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6861 | 6871 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6862 | 6871 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6863 | 6871 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6864 | 6871 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6864 | 6865 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6865 | 6866 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6866 | 6867 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6867 | 6870 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 964 | 6870 | 5906 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6868 | 6870 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6868 | 6869 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6869 | 6873 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6888 | 6888 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6888 | 6889 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6889 | 6890 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6890 | 6891 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6891 | 6892 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6892 | 6893 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6893 | 6894 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6894 | 6930 | 36 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6895 | 6930 | 35 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6924 | 6930 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6924 | 6929 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6928 | 6929 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6897 | 6922 | 25 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6920 | 6922 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6898 | 6922 | 24 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6898 | 6920 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6896 | 6928 | 32 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6896 | 6927 | 31 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6920 | 6927 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6899 | 6920 | 21 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6899 | 6927 | 28 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6920 | 6929 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6900 | 6923 | 23 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6900 | 6919 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6901 | 6919 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6901 | 6918 | 17 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6902 | 6924 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6902 | 6903 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6903 | 6917 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6916 | 6917 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6904 | 6916 | 12 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6904 | 6913 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6905 | 6914 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6906 | 6914 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6907 | 6914 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6908 | 6914 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6908 | 6909 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6909 | 6910 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6910 | 6911 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 964 | 6912 | 5948 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6912 | 6913 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6913 | 6916 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| circleSize | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x40a0, 1) | 0x6240f0 | CALL@0x62417c, CALL@0x624248, CALL@0x6242dc, INT_EQUAL@0x6242f0, INT_NOTEQUAL@0x6242fc |
| lVar7 | (register, 0x40a0, 8) | 0x624454 | SUBPIECE@0x624458, INT_ADD@0x624618 |
| lVar7 | (register, 0x40a8, 8) | 0x624194 | SUBPIECE@0x6241b0, INT_ADD@0x62424c |
| lVar7 | (register, 0x40a8, 8) | 0x62428c | SUBPIECE@0x6242dc, INT_ADD@0x6242e0 |
| blue | (register, 0x4018, 1) | 0x6245a8 | CALL@0x6245ac |
| bVar9 | (register, 0x40c0, 1) | 0x6240f4 | INT_EQUAL@0x6240f8, INT_EQUAL@0x6241cc, INT_ADD@0x62425c |
| pCVar8 | (register, 0x40b8, 8) | 0x624454 | PTRSUB@0x624574, PTRADD@0x624620 |
| red | (register, 0x4008, 1) | 0x6245a8 | CALL@0x6245ac |
| green | (register, 0x4010, 1) | 0x6245a8 | CALL@0x6245ac |
| colour | (register, 0x4008, 4) | 0x624608 | CAST@0x624614 |
| fVar16 | (register, 0x5040, 4) | 0x6243f0 | FLOAT_SUB@0x6243f0 |
| fVar16 | (register, 0x5040, 4) | 0x624568 | FLOAT_SUB@0x624568 |
| fVar11 | (register, 0x5000, 4) | 0x624248 | CALL@0x624248 |
| fVar11 | (register, 0x5000, 4) | 0x6243f0 | FLOAT_SUB@0x6243f0 |
| fVar11 | (register, 0x5000, 4) | 0x624388 | FLOAT_MULT@0x6243e0, FLOAT_MULT@0x624398 |
| fVar11 | (register, 0x5000, 4) | 0x624568 | FLOAT_SUB@0x624568 |
| fVar11 | (register, 0x5000, 4) | 0x624504 | FLOAT_MULT@0x624558, FLOAT_MULT@0x624514 |
| fVar11 | (register, 0x5020, 4) | 0x624068 | FLOAT_MULT@0x624094 |
| fVar11 | (register, 0x5040, 4) | 0x624608 | CALL@0x624614 |
| puVar10 | (register, 0x40c0, 8) | 0x62428c | LOAD@0x62428c, CAST@0x62429c, PTRADD@0x6242e8 |
| puVar10 | (register, 0x40c8, 8) | 0x624194 | LOAD@0x624194, CAST@0x62420c, CAST@0x624114, PTRADD@0x624254 |
| fVar12 | (register, 0x5000, 4) | 0x624068 | FLOAT_MULT@0x62409c |
| fVar12 | (register, 0x5020, 4) | 0x624388 | FLOAT_MULT@0x6243d4, FLOAT_MULT@0x624394 |
| fVar12 | (register, 0x5020, 4) | 0x624504 | FLOAT_MULT@0x62454c, FLOAT_MULT@0x624510 |
| unaff_s9 | (register, 0x5120, 4) | 0x62456c | CALL@0x624614, MULTIEQUAL@0x624618 |
| unaff_s9 | (register, 0x5120, 4) | 0x624454 | MULTIEQUAL@0x62456c, MULTIEQUAL@0x624618, MULTIEQUAL@0x624618 |
| unaff_s9 | (register, 0x5120, 4) | 0x624408 | MULTIEQUAL@0x624454 |
| unaff_s9 | (register, 0x5120, 4) | 0x6240c8 | MULTIEQUAL@0x6243f4, MULTIEQUAL@0x624408 |
| unaff_s9 | (register, 0x5120, 4) | 0x6240b4 | CALL@0x6240c4, MULTIEQUAL@0x6240c8 |
| unaff_s9 | (register, 0x5120, 4) | 0x6243f4 | CALL@0x6243fc, MULTIEQUAL@0x624408 |
| unaff_s9 | (register, 0x5120, 4) | 0x624618 | MULTIEQUAL@0x624454 |
| unaff_s9 | (register, 0x5120, 4) | 0x623fe4 | MULTIEQUAL@0x6240b4 |
| unaff_s8 | (register, 0x5100, 4) | 0x62456c | CALL@0x624614, MULTIEQUAL@0x624618 |
| unaff_s8 | (register, 0x5100, 4) | 0x624568 | MULTIEQUAL@0x62456c |
| unaff_s8 | (register, 0x5100, 4) | 0x624454 | MULTIEQUAL@0x62456c, MULTIEQUAL@0x624618, MULTIEQUAL@0x624618 |
| unaff_s8 | (register, 0x5100, 4) | 0x624408 | MULTIEQUAL@0x624454 |
| unaff_s8 | (register, 0x5100, 4) | 0x6240c8 | MULTIEQUAL@0x6243f4, MULTIEQUAL@0x624408 |
| unaff_s8 | (register, 0x5100, 4) | 0x6240b4 | CALL@0x6240c4, MULTIEQUAL@0x6240c8 |
| unaff_s8 | (register, 0x5100, 4) | 0x6243f4 | CALL@0x6243fc, MULTIEQUAL@0x624408 |
| unaff_s8 | (register, 0x5100, 4) | 0x6243f0 | MULTIEQUAL@0x6243f4 |
| unaff_s8 | (register, 0x5100, 4) | 0x624618 | MULTIEQUAL@0x624454 |
| unaff_s8 | (register, 0x5100, 4) | 0x623fe4 | MULTIEQUAL@0x6240b4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x623f18 | SUBPIECE@0x623f68, CALL@0x62417c, CALL@0x624248, CALL@0x6242dc |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6240c8 | MULTIEQUAL@0x6240f0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6240f0 | MULTIEQUAL@0x6240f4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6240f4 | MULTIEQUAL@0x624194 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x624158 | MULTIEQUAL@0x62416c, MULTIEQUAL@0x62424c, MULTIEQUAL@0x62424c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x62416c | INDIRECT@0x62417c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x624194 | INDIRECT@0x624218, MULTIEQUAL@0x624224, INDIRECT@0x62414c, MULTIEQUAL@0x624158, MULTIEQ... |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x624224 | MULTIEQUAL@0x624248, MULTIEQUAL@0x62424c, MULTIEQUAL@0x62424c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x624248 | INDIRECT@0x624248 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x62424c | MULTIEQUAL@0x6240f4, MULTIEQUAL@0x624194, MULTIEQUAL@0x62428c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x62428c | INDIRECT@0x6242c8, MULTIEQUAL@0x6242cc, MULTIEQUAL@0x6242cc, MULTIEQUAL@0x6242e0, MULTI... |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6242cc | INDIRECT@0x6242dc |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6242e0 | MULTIEQUAL@0x6240f0, MULTIEQUAL@0x62428c, INDIRECT@0x62430c, MULTIEQUAL@0x624408 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x624408 | MULTIEQUAL@0x624454 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x624454 | INDIRECT@0x624458 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6244a0 | INDIRECT@0x6244a4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x624608 | INDIRECT@0x624614 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x624618 | MULTIEQUAL@0x624454 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6240c8 | MULTIEQUAL@0x6240f0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6240f0 | MULTIEQUAL@0x6240f4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6240f4 | MULTIEQUAL@0x624194 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x624158 | MULTIEQUAL@0x62416c, MULTIEQUAL@0x62424c, MULTIEQUAL@0x62424c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x62416c | INDIRECT@0x62417c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x624194 | INDIRECT@0x624218, MULTIEQUAL@0x624224, INDIRECT@0x62414c, MULTIEQUAL@0x624158, MULTIEQ... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x624224 | MULTIEQUAL@0x624248, MULTIEQUAL@0x62424c, MULTIEQUAL@0x62424c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x624248 | INDIRECT@0x624248 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x62424c | MULTIEQUAL@0x6240f4, MULTIEQUAL@0x624194, MULTIEQUAL@0x62428c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x62428c | INDIRECT@0x6242c8, MULTIEQUAL@0x6242cc, MULTIEQUAL@0x6242cc, MULTIEQUAL@0x6242e0, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6242cc | INDIRECT@0x6242dc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6242e0 | MULTIEQUAL@0x6240f0, MULTIEQUAL@0x62428c, INDIRECT@0x62430c, MULTIEQUAL@0x624408 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x624408 | MULTIEQUAL@0x624454 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x624454 | INDIRECT@0x624458 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6244a0 | INDIRECT@0x6244a4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x624608 | INDIRECT@0x624614 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x624618 | MULTIEQUAL@0x624454 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6240c8 | MULTIEQUAL@0x6240f0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6240f0 | MULTIEQUAL@0x6240f4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6240f4 | MULTIEQUAL@0x624194 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x624158 | MULTIEQUAL@0x62416c, MULTIEQUAL@0x62424c, MULTIEQUAL@0x62424c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x62416c | INDIRECT@0x62417c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x624194 | INDIRECT@0x624218, MULTIEQUAL@0x624224, INDIRECT@0x62414c, MULTIEQUAL@0x624158, MULTIEQ... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x624224 | MULTIEQUAL@0x624248, MULTIEQUAL@0x62424c, MULTIEQUAL@0x62424c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x624248 | INDIRECT@0x624248 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x62424c | MULTIEQUAL@0x6240f4, MULTIEQUAL@0x624194, MULTIEQUAL@0x62428c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x62428c | INDIRECT@0x6242c8, MULTIEQUAL@0x6242cc, MULTIEQUAL@0x6242cc, MULTIEQUAL@0x6242e0, MULTI... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6242cc | INDIRECT@0x6242dc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6242e0 | MULTIEQUAL@0x6240f0, MULTIEQUAL@0x62428c, INDIRECT@0x62430c, MULTIEQUAL@0x624408 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x624408 | MULTIEQUAL@0x624454 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x624454 | INDIRECT@0x624458 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6244a0 | INDIRECT@0x6244a4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x624618 | MULTIEQUAL@0x624454 |

### SSA Def-Use Graph

Nodes: 284 | Edges: 773

## Decompiler AST

Nodes: 2719 | Edges: 2718

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x623ea8 | — |
| block_1 | BlockNode | B1 | 0x623ef0 | — |
| block_2 | BlockNode | B2 | 0x623ef8 | — |
| block_3 | BlockNode | B3 | 0x623f10 | — |
| block_4 | BlockNode | B4 | 0x623f08 | — |
| block_5 | BlockNode | B5 | 0x623f18 | — |
| block_6 | BlockNode | B6 | 0x623f88 | — |
| block_7 | BlockNode | B7 | 0x623f98 | — |
| block_8 | BlockNode | B8 | 0x623fe4 | — |
| block_9 | BlockNode | B9 | 0x62405c | — |
| block_10 | BlockNode | B10 | 0x624068 | — |
| block_11 | BlockNode | B11 | 0x624070 | — |
| block_12 | BlockNode | B12 | 0x6240b4 | — |
| block_13 | BlockNode | B13 | 0x623f6c | — |
| block_14 | BlockNode | B14 | 0x6240c8 | — |
| block_15 | BlockNode | B15 | 0x6240f0 | — |
| block_16 | BlockNode | B16 | 0x6240f4 | — |
| block_17 | BlockNode | B17 | 0x624194 | — |
| block_18 | BlockNode | B18 | 0x62419c | — |
| block_19 | BlockNode | B19 | 0x6241a8 | — |
| block_20 | BlockNode | B20 | 0x624208 | — |
| block_21 | BlockNode | B21 | 0x624214 | — |
| block_22 | BlockNode | B22 | 0x624224 | — |
| block_23 | BlockNode | B23 | 0x62422c | — |
| block_24 | BlockNode | B24 | 0x6241b4 | — |
| block_25 | BlockNode | B25 | 0x624114 | — |
| block_26 | BlockNode | B26 | 0x624120 | — |
| block_27 | BlockNode | B27 | 0x624184 | — |
| block_28 | BlockNode | B28 | 0x62412c | — |
| block_29 | BlockNode | B29 | 0x624140 | — |
| block_30 | BlockNode | B30 | 0x624148 | — |
| block_31 | BlockNode | B31 | 0x624158 | — |
| block_32 | BlockNode | B32 | 0x624160 | — |
| block_33 | BlockNode | B33 | 0x62416c | — |
| block_34 | BlockNode | B34 | 0x6241bc | — |
| block_35 | BlockNode | B35 | 0x6241c8 | — |
| block_36 | BlockNode | B36 | 0x6241d4 | — |
| block_37 | BlockNode | B37 | 0x6241e4 | — |
| block_38 | BlockNode | B38 | 0x624248 | — |
| block_39 | BlockNode | B39 | 0x62424c | — |
| block_40 | BlockNode | B40 | 0x62425c | — |
| block_41 | BlockNode | B41 | 0x62426c | — |
| block_42 | BlockNode | B42 | 0x62428c | — |
| block_43 | BlockNode | B43 | 0x62429c | — |
| block_44 | BlockNode | B44 | 0x6242a8 | — |
| block_45 | BlockNode | B45 | 0x6242c4 | — |
| block_46 | BlockNode | B46 | 0x6242b0 | — |
| block_47 | BlockNode | B47 | 0x6242b8 | — |
| block_48 | BlockNode | B48 | 0x6242cc | — |
| block_49 | BlockNode | B49 | 0x6242e0 | — |
| block_50 | BlockNode | B50 | 0x6242f0 | — |
| block_51 | BlockNode | B51 | 0x624300 | — |
| block_52 | BlockNode | B52 | 0x624308 | — |
| block_53 | BlockNode | B53 | 0x624368 | — |
| block_54 | BlockNode | B54 | 0x62437c | — |
| block_55 | BlockNode | B55 | 0x624388 | — |
| block_56 | BlockNode | B56 | 0x6243a0 | — |
| block_57 | BlockNode | B57 | 0x6243b0 | — |
| block_58 | BlockNode | B58 | 0x62438c | — |
| block_59 | BlockNode | B59 | 0x6243f0 | — |
| block_60 | BlockNode | B60 | 0x6243f4 | — |
| block_61 | BlockNode | B61 | 0x624628 | — |
| block_62 | BlockNode | B62 | 0x624408 | — |
| block_63 | BlockNode | B63 | 0x624454 | — |
| block_64 | BlockNode | B64 | 0x624460 | — |
| block_65 | BlockNode | B65 | 0x624470 | — |
| block_66 | BlockNode | B66 | 0x624488 | — |
| block_67 | BlockNode | B67 | 0x6244a0 | — |
| block_68 | BlockNode | B68 | 0x6244e4 | — |
| block_69 | BlockNode | B69 | 0x6244f8 | — |
| block_70 | BlockNode | B70 | 0x624504 | — |
| block_71 | BlockNode | B71 | 0x62451c | — |
| block_72 | BlockNode | B72 | 0x62452c | — |
| block_73 | BlockNode | B73 | 0x624508 | — |
| block_74 | BlockNode | B74 | 0x624568 | — |
| block_75 | BlockNode | B75 | 0x62456c | — |
| block_76 | BlockNode | B76 | 0x624598 | — |
| block_77 | BlockNode | B77 | 0x624584 | — |
| block_78 | BlockNode | B78 | 0x6245a8 | — |
| block_79 | BlockNode | B79 | 0x6245e0 | — |
| block_80 | BlockNode | B80 | 0x6245c8 | — |
| block_81 | BlockNode | B81 | 0x624608 | — |
| block_82 | BlockNode | B82 | 0x624618 | — |
| block_83 | BlockNode | B83 | 0x624628 | — |
| stmt_0 | StmtNode | assignment | 0x623ee4 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0xff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x623eec | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x623eec | 2 |
| expr_5 | ExprNode | None (ram, 0x623f18, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x623ef4 | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x623ef4 | 4 |
| expr_9 | ExprNode | None (ram, 0x623f18, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x623f04 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x623f04 | 6 |
| expr_13 | ExprNode | None (ram, 0x623f10, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x623f08 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x623f08 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x623f08 | 9 |
| expr_19 | ExprNode | (unique, 0x10000236, 8) (ram, 0x9d2518, 8), (const, 0x55, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x623f08 | 10 |
| expr_21 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x623f08 | 11 |
| expr_23 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x623f08 | 12 |
| expr_25 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100004a6, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x623f08 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000526, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x623f08 | 14 |
| expr_29 | ExprNode | (unique, 0x10000526, 8) (unique, 0x100004de, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x623f0c | 15 |
| expr_31 | ExprNode | None (ram, 0x623f14, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x623f10 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (const, 0xff, 4) | — | — |
| stmt_34 | StmtNode | call | 0x623f18 | 17 |
| expr_35 | ExprNode | None (ram, 0x624654, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x623f18 | 18 |
| expr_37 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0x5a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x623f18 | 19 |
| expr_39 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x623f18 | 20 |
| expr_41 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x623f18 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x623f18 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x623f18 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x623f18 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x623f18 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x623f18 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x623f18 | 27 |
| expr_55 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x623f18 | 28 |
| expr_57 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x5a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x623f18 | 29 |
| expr_59 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x623f18 | 30 |
| expr_61 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x5a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x623f18 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x5a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x623f18 | 32 |
| expr_65 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x5a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x623f18 | 33 |
| expr_67 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x623f18 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x623f18 | 35 |
| expr_71 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x623f18 | 36 |
| expr_73 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x623f18 | 37 |
| expr_75 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | call | 0x623f24 | 38 |
| expr_77 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x623f24 | 39 |
| expr_79 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x623f24 | 40 |
| expr_81 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x623f24 | 41 |
| expr_83 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x623f24 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x623f24 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x623f24 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x623f24 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x623f24 | 46 |
| expr_93 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x623f24 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x623f24 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x623f24 | 49 |
| expr_99 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x623f24 | 50 |
| expr_101 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x5e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x623f24 | 51 |
| expr_103 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x623f24 | 52 |
| expr_105 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x623f24 | 53 |
| expr_107 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x623f24 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x623f24 | 55 |
| expr_111 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x5e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x623f24 | 56 |
| expr_113 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x5e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x623f24 | 57 |
| expr_115 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x5e, 4) | — | — |
| stmt_116 | StmtNode | call | 0x623f30 | 58 |
| expr_117 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x623f30 | 59 |
| expr_119 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0x64, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x623f30 | 60 |
| expr_121 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x64, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x623f30 | 61 |
| expr_123 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x64, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x623f30 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x64, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x623f30 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x64, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x623f30 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x64, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x623f30 | 65 |
| expr_131 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x64, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x623f30 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x64, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x623f30 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x64, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x623f30 | 68 |
| expr_137 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x64, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x623f30 | 69 |
| expr_139 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x64, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x623f30 | 70 |
| expr_141 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x64, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x623f30 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x64, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x623f30 | 72 |
| expr_145 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x64, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x623f30 | 73 |
| expr_147 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x64, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x623f30 | 74 |
| expr_149 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x64, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x623f30 | 75 |
| expr_151 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x64, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x623f30 | 76 |
| expr_153 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x64, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x623f30 | 77 |
| expr_155 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x64, 4) | — | — |
| stmt_156 | StmtNode | call | 0x623f3c | 78 |
| expr_157 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x623f3c | 79 |
| expr_159 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0x6a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x623f3c | 80 |
| expr_161 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x6a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x623f3c | 81 |
| expr_163 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x6a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x623f3c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x6a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x623f3c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x623f3c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x6a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x623f3c | 85 |
| expr_171 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x623f3c | 86 |
| expr_173 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x6a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x623f3c | 87 |
| expr_175 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x6a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x623f3c | 88 |
| expr_177 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x6a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x623f3c | 89 |
| expr_179 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x6a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x623f3c | 90 |
| expr_181 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x6a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x623f3c | 91 |
| expr_183 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x6a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x623f3c | 92 |
| expr_185 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x6a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x623f3c | 93 |
| expr_187 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x623f3c | 94 |
| expr_189 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x623f3c | 95 |
| expr_191 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x6a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x623f3c | 96 |
| expr_193 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x6a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x623f3c | 97 |
| expr_195 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x6a, 4) | — | — |
| stmt_196 | StmtNode | call | 0x623f48 | 98 |
| expr_197 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x623f48 | 99 |
| expr_199 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0x6e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x623f48 | 100 |
| expr_201 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x6e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x623f48 | 101 |
| expr_203 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x6e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x623f48 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x6e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x623f48 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x623f48 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x6e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x623f48 | 105 |
| expr_211 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x623f48 | 106 |
| expr_213 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x6e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x623f48 | 107 |
| expr_215 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x6e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x623f48 | 108 |
| expr_217 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x6e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x623f48 | 109 |
| expr_219 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x6e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x623f48 | 110 |
| expr_221 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x6e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x623f48 | 111 |
| expr_223 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x6e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x623f48 | 112 |
| expr_225 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x6e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x623f48 | 113 |
| expr_227 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x623f48 | 114 |
| expr_229 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x623f48 | 115 |
| expr_231 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x6e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x623f48 | 116 |
| expr_233 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x6e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x623f48 | 117 |
| expr_235 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x6e, 4) | — | — |
| stmt_236 | StmtNode | call | 0x623f54 | 118 |
| expr_237 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x623f54 | 119 |
| expr_239 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0x74, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x623f54 | 120 |
| expr_241 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x74, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x623f54 | 121 |
| expr_243 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x74, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x623f54 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x74, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x623f54 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x74, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x623f54 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x74, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x623f54 | 125 |
| expr_251 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x74, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x623f54 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x74, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x623f54 | 127 |
| expr_255 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x74, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x623f54 | 128 |
| expr_257 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x74, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x623f54 | 129 |
| expr_259 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x74, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x623f54 | 130 |
| expr_261 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x74, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x623f54 | 131 |
| expr_263 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x74, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x623f54 | 132 |
| expr_265 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x74, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x623f54 | 133 |
| expr_267 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x74, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x623f54 | 134 |
| expr_269 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x74, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x623f54 | 135 |
| expr_271 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x74, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x623f54 | 136 |
| expr_273 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x74, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x623f54 | 137 |
| expr_275 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x74, 4) | — | — |
| stmt_276 | StmtNode | call | 0x623f60 | 138 |
| expr_277 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x623f60 | 139 |
| expr_279 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0x7a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x623f60 | 140 |
| expr_281 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x7a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x623f60 | 141 |
| expr_283 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x7a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x623f60 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x7a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x623f60 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x7a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x623f60 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x7a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x623f60 | 145 |
| expr_291 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x7a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x623f60 | 146 |
| expr_293 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x7a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x623f60 | 147 |
| expr_295 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x7a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x623f60 | 148 |
| expr_297 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x7a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x623f60 | 149 |
| expr_299 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x7a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x623f60 | 150 |
| expr_301 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x7a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x623f60 | 151 |
| expr_303 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x7a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x623f60 | 152 |
| expr_305 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x7a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x623f60 | 153 |
| expr_307 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x623f60 | 154 |
| expr_309 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x623f60 | 155 |
| expr_311 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x7a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x623f60 | 156 |
| expr_313 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x7a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x623f60 | 157 |
| expr_315 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x7a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x623f68 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be80c, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x623f68 | 159 |
| expr_319 | ExprNode | None (ram, 0x623f88, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x623f68 | 160 |
| expr_321 | ExprNode | (register, 0x4008, 1) (stack, 0xffffffffffffff60, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x623f78 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (ram, 0x9be7f8, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x623f7c | 162 |
| expr_325 | ExprNode | (register, 0x5100, 4) (ram, 0x9be7fc, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x623f80 | 163 |
| expr_327 | ExprNode | (register, 0x5120, 4) (ram, 0x9be800, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x623f84 | 164 |
| expr_329 | ExprNode | None (ram, 0x6240c8, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x623f94 | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x623f94 | 166 |
| expr_333 | ExprNode | None (ram, 0x623fe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | load | 0x623f98 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_336 | StmtNode | load | 0x623f98 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x623f98 | 169 |
| expr_339 | ExprNode | (unique, 0x10000246, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x623f98 | 170 |
| expr_341 | ExprNode | (unique, 0x10000256, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x623f98 | 171 |
| expr_343 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000246, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x623f98 | 172 |
| expr_345 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000256, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | load | 0x623f9c | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x623f9c | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x623f9c | 175 |
| expr_351 | ExprNode | (unique, 0x1000026e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | load | 0x623fa0 | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x623fa0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000276, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x623fa0 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0xc, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x623fa8 | 179 |
| expr_359 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x623fac | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x623fb0 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x623fb4 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x623fb8 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x623fbc | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x623fc4 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x623fc8 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x623fd0 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x623fd4 | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbf000000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x623fd8 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x623fd8 | 190 |
| expr_381 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x623fdc | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x623fdc | 192 |
| expr_385 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x623fe0 | 193 |
| expr_387 | ExprNode | None (ram, 0x623fe4, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x623fe4 | 194 |
| expr_389 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x623fe4 | 195 |
| expr_391 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x624010 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (ram, 0xd24608, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x624014 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xd24608, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x624020 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (ram, 0xd24610, 4), (const, 0x3fb504f3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x624020 | 199 |
| expr_399 | ExprNode | (register, 0x50a0, 4) (ram, 0xd2460c, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x624024 | 200 |
| expr_401 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x62402c | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (ram, 0xd24610, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x624030 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x624034 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x624038 | 204 |
| expr_409 | ExprNode | (register, 0x5080, 4) (ram, 0xd24868, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x62403c | 205 |
| expr_411 | ExprNode | (register, 0x50a0, 4) (ram, 0xd24868, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x624040 | 206 |
| expr_413 | ExprNode | (unique, 0x199c00, 4) (ram, 0xd24864, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x624040 | 207 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x623ee4 | (stack, 0xffffffffffffff60, 4) = copy((const, 0xff, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0xff, 4) | inferred |
| 1 | 0x623eec | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 2 | 0x623eec | if ((unique, 0x31300, 1)) goto (ram, 0x623f18, 1) |  | (ram, 0x623f18, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x623ef4 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x623ef4 | if ((unique, 0x31400, 1)) goto (ram, 0x623f18, 1) |  | (ram, 0x623f18, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x623f04 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 6 | 0x623f04 | if ((unique, 0x31600, 1)) goto (ram, 0x623f10, 1) |  | (ram, 0x623f10, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x623f08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x623f08 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x623f08 | (unique, 0x10000236, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x55, 8)) | (unique, 0x10000236, 8) | (ram, 0x9d2518, 8), (const, 0x55, 8) | inferred |
| 10 | 0x623f08 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 11 | 0x623f08 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 12 | 0x623f08 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 13 | 0x623f08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000526, 8), (const, 0x3, 8) | inferred |
| 14 | 0x623f08 | (unique, 0x10000526, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 4)) | (unique, 0x10000526, 8) | (unique, 0x100004de, 8), (const, 0x0, 4) | inferred |
| 15 | 0x623f0c | branch((ram, 0x623f14, 1)) |  | (ram, 0x623f14, 1) | inferred |
| 16 | 0x623f10 | (register, 0x4040, 4) = copy((const, 0xff, 4)) | (register, 0x4040, 4) | (const, 0xff, 4) | inferred |
| 17 | 0x623f18 | (ram, 0x624654, 8)() |  | (ram, 0x624654, 8) | inferred |
| 18 | 0x623f18 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x5a, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x5a, 4) | inferred |
| 19 | 0x623f18 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x5a, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x5a, 4) | inferred |
| 20 | 0x623f18 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x5a, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x5a, 4) | inferred |
| 21 | 0x623f18 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (re... | inferred |
| 22 | 0x623f18 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x5a, 4) | inferred |
| 23 | 0x623f18 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5a, 4) | inferred |
| 24 | 0x623f18 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x5a, 4) | inferred |
| 25 | 0x623f18 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5a, 4) | inferred |
| 26 | 0x623f18 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5a, 4) | inferred |
| 27 | 0x623f18 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x5a, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x5a, 4) | inferred |
| 28 | 0x623f18 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x5a, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x5a, 4) | inferred |
| 29 | 0x623f18 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x5a, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x5a, 4) | inferred |
| 30 | 0x623f18 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x5a, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x5a, 4) | inferred |
| 31 | 0x623f18 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x5a, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x5a, 4) | inferred |
| 32 | 0x623f18 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x5a, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x5a, 4) | inferred |
| 33 | 0x623f18 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5a, 4) | inferred |
| 34 | 0x623f18 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5a, 4) | inferred |
| 35 | 0x623f18 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x5a, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x5a, 4) | inferred |
| 36 | 0x623f18 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x5a, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x5a, 4) | inferred |
| 37 | 0x623f18 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x5a, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x5a, 4) | inferred |
| 38 | 0x623f24 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 39 | 0x623f24 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x5e, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x5e, 4) | inferred |
| 40 | 0x623f24 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x5e, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x5e, 4) | inferred |
| 41 | 0x623f24 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x5e, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x5e, 4) | inferred |
| 42 | 0x623f24 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x5e, 4) | inferred |
| 43 | 0x623f24 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5e, 4) | inferred |
| 44 | 0x623f24 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x5e, 4) | inferred |
| 45 | 0x623f24 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5e, 4) | inferred |
| 46 | 0x623f24 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5e, 4) | inferred |
| 47 | 0x623f24 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x5e, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x5e, 4) | inferred |
| 48 | 0x623f24 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x5e, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x5e, 4) | inferred |
| 49 | 0x623f24 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x5e, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x5e, 4) | inferred |
| 50 | 0x623f24 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x5e, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x5e, 4) | inferred |
| 51 | 0x623f24 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x5e, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x5e, 4) | inferred |
| 52 | 0x623f24 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x5e, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x5e, 4) | inferred |
| 53 | 0x623f24 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5e, 4) | inferred |
| 54 | 0x623f24 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5e, 4) | inferred |
| 55 | 0x623f24 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x5e, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x5e, 4) | inferred |
| 56 | 0x623f24 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x5e, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x5e, 4) | inferred |
| 57 | 0x623f24 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x5e, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x5e, 4) | inferred |
| 58 | 0x623f30 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 59 | 0x623f30 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x64, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x64, 4) | inferred |
| 60 | 0x623f30 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x64, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x64, 4) | inferred |
| 61 | 0x623f30 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x64, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x64, 4) | inferred |
| 62 | 0x623f30 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x64, 4) | inferred |
| 63 | 0x623f30 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x64, 4) | inferred |
| 64 | 0x623f30 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x64, 4) | inferred |
| 65 | 0x623f30 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x64, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x64, 4) | inferred |
| 66 | 0x623f30 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x64, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x64, 4) | inferred |
| 67 | 0x623f30 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x64, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x64, 4) | inferred |
| 68 | 0x623f30 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x64, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x64, 4) | inferred |
| 69 | 0x623f30 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x64, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x64, 4) | inferred |
| 70 | 0x623f30 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x64, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x64, 4) | inferred |
| 71 | 0x623f30 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x64, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x64, 4) | inferred |
| 72 | 0x623f30 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x64, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x64, 4) | inferred |
| 73 | 0x623f30 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x64, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x64, 4) | inferred |
| 74 | 0x623f30 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x64, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x64, 4) | inferred |
| 75 | 0x623f30 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x64, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x64, 4) | inferred |
| 76 | 0x623f30 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x64, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x64, 4) | inferred |
| 77 | 0x623f30 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x64, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x64, 4) | inferred |
| 78 | 0x623f3c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 79 | 0x623f3c | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x6a, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x6a, 4) | inferred |
| 80 | 0x623f3c | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x6a, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x6a, 4) | inferred |
| 81 | 0x623f3c | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x6a, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x6a, 4) | inferred |
| 82 | 0x623f3c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6a, 4) | inferred |
| 83 | 0x623f3c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6a, 4) | inferred |
| 84 | 0x623f3c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6a, 4) | inferred |
| 85 | 0x623f3c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6a, 4) | inferred |
| 86 | 0x623f3c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x6a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x6a, 4) | inferred |
| 87 | 0x623f3c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x6a, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x6a, 4) | inferred |
| 88 | 0x623f3c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x6a, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x6a, 4) | inferred |
| 89 | 0x623f3c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x6a, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x6a, 4) | inferred |
| 90 | 0x623f3c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x6a, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x6a, 4) | inferred |
| 91 | 0x623f3c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x6a, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x6a, 4) | inferred |
| 92 | 0x623f3c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x6a, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x6a, 4) | inferred |
| 93 | 0x623f3c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6a, 4) | inferred |
| 94 | 0x623f3c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6a, 4) | inferred |
| 95 | 0x623f3c | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x6a, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x6a, 4) | inferred |
| 96 | 0x623f3c | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x6a, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x6a, 4) | inferred |
| 97 | 0x623f3c | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x6a, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x6a, 4) | inferred |
| 98 | 0x623f48 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 99 | 0x623f48 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x6e, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x6e, 4) | inferred |
| 100 | 0x623f48 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x6e, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x6e, 4) | inferred |
| 101 | 0x623f48 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x6e, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x6e, 4) | inferred |
| 102 | 0x623f48 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6e, 4) | inferred |
| 103 | 0x623f48 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6e, 4) | inferred |
| 104 | 0x623f48 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6e, 4) | inferred |
| 105 | 0x623f48 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6e, 4) | inferred |
| 106 | 0x623f48 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x6e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x6e, 4) | inferred |
| 107 | 0x623f48 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x6e, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x6e, 4) | inferred |
| 108 | 0x623f48 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x6e, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x6e, 4) | inferred |
| 109 | 0x623f48 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x6e, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x6e, 4) | inferred |
| 110 | 0x623f48 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x6e, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x6e, 4) | inferred |
| 111 | 0x623f48 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x6e, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x6e, 4) | inferred |
| 112 | 0x623f48 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x6e, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x6e, 4) | inferred |
| 113 | 0x623f48 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6e, 4) | inferred |
| 114 | 0x623f48 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6e, 4) | inferred |
| 115 | 0x623f48 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x6e, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x6e, 4) | inferred |
| 116 | 0x623f48 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x6e, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x6e, 4) | inferred |
| 117 | 0x623f48 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x6e, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x6e, 4) | inferred |
| 118 | 0x623f54 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 119 | 0x623f54 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x74, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x74, 4) | inferred |
| 120 | 0x623f54 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x74, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x74, 4) | inferred |
| 121 | 0x623f54 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x74, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x74, 4) | inferred |
| 122 | 0x623f54 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x74, 4) | inferred |
| 123 | 0x623f54 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x74, 4) | inferred |
| 124 | 0x623f54 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x74, 4) | inferred |
| 125 | 0x623f54 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x74, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x74, 4) | inferred |
| 126 | 0x623f54 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x74, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x74, 4) | inferred |
| 127 | 0x623f54 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x74, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x74, 4) | inferred |
| 128 | 0x623f54 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x74, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x74, 4) | inferred |
| 129 | 0x623f54 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x74, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x74, 4) | inferred |
| 130 | 0x623f54 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x74, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x74, 4) | inferred |
| 131 | 0x623f54 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x74, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x74, 4) | inferred |
| 132 | 0x623f54 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x74, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x74, 4) | inferred |
| 133 | 0x623f54 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x74, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x74, 4) | inferred |
| 134 | 0x623f54 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x74, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x74, 4) | inferred |
| 135 | 0x623f54 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x74, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x74, 4) | inferred |
| 136 | 0x623f54 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x74, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x74, 4) | inferred |
| 137 | 0x623f54 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x74, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x74, 4) | inferred |
| 138 | 0x623f60 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 139 | 0x623f60 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x7a, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x7a, 4) | inferred |
| 140 | 0x623f60 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x7a, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x7a, 4) | inferred |
| 141 | 0x623f60 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x7a, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x7a, 4) | inferred |
| 142 | 0x623f60 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x7a, 4) | inferred |
| 143 | 0x623f60 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x7a, 4) | inferred |
| 144 | 0x623f60 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x7a, 4) | inferred |
| 145 | 0x623f60 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x7a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x7a, 4) | inferred |
| 146 | 0x623f60 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x7a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x7a, 4) | inferred |
| 147 | 0x623f60 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x7a, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x7a, 4) | inferred |
| 148 | 0x623f60 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x7a, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x7a, 4) | inferred |
| 149 | 0x623f60 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x7a, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x7a, 4) | inferred |
| 150 | 0x623f60 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x7a, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x7a, 4) | inferred |
| 151 | 0x623f60 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x7a, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x7a, 4) | inferred |
| 152 | 0x623f60 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x7a, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x7a, 4) | inferred |
| 153 | 0x623f60 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7a, 4) | inferred |
| 154 | 0x623f60 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7a, 4) | inferred |
| 155 | 0x623f60 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x7a, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x7a, 4) | inferred |
| 156 | 0x623f60 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x7a, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x7a, 4) | inferred |
| 157 | 0x623f60 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x7a, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x7a, 4) | inferred |
| 158 | 0x623f68 | (unique, 0x31500, 1) = int_equal((ram, 0x9be80c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80c, 1), (const, 0x0, 1) | inferred |
| 159 | 0x623f68 | if ((unique, 0x31500, 1)) goto (ram, 0x623f88, 1) |  | (ram, 0x623f88, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x623f68 | (register, 0x4008, 1) = subpiece((stack, 0xffffffffffffff60, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (stack, 0xffffffffffffff60, 4), (const, 0x0, 4) | inferred |
| 161 | 0x623f78 | (register, 0x5000, 4) = float_mult((ram, 0x9be7f8, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x9be7f8, 4), (const, 0x0, 4) | inferred |
| 162 | 0x623f7c | (register, 0x5100, 4) = float_add((ram, 0x9be7fc, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (ram, 0x9be7fc, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x623f80 | (register, 0x5120, 4) = float_sub((ram, 0x9be800, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (ram, 0x9be800, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x623f84 | branch((ram, 0x6240c8, 1)) |  | (ram, 0x6240c8, 1) | inferred |
| 165 | 0x623f94 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 166 | 0x623f94 | if ((unique, 0x31600, 1)) goto (ram, 0x623fe4, 1) |  | (ram, 0x623fe4, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x623f98 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 168 | 0x623f98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 169 | 0x623f98 | (unique, 0x10000246, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000246, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 170 | 0x623f98 | (unique, 0x10000256, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000256, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 171 | 0x623f98 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000246, 8), (const, 0x4, 8) | inferred |
| 172 | 0x623f98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000256, 8), (const, 0x8, 8) | inferred |
| 173 | 0x623f9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 174 | 0x623f9c | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 175 | 0x623f9c | (unique, 0x1000026e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x623fa0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x623fa0 | (unique, 0x10000276, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000276, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 178 | 0x623fa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0xc, 8) | inferred |
| 179 | 0x623fa8 | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x623fac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 181 | 0x623fb0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 182 | 0x623fb4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 183 | 0x623fb8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x623fbc | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 185 | 0x623fc4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 186 | 0x623fc8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 187 | 0x623fd0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 188 | 0x623fd4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0xbf000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf000000, 4) | inferred |
| 189 | 0x623fd8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 190 | 0x623fd8 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x623fdc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 192 | 0x623fdc | (register, 0x5120, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 193 | 0x623fe0 | branch((ram, 0x623fe4, 1)) |  | (ram, 0x623fe4, 1) | inferred |
| 194 | 0x623fe4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 195 | 0x623fe4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 196 | 0x624010 | (register, 0x5020, 4) = float_add((ram, 0xd24608, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (ram, 0xd24608, 4), (const, 0x0, 4) | inferred |
| 197 | 0x624014 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xd24608, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xd24608, 4) | inferred |
| 198 | 0x624020 | (unique, 0x176400, 4) = float_mult((ram, 0xd24610, 4), (const, 0x3fb504f3, 4)) | (unique, 0x176400, 4) | (ram, 0xd24610, 4), (const, 0x3fb504f3, 4) | inferred |
| 199 | 0x624020 | (register, 0x50a0, 4) = float_add((ram, 0xd2460c, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (ram, 0xd2460c, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x624024 | (register, 0x5080, 4) = float_sub((register, 0x50a0, 4), (ram, 0xd2460c, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (ram, 0xd2460c, 4) | inferred |
| 201 | 0x62402c | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (ram, 0xd24610, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (ram, 0xd24610, 4) | inferred |
| 202 | 0x624030 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 203 | 0x624034 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 204 | 0x624038 | (register, 0x5080, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (ram, 0xd24868, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x62403c | (register, 0x50a0, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (ram, 0xd24868, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x624040 | (unique, 0x199c00, 4) = float_mult((ram, 0xd24864, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (ram, 0xd24864, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x624040 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 208 | 0x624044 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0xd24864, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0xd24864, 4) | inferred |
| 209 | 0x624044 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x624048 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x62404c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x62404c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 213 | 0x624050 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 214 | 0x624058 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 215 | 0x624058 | if ((unique, 0x2b00, 1)) goto (ram, 0x624068, 1) |  | (ram, 0x624068, 1), (unique, 0x2b00, 1) | inferred |
| 216 | 0x62405c | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 217 | 0x624060 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 218 | 0x624064 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 219 | 0x624068 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 220 | 0x624068 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 221 | 0x62406c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 222 | 0x62406c | if ((unique, 0x31600, 1)) goto (ram, 0x6240b4, 1) |  | (ram, 0x6240b4, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x624070 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 224 | 0x624070 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 225 | 0x624070 | (unique, 0x10000286, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000286, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 226 | 0x624070 | (unique, 0x10000296, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000296, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 227 | 0x624070 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000286, 8), (const, 0x4, 8) | inferred |
| 228 | 0x624070 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 229 | 0x624074 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 230 | 0x624074 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 231 | 0x624074 | (unique, 0x100002ae, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x624078 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x624078 | (unique, 0x100002b6, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x100002b6, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 234 | 0x624078 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b6, 8), (const, 0xc, 8) | inferred |
| 235 | 0x62407c | (register, 0x50c0, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 236 | 0x624080 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 237 | 0x624084 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 238 | 0x624088 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 239 | 0x62408c | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 240 | 0x624090 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 241 | 0x624094 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 242 | 0x62409c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 243 | 0x6240a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 244 | 0x6240a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 245 | 0x6240ac | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 246 | 0x6240ac | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 247 | 0x6240b0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 248 | 0x6240b0 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 249 | 0x6240b4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 250 | 0x6240b4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 251 | 0x6240c4 | (ram, 0x624b6c, 8)((const, 0x4, 2), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4008, 1)) |  | (ram, 0x624b6c, 8), (const, 0x4, 2), (register, 0x5100, 4), (regist... | inferred |
| 252 | 0x6240c4 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x71d, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x71d, 4) | inferred |
| 253 | 0x6240c4 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x71d, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x71d, 4) | inferred |
| 254 | 0x6240c4 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x71d, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x71d, 4) | inferred |
| 255 | 0x6240c4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x71d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x71d, 4) | inferred |
| 256 | 0x6240c4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x71d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x71d, 4) | inferred |
| 257 | 0x6240c4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x71d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x71d, 4) | inferred |
| 258 | 0x6240c4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x71d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x71d, 4) | inferred |
| 259 | 0x6240c4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x71d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x71d, 4) | inferred |
| 260 | 0x6240c4 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x71d, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x71d, 4) | inferred |
| 261 | 0x6240c4 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x71d, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x71d, 4) | inferred |
| 262 | 0x6240c4 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x71d, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x71d, 4) | inferred |
| 263 | 0x6240c4 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x71d, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x71d, 4) | inferred |
| 264 | 0x6240c4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x71d, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x71d, 4) | inferred |
| 265 | 0x6240c4 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x71d, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x71d, 4) | inferred |
| 266 | 0x6240c4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x71d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x71d, 4) | inferred |
| 267 | 0x6240c4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x71d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x71d, 4) | inferred |
| 268 | 0x6240c4 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x71d, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x71d, 4) | inferred |
| 269 | 0x6240c4 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x71d, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x71d, 4) | inferred |
| 270 | 0x6240c4 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x71d, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x71d, 4) | inferred |
| 271 | 0x6240c8 | (ram, 0xd24830, 4) = phi((ram, 0xd24830, 4), (ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (ram, 0xd24830, 4) | inferred |
| 272 | 0x6240c8 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 273 | 0x6240c8 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 274 | 0x6240c8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 275 | 0x6240c8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 276 | 0x6240c8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 277 | 0x6240c8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 278 | 0x6240c8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 279 | 0x6240c8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 280 | 0x6240c8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 281 | 0x6240c8 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 282 | 0x6240c8 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 283 | 0x6240c8 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 284 | 0x6240c8 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 285 | 0x6240c8 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 286 | 0x6240c8 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 287 | 0x6240c8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 288 | 0x6240c8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 289 | 0x6240c8 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 290 | 0x6240c8 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 291 | 0x6240c8 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 292 | 0x6240e8 | (register, 0x5160, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5160, 4) | (const, 0xbf800000, 4) | inferred |
| 293 | 0x6240ec | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 294 | 0x6240ec | (unique, 0x10000520, 1) = copy((register, 0x40a0, 1)) | (unique, 0x10000520, 1) | (register, 0x40a0, 1) | inferred |
| 295 | 0x6240f0 | (register, 0x40a0, 1) = phi((unique, 0x10000520, 1), (unique, 0x10000521, 1)) | (register, 0x40a0, 1) | (unique, 0x10000520, 1), (unique, 0x10000521, 1) | inferred |
| 296 | 0x6240f0 | (ram, 0xd24830, 4) = phi((ram, 0xd24830, 4), (ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (ram, 0xd24830, 4) | inferred |
| 297 | 0x6240f0 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 298 | 0x6240f0 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 299 | 0x6240f0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 300 | 0x6240f0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 301 | 0x6240f0 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 302 | 0x6240f0 | (register, 0x40c0, 1) = copy((const, 0x1, 1)) | (register, 0x40c0, 1) | (const, 0x1, 1) | inferred |
| 303 | 0x6240f0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 304 | 0x6240f0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 305 | 0x6240f0 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 306 | 0x6240f0 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 307 | 0x6240f0 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 308 | 0x6240f0 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 309 | 0x6240f0 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 310 | 0x6240f0 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 311 | 0x6240f0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 312 | 0x6240f0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 313 | 0x6240f0 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 314 | 0x6240f0 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 315 | 0x6240f0 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 316 | 0x6240f4 | (ram, 0xd24830, 4) = phi((ram, 0xd24830, 4), (ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (ram, 0xd24830, 4) | inferred |
| 317 | 0x6240f4 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 318 | 0x6240f4 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 319 | 0x6240f4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 320 | 0x6240f4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 321 | 0x6240f4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 322 | 0x6240f4 | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (unique, 0x22f00, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (unique, 0x22f00, 1) | inferred |
| 323 | 0x6240f4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 324 | 0x6240f4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 325 | 0x6240f4 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 326 | 0x6240f4 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 327 | 0x6240f4 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 328 | 0x6240f4 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 329 | 0x6240f4 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 330 | 0x6240f4 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 331 | 0x6240f4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 332 | 0x6240f4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 333 | 0x6240f4 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 334 | 0x6240f4 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 335 | 0x6240f4 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 336 | 0x6240f8 | (register, 0x108, 1) = int_equal((register, 0x40c0, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (register, 0x40c0, 1), (const, 0x3, 1) | inferred |
| 337 | 0x624104 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 338 | 0x62410c | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 339 | 0x62410c | (unique, 0x1000052e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x29, 8)) | (unique, 0x1000052e, 8) | (unique, 0x10000216, 8), (const, 0x29, 8) | inferred |
| 340 | 0x62410c | (unique, 0x23700, 8) = cast((unique, 0x1000052e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052e, 8) | inferred |
| 341 | 0x624110 | branch((ram, 0x624194, 1)) |  | (ram, 0x624194, 1) | inferred |
| 342 | 0x624114 | (unique, 0x1000054e, 8) = (unique, 0x10000546, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000054e, 8) | (unique, 0x10000546, 8), (const, 0xffffffffffffffff, 8) | exact |
| 343 | 0x624114 | (unique, 0x4ad00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ad00, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 344 | 0x624114 | (register, 0x4098, 8) = int_zext((unique, 0x4ad00, 1)) | (register, 0x4098, 8) | (unique, 0x4ad00, 1) | inferred |
| 345 | 0x624114 | (unique, 0x10000546, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000546, 8) | (register, 0x40c8, 8) | inferred |
| 346 | 0x624114 | (unique, 0xcb00, 8) = cast((unique, 0x1000054e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000054e, 8) | inferred |
| 347 | 0x624118 | (register, 0x108, 1) = int_notequal((register, 0x4098, 4), (const, 0x29, 4)) | (register, 0x108, 1) | (register, 0x4098, 4), (const, 0x29, 4) | inferred |
| 348 | 0x624118 | (register, 0x4098, 4) = int_zext((unique, 0x4ad00, 1)) | (register, 0x4098, 4) | (unique, 0x4ad00, 1) | inferred |
| 349 | 0x62411c | if ((register, 0x108, 1)) goto (ram, 0x62424c, 1) |  | (ram, 0x62424c, 1), (register, 0x108, 1) | inferred |
| 350 | 0x624120 | (unique, 0x78c00, 4) = (register, 0x4098, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0x8, 4) | exact |
| 351 | 0x624128 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x27, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x27, 4) | inferred |
| 352 | 0x624128 | if ((unique, 0x1d00, 1)) goto (ram, 0x624184, 1) |  | (ram, 0x624184, 1), (unique, 0x1d00, 1) | inferred |
| 353 | 0x624128 | (register, 0x40d0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40d0, 4) | (register, 0x108, 1) | inferred |
| 354 | 0x624134 | (unique, 0xb700, 8) = int_sext((unique, 0x10000556, 4)) | (unique, 0xb700, 8) | (unique, 0x10000556, 4) | inferred |
| 355 | 0x624134 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 356 | 0x624134 | (unique, 0xe300, 8) = ptradd((unique, 0x100001fe, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fe, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 357 | 0x624134 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000055a, 8) | exact |
| 358 | 0x624134 | (unique, 0x100001fe, 8) = ptrsub((const, 0x0, 8), (const, 0x854650, 8)) | (unique, 0x100001fe, 8) | (const, 0x0, 8), (const, 0x854650, 8) | inferred |
| 359 | 0x624134 | (unique, 0x10000556, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000556, 4) | (unique, 0x78c00, 4) | inferred |
| 360 | 0x624134 | (unique, 0x1000055a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000055a, 8) | (unique, 0xe300, 8) | inferred |
| 361 | 0x624138 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x40d0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x40d0, 4) | inferred |
| 362 | 0x62413c | if ((register, 0x108, 1)) goto (ram, 0x62424c, 1) |  | (ram, 0x62424c, 1), (register, 0x108, 1) | inferred |
| 363 | 0x624144 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 364 | 0x624144 | if ((unique, 0x31300, 1)) goto (ram, 0x624158, 1) |  | (ram, 0x624158, 1), (unique, 0x31300, 1) | inferred |
| 365 | 0x62414c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 366 | 0x62414c | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x562, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x562, 4) | inferred |
| 367 | 0x62414c | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x562, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x562, 4) | inferred |
| 368 | 0x62414c | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x562, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x562, 4) | inferred |
| 369 | 0x62414c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x562, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x562, 4) | inferred |
| 370 | 0x62414c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x562, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x562, 4) | inferred |
| 371 | 0x62414c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x562, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x562, 4) | inferred |
| 372 | 0x62414c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x562, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x562, 4) | inferred |
| 373 | 0x62414c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x562, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x562, 4) | inferred |
| 374 | 0x62414c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x562, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x562, 4) | inferred |
| 375 | 0x62414c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x562, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x562, 4) | inferred |
| 376 | 0x62414c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x562, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x562, 4) | inferred |
| 377 | 0x62414c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x562, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x562, 4) | inferred |
| 378 | 0x62414c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x562, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x562, 4) | inferred |
| 379 | 0x62414c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x562, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x562, 4) | inferred |
| 380 | 0x62414c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x562, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x562, 4) | inferred |
| 381 | 0x62414c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x562, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x562, 4) | inferred |
| 382 | 0x62414c | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x562, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x562, 4) | inferred |
| 383 | 0x62414c | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x562, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x562, 4) | inferred |
| 384 | 0x62414c | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x562, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x562, 4) | inferred |
| 385 | 0x624150 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 386 | 0x624150 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x624150 | (unique, 0x10000426, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 388 | 0x624150 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 389 | 0x624150 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b6, 8), (const, 0x4b, 8) | inferred |
| 390 | 0x624154 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 391 | 0x624154 | if ((unique, 0x31500, 1)) goto (ram, 0x62416c, 1) |  | (ram, 0x62416c, 1), (unique, 0x31500, 1) | inferred |
| 392 | 0x624158 | (ram, 0xd24830, 4) = phi((ram, 0xd24830, 4), (ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (ram, 0xd24830, 4) | inferred |
| 393 | 0x624158 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 394 | 0x624158 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 395 | 0x624158 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 396 | 0x624158 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 397 | 0x624158 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 398 | 0x624158 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 399 | 0x624158 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 400 | 0x624158 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 401 | 0x624158 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 402 | 0x624158 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 403 | 0x624158 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 404 | 0x624158 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 405 | 0x624158 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 406 | 0x624158 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 407 | 0x624158 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 408 | 0x624158 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 409 | 0x624158 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 410 | 0x624158 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 411 | 0x62415c | (unique, 0x1d00, 1) = int_less((unique, 0x4ad00, 1), (const, 0x35, 1)) | (unique, 0x1d00, 1) | (unique, 0x4ad00, 1), (const, 0x35, 1) | inferred |
| 412 | 0x62415c | if ((unique, 0x1d00, 1)) goto (ram, 0x62424c, 1) |  | (ram, 0x62424c, 1), (unique, 0x1d00, 1) | inferred |
| 413 | 0x624160 | (unique, 0x4f500, 8) = int_and((register, 0x4098, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4098, 8), (const, 0x3f, 8) | inferred |
| 414 | 0x624160 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 415 | 0x624164 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x1012100200001f, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1012100200001f, 8) | inferred |
| 416 | 0x624168 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 417 | 0x624168 | if ((unique, 0x31600, 1)) goto (ram, 0x62424c, 1) |  | (ram, 0x62424c, 1), (unique, 0x31600, 1) | inferred |
| 418 | 0x62416c | (ram, 0xd24830, 4) = phi((ram, 0xd24830, 4), (ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (ram, 0xd24830, 4) | inferred |
| 419 | 0x62416c | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 420 | 0x62416c | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 421 | 0x62416c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 422 | 0x62416c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 423 | 0x62416c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 424 | 0x62416c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 425 | 0x62416c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 426 | 0x62416c | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 427 | 0x62416c | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 428 | 0x62416c | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 429 | 0x62416c | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 430 | 0x62416c | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 431 | 0x62416c | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 432 | 0x62416c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 433 | 0x62416c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 434 | 0x62416c | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 435 | 0x62416c | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 436 | 0x62416c | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 437 | 0x62417c | (ram, 0x624e04, 8)((unique, 0x1000012f, 4), (register, 0x40a0, 1), (stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)) |  | (ram, 0x624e04, 8), (unique, 0x1000012f, 4), (register, 0x40a0, 1),... | inferred |
| 438 | 0x62417c | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x583, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x583, 4) | inferred |
| 439 | 0x62417c | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x583, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x583, 4) | inferred |
| 440 | 0x62417c | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x583, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x583, 4) | inferred |
| 441 | 0x62417c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x583, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x583, 4) | inferred |
| 442 | 0x62417c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x583, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x583, 4) | inferred |
| 443 | 0x62417c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x583, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x583, 4) | inferred |
| 444 | 0x62417c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x583, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x583, 4) | inferred |
| 445 | 0x62417c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x583, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x583, 4) | inferred |
| 446 | 0x62417c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x583, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x583, 4) | inferred |
| 447 | 0x62417c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x583, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x583, 4) | inferred |
| 448 | 0x62417c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x583, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x583, 4) | inferred |
| 449 | 0x62417c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x583, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x583, 4) | inferred |
| 450 | 0x62417c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x583, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x583, 4) | inferred |
| 451 | 0x62417c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x583, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x583, 4) | inferred |
| 452 | 0x62417c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x583, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x583, 4) | inferred |
| 453 | 0x62417c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x583, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x583, 4) | inferred |
| 454 | 0x62417c | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x583, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x583, 4) | inferred |
| 455 | 0x62417c | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x583, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x583, 4) | inferred |
| 456 | 0x62417c | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x583, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x583, 4) | inferred |
| 457 | 0x624180 | branch((ram, 0x62424c, 1)) |  | (ram, 0x62424c, 1) | inferred |
| 458 | 0x624188 | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 459 | 0x62418c | if ((register, 0x108, 1)) goto (ram, 0x624140, 1) |  | (ram, 0x624140, 1), (register, 0x108, 1) | inferred |
| 460 | 0x624194 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 461 | 0x624194 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 462 | 0x624194 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 463 | 0x624194 | (ram, 0xd24830, 4) = phi((ram, 0xd24830, 4), (ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (ram, 0xd24830, 4) | inferred |
| 464 | 0x624194 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 465 | 0x624194 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 466 | 0x624194 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 467 | 0x624194 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 468 | 0x624194 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 469 | 0x624194 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 470 | 0x624194 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 471 | 0x624194 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 472 | 0x624194 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 473 | 0x624194 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 474 | 0x624194 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 475 | 0x624194 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 476 | 0x624194 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 477 | 0x624194 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 478 | 0x624194 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 479 | 0x624194 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 480 | 0x624194 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 481 | 0x624194 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 482 | 0x624198 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001b7, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100001b7, 2), (const, 0x0, 2) | inferred |
| 483 | 0x624198 | if ((unique, 0x30c00, 1)) goto (ram, 0x62424c, 1) |  | (ram, 0x62424c, 1), (unique, 0x30c00, 1) | inferred |
| 484 | 0x624198 | (unique, 0x100001b5, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x100001b5, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 485 | 0x624198 | (unique, 0x100001b7, 2) = int_and((unique, 0x100001b5, 2), (const, 0x1, 2)) | (unique, 0x100001b7, 2) | (unique, 0x100001b5, 2), (const, 0x1, 2) | inferred |
| 486 | 0x62419c | (unique, 0x81900, 4) = int_zext((unique, 0x1000013b, 2)) | (unique, 0x81900, 4) | (unique, 0x1000013b, 2) | inferred |
| 487 | 0x62419c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 488 | 0x62419c | (unique, 0x1000013b, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x1000013b, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 489 | 0x6241a4 | (unique, 0x1d00, 1) = int_less((unique, 0x81f00, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x81f00, 4), (const, 0x9, 4) | inferred |
| 490 | 0x6241a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x62424c, 1) |  | (ram, 0x62424c, 1), (unique, 0x1d00, 1) | inferred |
| 491 | 0x6241a8 | (unique, 0x4f000, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x4f000, 8) | (unique, 0x81f00, 4) | inferred |
| 492 | 0x6241a8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 493 | 0x6241ac | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x8e, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x8e, 4) | inferred |
| 494 | 0x6241b0 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 495 | 0x6241b0 | if ((unique, 0x31300, 1)) goto (ram, 0x624208, 1) |  | (ram, 0x624208, 1), (unique, 0x31300, 1) | inferred |
| 496 | 0x6241b0 | (unique, 0x1000012f, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000012f, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 497 | 0x6241b4 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x30, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x30, 4) | inferred |
| 498 | 0x6241b8 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 499 | 0x6241b8 | if ((unique, 0x31300, 1)) goto (ram, 0x624114, 1) |  | (ram, 0x624114, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 84 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x623ea8\n0x623eec"]
    BB1["Block 1\n0x623ef0\n0x623ef4"]
    BB2["Block 2\n0x623ef8\n0x623f04"]
    BB3["Block 3\n0x623f10\n0x623f10"]
    BB4["Block 4\n0x623f08\n0x623f0c"]
    BB5["Block 5\n0x623f18\n0x623f68"]
    BB6["Block 6\n0x623f88\n0x623f94"]
    BB7["Block 7\n0x623f98\n0x623fe0"]
    BB8["Block 8\n0x623fe4\n0x624058"]
    BB9["Block 9\n0x62405c\n0x624064"]
    BB10["Block 10\n0x624068\n0x62406c"]
    BB11["Block 11\n0x624070\n0x6240b0"]
    BB12["Block 12\n0x6240b4\n0x6240c4"]
    BB13["Block 13\n0x623f6c\n0x623f84"]
    BB14["Block 14\n0x6240c8\n0x6240ec"]
    BB15["Block 15\n0x6240f0\n0x6240f0"]
    BB16["Block 16\n0x6240f4\n0x624110"]
    BB17["Block 17\n0x624194\n0x624198"]
    BB18["Block 18\n0x62419c\n0x6241a4"]
    BB19["Block 19\n0x6241a8\n0x6241b0"]
    BB20["Block 20\n0x624208\n0x624210"]
    BB21["Block 21\n0x624214\n0x624220"]
    BB22["Block 22\n0x624224\n0x624228"]
    BB23["Block 23\n0x62422c\n0x624234"]
    BB24["Block 24\n0x6241b4\n0x6241b8"]
    BB25["Block 25\n0x624114\n0x62411c"]
    BB26["Block 26\n0x624120\n0x624128"]
    BB27["Block 27\n0x624184\n0x62418c"]
    BB28["Block 28\n0x62412c\n0x62413c"]
    BB29["Block 29\n0x624140\n0x624144"]
    BB30["Block 30\n0x624148\n0x624154"]
    BB31["Block 31\n0x624158\n0x62415c"]
    BB32["Block 32\n0x624160\n0x624168"]
    BB33["Block 33\n0x62416c\n0x624180"]
    BB34["Block 34\n0x6241bc\n0x6241c4"]
    BB35["Block 35\n0x6241c8\n0x6241d0"]
    BB36["Block 36\n0x6241d4\n0x6241e0"]
    BB37["Block 37\n0x6241e4\n0x6241f0"]
    BB38["Block 38\n0x624248\n0x624248"]
    BB39["Block 39\n0x62424c\n0x624258"]
    BB40["Block 40\n0x62425c\n0x624268"]
    BB41["Block 41\n0x62426c\n0x624288"]
    BB42["Block 42\n0x62428c\n0x624298"]
    BB43["Block 43\n0x62429c\n0x6242a4"]
    BB44["Block 44\n0x6242a8\n0x6242ac"]
    BB45["Block 45\n0x6242c4\n0x6242c8"]
    BB46["Block 46\n0x6242b0\n0x6242b4"]
    BB47["Block 47\n0x6242b8\n0x6242bc"]
    BB48["Block 48\n0x6242cc\n0x6242dc"]
    BB49["Block 49\n0x6242e0\n0x6242ec"]
    BB50["Block 50\n0x6242f0\n0x6242fc"]
    BB51["Block 51\n0x624300\n0x624304"]
    BB52["Block 52\n0x624308\n0x624364"]
    BB53["Block 53\n0x624368\n0x624378"]
    BB54["Block 54\n0x62437c\n0x624384"]
    BB55["Block 55\n0x624388\n0x624388"]
    BB56["Block 56\n0x6243a0\n0x6243ac"]
    BB57["Block 57\n0x6243b0\n0x6243ec"]
    BB58["Block 58\n0x62438c\n0x62439c"]
    BB59["Block 59\n0x6243f0\n0x6243f0"]
    BB60["Block 60\n0x6243f4\n0x624404"]
    BB61["Block 61\n0x624628\n0x624650"]
    BB62["Block 62\n0x624408\n0x624450"]
    BB63["Block 63\n0x624454\n0x62445c"]
    BB64["Block 64\n0x624460\n0x62446c"]
    BB65["Block 65\n0x624470\n0x624484"]
    BB66["Block 66\n0x624488\n0x62449c"]
    BB67["Block 67\n0x6244a0\n0x6244e0"]
    BB68["Block 68\n0x6244e4\n0x6244f4"]
    BB69["Block 69\n0x6244f8\n0x624500"]
    BB70["Block 70\n0x624504\n0x624504"]
    BB71["Block 71\n0x62451c\n0x624528"]
    BB72["Block 72\n0x62452c\n0x624564"]
    BB73["Block 73\n0x624508\n0x624518"]
    BB74["Block 74\n0x624568\n0x624568"]
    BB75["Block 75\n0x62456c\n0x624580"]
    BB76["Block 76\n0x624598\n0x6245a4"]
    BB77["Block 77\n0x624584\n0x624594"]
    BB78["Block 78\n0x6245a8\n0x6245c4"]
    BB79["Block 79\n0x6245e0\n0x624604"]
    BB80["Block 80\n0x6245c8\n0x6245dc"]
    BB81["Block 81\n0x624608\n0x624614"]
    BB82["Block 82\n0x624618\n0x624624"]
    BB83["Block 83\n0x624628\n0x624650"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB39
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB39
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB38
    BB22 -->|"branch false"| BB39
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB39
    BB23 -->|"branch true"| BB38
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB34
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB17
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB16
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB42
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB15
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB62
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB83
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB82
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB67
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"branch false"| BB82
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB75
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB63
    BB82 -->|"branch true"| BB83
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x623ea8 | 0x623eec | 0 | 2 |
| 1 | 0x623ef0 | 0x623ef4 | 1 | 2 |
| 2 | 0x623ef8 | 0x623f04 | 1 | 2 |
| 3 | 0x623f10 | 0x623f10 | 1 | 1 |
| 4 | 0x623f08 | 0x623f0c | 1 | 1 |
| 5 | 0x623f18 | 0x623f68 | 4 | 2 |
| 6 | 0x623f88 | 0x623f94 | 1 | 2 |
| 7 | 0x623f98 | 0x623fe0 | 1 | 1 |
| 8 | 0x623fe4 | 0x624058 | 2 | 2 |
| 9 | 0x62405c | 0x624064 | 1 | 1 |
| 10 | 0x624068 | 0x62406c | 2 | 2 |
| 11 | 0x624070 | 0x6240b0 | 1 | 1 |
| 12 | 0x6240b4 | 0x6240c4 | 2 | 1 |
| 13 | 0x623f6c | 0x623f84 | 1 | 1 |
| 14 | 0x6240c8 | 0x6240ec | 2 | 1 |
| 15 | 0x6240f0 | 0x6240f0 | 2 | 1 |
| 16 | 0x6240f4 | 0x624110 | 2 | 1 |
| 17 | 0x624194 | 0x624198 | 2 | 2 |
| 18 | 0x62419c | 0x6241a4 | 1 | 2 |
| 19 | 0x6241a8 | 0x6241b0 | 1 | 2 |
| 20 | 0x624208 | 0x624210 | 1 | 2 |
| 21 | 0x624214 | 0x624220 | 1 | 2 |
| 22 | 0x624224 | 0x624228 | 2 | 2 |
| 23 | 0x62422c | 0x624234 | 1 | 2 |
| 24 | 0x6241b4 | 0x6241b8 | 1 | 2 |
| 25 | 0x624114 | 0x62411c | 1 | 2 |
| 26 | 0x624120 | 0x624128 | 1 | 2 |
| 27 | 0x624184 | 0x62418c | 1 | 2 |
| 28 | 0x62412c | 0x62413c | 1 | 2 |
| 29 | 0x624140 | 0x624144 | 2 | 2 |
| 30 | 0x624148 | 0x624154 | 1 | 2 |
| 31 | 0x624158 | 0x62415c | 2 | 2 |
| 32 | 0x624160 | 0x624168 | 1 | 2 |
| 33 | 0x62416c | 0x624180 | 2 | 1 |
| 34 | 0x6241bc | 0x6241c4 | 1 | 2 |
| 35 | 0x6241c8 | 0x6241d0 | 1 | 2 |
| 36 | 0x6241d4 | 0x6241e0 | 1 | 2 |
| 37 | 0x6241e4 | 0x6241f0 | 1 | 2 |
| 38 | 0x624248 | 0x624248 | 4 | 1 |
| 39 | 0x62424c | 0x624258 | 14 | 2 |
| 40 | 0x62425c | 0x624268 | 1 | 2 |
| 41 | 0x62426c | 0x624288 | 1 | 1 |
| 42 | 0x62428c | 0x624298 | 2 | 2 |
| 43 | 0x62429c | 0x6242a4 | 1 | 2 |
| 44 | 0x6242a8 | 0x6242ac | 1 | 2 |
| 45 | 0x6242c4 | 0x6242c8 | 1 | 1 |
| 46 | 0x6242b0 | 0x6242b4 | 1 | 2 |
| 47 | 0x6242b8 | 0x6242bc | 1 | 2 |
| 48 | 0x6242cc | 0x6242dc | 3 | 1 |
| 49 | 0x6242e0 | 0x6242ec | 4 | 2 |
| 50 | 0x6242f0 | 0x6242fc | 1 | 2 |
| 51 | 0x624300 | 0x624304 | 1 | 2 |
| 52 | 0x624308 | 0x624364 | 1 | 2 |
| 53 | 0x624368 | 0x624378 | 1 | 2 |
| 54 | 0x62437c | 0x624384 | 1 | 1 |
| 55 | 0x624388 | 0x624388 | 3 | 2 |
| 56 | 0x6243a0 | 0x6243ac | 1 | 2 |
| 57 | 0x6243b0 | 0x6243ec | 1 | 1 |
| 58 | 0x62438c | 0x62439c | 1 | 1 |
| 59 | 0x6243f0 | 0x6243f0 | 2 | 1 |
| 60 | 0x6243f4 | 0x624404 | 2 | 2 |
| 61 | 0x624628 | 0x624650 | 1 | 0 |
| 62 | 0x624408 | 0x624450 | 2 | 1 |
| 63 | 0x624454 | 0x62445c | 2 | 2 |
| 64 | 0x624460 | 0x62446c | 1 | 2 |
| 65 | 0x624470 | 0x624484 | 1 | 2 |
| 66 | 0x624488 | 0x62449c | 1 | 2 |
| 67 | 0x6244a0 | 0x6244e0 | 3 | 2 |
| 68 | 0x6244e4 | 0x6244f4 | 1 | 2 |
| 69 | 0x6244f8 | 0x624500 | 1 | 1 |
| 70 | 0x624504 | 0x624504 | 3 | 2 |
| 71 | 0x62451c | 0x624528 | 1 | 2 |
| 72 | 0x62452c | 0x624564 | 1 | 1 |
| 73 | 0x624508 | 0x624518 | 1 | 1 |
| 74 | 0x624568 | 0x624568 | 2 | 1 |
| 75 | 0x62456c | 0x624580 | 2 | 2 |
| 76 | 0x624598 | 0x6245a4 | 1 | 1 |
| 77 | 0x624584 | 0x624594 | 1 | 1 |
| 78 | 0x6245a8 | 0x6245c4 | 2 | 2 |
| 79 | 0x6245e0 | 0x624604 | 1 | 1 |
| 80 | 0x6245c8 | 0x6245dc | 1 | 1 |
| 81 | 0x624608 | 0x624614 | 2 | 1 |
| 82 | 0x624618 | 0x624624 | 3 | 2 |
| 83 | 0x624628 | 0x624650 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 88 | **Edges:** 140

```mermaid
flowchart TD
    BB0["Block 0\n0x623ea8\n0x623eef"]
    BB1["Block 1\n0x623ef0\n0x623ef7"]
    BB2["Block 2\n0x623ef8\n0x623f07"]
    BB3["Block 3\n0x623f08\n0x623f0f"]
    BB4["Block 4\n0x623f10\n0x623f13"]
    BB5["Block 5\n0x623f14\n0x623f17"]
    BB6["Block 6\n0x623f18\n0x623f6b"]
    BB7["Block 7\n0x623f6c\n0x623f87"]
    BB8["Block 8\n0x623f88\n0x623f97"]
    BB9["Block 9\n0x623f98\n0x623fe3"]
    BB10["Block 10\n0x623fe4\n0x62405b"]
    BB11["Block 11\n0x62405c\n0x624067"]
    BB12["Block 12\n0x624068\n0x62406f"]
    BB13["Block 13\n0x624070\n0x6240b3"]
    BB14["Block 14\n0x6240b4\n0x6240c7"]
    BB15["Block 15\n0x6240c8\n0x6240ef"]
    BB16["Block 16\n0x6240f0\n0x6240f3"]
    BB17["Block 17\n0x6240f4\n0x624113"]
    BB18["Block 18\n0x624114\n0x62411f"]
    BB19["Block 19\n0x624120\n0x62412b"]
    BB20["Block 20\n0x62412c\n0x62413f"]
    BB21["Block 21\n0x624140\n0x624147"]
    BB22["Block 22\n0x624148\n0x624157"]
    BB23["Block 23\n0x624158\n0x62415f"]
    BB24["Block 24\n0x624160\n0x62416b"]
    BB25["Block 25\n0x62416c\n0x624183"]
    BB26["Block 26\n0x624184\n0x62418f"]
    BB27["Block 27\n0x624190\n0x624193"]
    BB28["Block 28\n0x624194\n0x62419b"]
    BB29["Block 29\n0x62419c\n0x6241a7"]
    BB30["Block 30\n0x6241a8\n0x6241b3"]
    BB31["Block 31\n0x6241b4\n0x6241bb"]
    BB32["Block 32\n0x6241bc\n0x6241c7"]
    BB33["Block 33\n0x6241c8\n0x6241d3"]
    BB34["Block 34\n0x6241d4\n0x6241e3"]
    BB35["Block 35\n0x6241e4\n0x6241f3"]
    BB36["Block 36\n0x6241f4\n0x624207"]
    BB37["Block 37\n0x624208\n0x624213"]
    BB38["Block 38\n0x624214\n0x624223"]
    BB39["Block 39\n0x624224\n0x62422b"]
    BB40["Block 40\n0x62422c\n0x624237"]
    BB41["Block 41\n0x624238\n0x624247"]
    BB42["Block 42\n0x624248\n0x62424b"]
    BB43["Block 43\n0x62424c\n0x62425b"]
    BB44["Block 44\n0x62425c\n0x62426b"]
    BB45["Block 45\n0x62426c\n0x62428b"]
    BB46["Block 46\n0x62428c\n0x62429b"]
    BB47["Block 47\n0x62429c\n0x6242a7"]
    BB48["Block 48\n0x6242a8\n0x6242af"]
    BB49["Block 49\n0x6242b0\n0x6242b7"]
    BB50["Block 50\n0x6242b8\n0x6242bf"]
    BB51["Block 51\n0x6242c0\n0x6242c3"]
    BB52["Block 52\n0x6242c4\n0x6242cb"]
    BB53["Block 53\n0x6242cc\n0x6242df"]
    BB54["Block 54\n0x6242e0\n0x6242ef"]
    BB55["Block 55\n0x6242f0\n0x6242ff"]
    BB56["Block 56\n0x624300\n0x624307"]
    BB57["Block 57\n0x624308\n0x624367"]
    BB58["Block 58\n0x624368\n0x62437b"]
    BB59["Block 59\n0x62437c\n0x624387"]
    BB60["Block 60\n0x624388\n0x62438b"]
    BB61["Block 61\n0x62438c\n0x62439f"]
    BB62["Block 62\n0x6243a0\n0x6243af"]
    BB63["Block 63\n0x6243b0\n0x6243ef"]
    BB64["Block 64\n0x6243f0\n0x6243f3"]
    BB65["Block 65\n0x6243f4\n0x624407"]
    BB66["Block 66\n0x624408\n0x624453"]
    BB67["Block 67\n0x624454\n0x62445f"]
    BB68["Block 68\n0x624460\n0x62446f"]
    BB69["Block 69\n0x624470\n0x624487"]
    BB70["Block 70\n0x624488\n0x62449f"]
    BB71["Block 71\n0x6244a0\n0x6244e3"]
    BB72["Block 72\n0x6244e4\n0x6244f7"]
    BB73["Block 73\n0x6244f8\n0x624503"]
    BB74["Block 74\n0x624504\n0x624507"]
    BB75["Block 75\n0x624508\n0x62451b"]
    BB76["Block 76\n0x62451c\n0x62452b"]
    BB77["Block 77\n0x62452c\n0x624567"]
    BB78["Block 78\n0x624568\n0x62456b"]
    BB79["Block 79\n0x62456c\n0x624583"]
    BB80["Block 80\n0x624584\n0x624597"]
    BB81["Block 81\n0x624598\n0x6245a7"]
    BB82["Block 82\n0x6245a8\n0x6245c7"]
    BB83["Block 83\n0x6245c8\n0x6245df"]
    BB84["Block 84\n0x6245e0\n0x624607"]
    BB85["Block 85\n0x624608\n0x624617"]
    BB86["Block 86\n0x624618\n0x624627"]
    BB87["Block 87\n0x624628\n0x624653"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB28
    BB18 -->|"CONDITIONAL JUMP"| BB43
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB43
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB43
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB43
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB43
    BB26 -->|"CONDITIONAL JUMP"| BB21
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB43
    BB28 -->|"CONDITIONAL JUMP"| BB43
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB43
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB18
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB43
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB43
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB42
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB28
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB17
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB54
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB46
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB16
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB66
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB64
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB87
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB86
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB86
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB78
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB82
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB85
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB67
    BB86 -->|"FALL THROUGH"| BB87
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x623ea8 | 0x623eef | 18 |
| 1 | 0x623ef0 | 0x623ef7 | 2 |
| 2 | 0x623ef8 | 0x623f07 | 4 |
| 3 | 0x623f08 | 0x623f0f | 2 |
| 4 | 0x623f10 | 0x623f13 | 1 |
| 5 | 0x623f14 | 0x623f17 | 1 |
| 6 | 0x623f18 | 0x623f6b | 21 |
| 7 | 0x623f6c | 0x623f87 | 7 |
| 8 | 0x623f88 | 0x623f97 | 4 |
| 9 | 0x623f98 | 0x623fe3 | 19 |
| 10 | 0x623fe4 | 0x62405b | 30 |
| 11 | 0x62405c | 0x624067 | 3 |
| 12 | 0x624068 | 0x62406f | 2 |
| 13 | 0x624070 | 0x6240b3 | 17 |
| 14 | 0x6240b4 | 0x6240c7 | 5 |
| 15 | 0x6240c8 | 0x6240ef | 10 |
| 16 | 0x6240f0 | 0x6240f3 | 1 |
| 17 | 0x6240f4 | 0x624113 | 8 |
| 18 | 0x624114 | 0x62411f | 3 |
| 19 | 0x624120 | 0x62412b | 3 |
| 20 | 0x62412c | 0x62413f | 5 |
| 21 | 0x624140 | 0x624147 | 2 |
| 22 | 0x624148 | 0x624157 | 4 |
| 23 | 0x624158 | 0x62415f | 2 |
| 24 | 0x624160 | 0x62416b | 3 |
| 25 | 0x62416c | 0x624183 | 6 |
| 26 | 0x624184 | 0x62418f | 3 |
| 27 | 0x624190 | 0x624193 | 1 |
| 28 | 0x624194 | 0x62419b | 2 |
| 29 | 0x62419c | 0x6241a7 | 3 |
| 30 | 0x6241a8 | 0x6241b3 | 3 |
| 31 | 0x6241b4 | 0x6241bb | 2 |
| 32 | 0x6241bc | 0x6241c7 | 3 |
| 33 | 0x6241c8 | 0x6241d3 | 3 |
| 34 | 0x6241d4 | 0x6241e3 | 4 |
| 35 | 0x6241e4 | 0x6241f3 | 4 |
| 36 | 0x6241f4 | 0x624207 | 5 |
| 37 | 0x624208 | 0x624213 | 3 |
| 38 | 0x624214 | 0x624223 | 4 |
| 39 | 0x624224 | 0x62422b | 2 |
| 40 | 0x62422c | 0x624237 | 3 |
| 41 | 0x624238 | 0x624247 | 4 |
| 42 | 0x624248 | 0x62424b | 1 |
| 43 | 0x62424c | 0x62425b | 4 |
| 44 | 0x62425c | 0x62426b | 4 |
| 45 | 0x62426c | 0x62428b | 8 |
| 46 | 0x62428c | 0x62429b | 4 |
| 47 | 0x62429c | 0x6242a7 | 3 |
| 48 | 0x6242a8 | 0x6242af | 2 |
| 49 | 0x6242b0 | 0x6242b7 | 2 |
| 50 | 0x6242b8 | 0x6242bf | 2 |
| 51 | 0x6242c0 | 0x6242c3 | 1 |
| 52 | 0x6242c4 | 0x6242cb | 2 |
| 53 | 0x6242cc | 0x6242df | 5 |
| 54 | 0x6242e0 | 0x6242ef | 4 |
| 55 | 0x6242f0 | 0x6242ff | 4 |
| 56 | 0x624300 | 0x624307 | 2 |
| 57 | 0x624308 | 0x624367 | 24 |
| 58 | 0x624368 | 0x62437b | 5 |
| 59 | 0x62437c | 0x624387 | 3 |
| 60 | 0x624388 | 0x62438b | 1 |
| 61 | 0x62438c | 0x62439f | 5 |
| 62 | 0x6243a0 | 0x6243af | 4 |
| 63 | 0x6243b0 | 0x6243ef | 16 |
| 64 | 0x6243f0 | 0x6243f3 | 1 |
| 65 | 0x6243f4 | 0x624407 | 5 |
| 66 | 0x624408 | 0x624453 | 19 |
| 67 | 0x624454 | 0x62445f | 3 |
| 68 | 0x624460 | 0x62446f | 4 |
| 69 | 0x624470 | 0x624487 | 6 |
| 70 | 0x624488 | 0x62449f | 6 |
| 71 | 0x6244a0 | 0x6244e3 | 17 |
| 72 | 0x6244e4 | 0x6244f7 | 5 |
| 73 | 0x6244f8 | 0x624503 | 3 |
| 74 | 0x624504 | 0x624507 | 1 |
| 75 | 0x624508 | 0x62451b | 5 |
| 76 | 0x62451c | 0x62452b | 4 |
| 77 | 0x62452c | 0x624567 | 15 |
| 78 | 0x624568 | 0x62456b | 1 |
| 79 | 0x62456c | 0x624583 | 6 |
| 80 | 0x624584 | 0x624597 | 5 |
| 81 | 0x624598 | 0x6245a7 | 4 |
| 82 | 0x6245a8 | 0x6245c7 | 8 |
| 83 | 0x6245c8 | 0x6245df | 6 |
| 84 | 0x6245e0 | 0x624607 | 10 |
| 85 | 0x624608 | 0x624617 | 4 |
| 86 | 0x624618 | 0x624627 | 4 |
| 87 | 0x624628 | 0x624653 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 5 | 13 |
| 5 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 19 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 29 | 33 |
| 24 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 19 | 38 |
| 17 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 44 | 48 |
| 42 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 52 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 55 | 59 |
| 55 | 60 |
| 51 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 70 | 71 |
| 71 | 72 |
| 70 | 73 |
| 70 | 74 |
| 70 | 75 |
| 75 | 76 |
| 75 | 77 |
| 75 | 78 |
| 78 | 79 |
| 78 | 80 |
| 78 | 81 |
| 63 | 82 |
| 51 | 83 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | circleSize | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x624654, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x624b6c, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x624e04, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x6252c0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x624e04, 8) |
| call_arg | callee: (ram, 0x319b70, 8) |
| call_arg | callee: (ram, 0x6262a0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x319b70, 8) |
| call_arg | callee: (ram, 0x330690, 8) |
| call_arg | callee: (ram, 0x319230, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x6263b8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawBlips["DrawBlips"]
    DrawBlips_caller["DrawBlips"]
    DrawBlips_caller --> DrawBlips
    SetupAirstripBlips_callee["SetupAirstripBlips"]
    DrawBlips -->|"call"| SetupAirstripBlips_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawBlips -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawBlips -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawBlips -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawBlips -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawBlips -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawBlips -->|"call"| RwRenderStateSet_callee
    DrawRadarSprite_callee["DrawRadarSprite"]
    DrawBlips -->|"call"| DrawRadarSprite_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DrawBlips -->|"call"| FindPlayerPed_callee
    DrawCoordBlip_callee["DrawCoordBlip"]
    DrawBlips -->|"call"| DrawCoordBlip_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DrawBlips -->|"call"| FindPlayerPed_callee
    DrawEntityBlip_callee["DrawEntityBlip"]
    DrawBlips -->|"call"| DrawEntityBlip_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DrawBlips -->|"call"| FindPlayerPed_callee
    DrawCoordBlip_callee["DrawCoordBlip"]
    DrawBlips -->|"call"| DrawCoordBlip_callee
    FindPlayerCentreOfWorldForMap_callee["FindPlayerCentreOfWorldForMap"]
    DrawBlips -->|"call"| FindPlayerCentreOfWorldForMap_callee
    DrawYouAreHereSprite_callee["DrawYouAreHereSprite"]
    DrawBlips -->|"call"| DrawYouAreHereSprite_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DrawBlips -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawBlips -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawBlips -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawBlips -->|"call"| FindPlayerVehicle_callee
    FindPlayerCentreOfWorldForMap_callee["FindPlayerCentreOfWorldForMap"]
    DrawBlips -->|"call"| FindPlayerCentreOfWorldForMap_callee
    FindPlayerHeading_callee["FindPlayerHeading"]
    DrawBlips -->|"call"| FindPlayerHeading_callee
    IsHidden_callee["IsHidden"]
    DrawBlips -->|"call"| IsHidden_callee
    CRGBA_callee["CRGBA"]
    DrawBlips -->|"call"| CRGBA_callee
    DrawRotatingRadarSprite_callee["DrawRotatingRadarSprite"]
    DrawBlips -->|"call"| DrawRotatingRadarSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBlips` | `CRadar` | `0x319c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupAirstripBlips` | `CRadar` | `0x624654` | `0x623f18` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623f24` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623f30` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623f3c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623f48` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623f54` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x623f60` | No | Yes | RwRenderStateSet |
| `DrawRadarSprite` | `CRadar` | `0x624b6c` | `0x6240c4` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x62414c` | No | Yes | FindPlayerPed |
| `DrawCoordBlip` | `CRadar` | `0x624e04` | `0x62417c` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x624218` | No | Yes | FindPlayerPed |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` | `0x624248` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6242c8` | No | Yes | FindPlayerPed |
| `DrawCoordBlip` | `CRadar` | `0x624e04` | `0x6242dc` | No | No |  |
| `FindPlayerCentreOfWorldForMap` | `—` | `0x319b70` | `0x62430c` | No | Yes | FindPlayerCentreOfWorldForMap |
| `DrawYouAreHereSprite` | `CRadar` | `0x6262a0` | `0x6243fc` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x624458` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x624468` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x624478` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x624490` | No | Yes | FindPlayerVehicle |
| `FindPlayerCentreOfWorldForMap` | `—` | `0x319b70` | `0x6244a4` | No | Yes | FindPlayerCentreOfWorldForMap |
| `FindPlayerHeading` | `—` | `0x330690` | `0x624570` | No | Yes | FindPlayerHeading |
| `IsHidden` | `CPlayerPed` | `0x319230` | `0x62457c` | No | Yes | IsHidden |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6245ac` | No | Yes | CRGBA |
| `DrawRotatingRadarSprite` | `CRadar` | `0x6263b8` | `0x624614` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ded0` | — | — | DATA | No | Yes |
| `0x319c4c` | CRadar::DrawBlips | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a3c8` | — | — | INDIRECTION | No | Yes |
| `0x8d7648` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

